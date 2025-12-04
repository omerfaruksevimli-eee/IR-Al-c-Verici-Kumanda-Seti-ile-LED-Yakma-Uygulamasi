#include <IRremote.hpp>

int kirmizi_led=6;
int sari_led=5;
int mavi_led=4;
int receiver=3;

#define TUS_1 3125149440
#define TUS_2 3108437760
#define TUS_3 3091726080
#define TUS_ok 3810328320

void setup() {
pinMode(kirmizi_led,OUTPUT);
pinMode(sari_led,OUTPUT);
pinMode(mavi_led,OUTPUT);

Serial.begin(9600);
IrReceiver.begin(receiver,ENABLE_LED_FEEDBACK);
Serial.println("Alıcı Başlatılıyor");

}

void loop() {
if(IrReceiver.decode()){
unsigned long gelenVeri = IrReceiver.decodedIRData.decodedRawData;

switch(gelenVeri){

case(TUS_1):

digitalWrite(kirmizi_led,HIGH);
digitalWrite(sari_led,LOW);
digitalWrite(mavi_led,LOW);


break;

case(TUS_2):

digitalWrite(kirmizi_led,LOW);
digitalWrite(sari_led,HIGH);
digitalWrite(mavi_led,LOW);
break;

case(TUS_3):

digitalWrite(kirmizi_led,LOW);
digitalWrite(sari_led,LOW);
digitalWrite(mavi_led,HIGH);
break;

case(TUS_ok):

digitalWrite(kirmizi_led,HIGH);
digitalWrite(sari_led,HIGH);
digitalWrite(mavi_led,HIGH);
break;

default:
Serial.println("TANIMSIZ TUŞLAMA LÜTFEN 1,2,3 VEYA OK TUŞUNA BASINIZ");

}

IrReceiver.resume();
}

}
