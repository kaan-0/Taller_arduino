/*
 * 
 * 
 * Conexion SPI entre lector RFID y algunas placas arduino:
 * -----------------------------------------------------------------------------------------
 *             MFRC522      Arduino       Arduino   Arduino    Arduino          Arduino
 *             Reader/PCD   Uno/101       Mega      Nano v3    Leonardo/Micro   Pro Micro
 * Signal      Pin          Pin           Pin       Pin        Pin              Pin
 * -----------------------------------------------------------------------------------------
 * RST/Reset   RST          9             5         D9         RESET/ICSP-5     RST
 * SPI SS      SDA(SS)      10            53        D10        10               10
 * SPI MOSI    MOSI         11 / ICSP-4   51        D11        ICSP-4           16
 * SPI MISO    MISO         12 / ICSP-1   50        D12        ICSP-1           14
 * SPI SCK     SCK          13 / ICSP-3   52        D13        ICSP-3           15
 */

#include <SPI.h>    //libreria SPI incluida con arduino para uso del protocolo SPI
#include <MFRC522.h>    //libreria descargada con administrador de bibliotecas,buscar mfrc522 e instalar la fe github 

#define RST_PIN         9          // Pin 9 arduino
#define SS_PIN          10         // Pin 10 arduino, ver protocolo SPI

MFRC522 mfrc522(SS_PIN, RST_PIN);  // Crear instancia MFRC522 

void setup() {
	Serial.begin(9600);		// Iniciar comunicacion serial con PC
	while (!Serial);		// Si el serial no está disponible no hace nada
	SPI.begin();			// Iniciar bus SPI 
	mfrc522.PCD_Init();		// Iniciar MFRC522
	delay(4);				// delay
	mfrc522.PCD_DumpVersionToSerial();	// Mostrar detalles del lector rfid
	Serial.println(F("Escaneando tarjeta: "));//anteponiendo la letra F almacenamos esta instruccion en memoria flash
}

void loop() {
	// Resetea el loop en caso de no encontrar tarjeta
	if ( ! mfrc522.PICC_IsNewCardPresent()) {
		return;
	}

	// Seleccionar la tarjeta
	if ( ! mfrc522.PICC_ReadCardSerial()) {
		return;
	}

	// Mostrar informacion de la tarjeta
	mfrc522.PICC_DumpToSerial(&(mfrc522.uid));
}
