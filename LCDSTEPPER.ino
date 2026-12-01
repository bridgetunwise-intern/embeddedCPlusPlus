//11/30/2026
//Speedometer on LCD connected to stepper motor
//************************************************************
#include <AccelStepper.h>
#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_GC9A01A.h>
AccelStepper stepper(4, 7, 9, 8, 4); //mode followed by pins
Adafruit_GC9A01A tft(12, A0, A1); //LCD Display
//You can enter a speed on the Serial Monitor and have it printed to the LCD and it represents how fast the wheel travels
//************************************************************
/*
I learned that this type of stepper motor is ideal for high precision tasks, as every step is so subtle.
*/
void setup()
{
    tft.begin();
    tft.fillScreen(0x0000);

     tft.setTextColor(0xFFFF);
     tft.setTextSize(2);

     tft.setCursor(40,100);
    

     tft.drawCircle(
      120,
      120,
      111,
      GC9A01A_GREEN
    );
    Serial.begin(9600);
    stepper.setMaxSpeed(1000);
    Seri
al.println("Enter speed:");
}

void loop()
{
    if (Serial.available() > 0)
    {
        float speed = Serial.parseFloat();
        while (Serial.available() > 0) {
            Serial.read(); // clear leftover '\r' or '\n'
        }

        stepper.setSpeed(speed);

        Serial.print("New speed: ");
        Serial.println(speed);

        tft.fillRect(15, 100, 160, 24, 0x0000); // clear previous text
        tft.setCursor(40, 110);
        tft.println(speed);
    }

    stepper.runSpeed();
}