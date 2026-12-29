#include <Arduino.h>
#include <ESP32Servo.h>
// XIAO ESP32-C3 PIN mapping (adjust to match your wiring)
constexpr int LEFT_SERVO_PIN = D0; // GPIO 2
constexpr int RIGHT_SERVO_PIN = D1; // GPIO 3
// Safe starting travel limits (degrees) - tune after linkage assembly
constexpr int FLAP_MIN = 60;
constexpr int FLAP_MAX = 120;
constexpr int STEP_DEG = 2;
constexpr int STEP_DELAY_MS = 10;
Servo leftWing;
Servo rightWing;
void setup() {
    Serial.begin(115200);
    delay(500);
    Serial.println("ESP-FLUTTER bench test initializing...");
    ESP32PWM::allocateTimer(0);
    ESP32PWM::allocateTimer(1);
    leftWing.setPeriodHertz(50);
    rightWing.setPeriodHertz(50);
    leftWing.attach(LEFT_SERVO_PIN, 500, 2400);
    rightWing.attach(RIGHT_SERVO_PIN, 500, 2400);
    // Center both wings on boot
    leftWing.write(90);
    rightWing.write(90);
    delay(1000);
    Serial.println("Wings centered. Starting sweep.");
}
void loop(){
    // Upstroke
    for (int pos = FLAP_MIN; pos <= FLAP_MAX; pos += STEP_DEG){
        leftWing.write(pos);
        rightWing.write(180 - pos);
        delay(STEP_DELAY_MS);
    }
    // Downstroke
    for (int pos = FLAP_MAX; pos >= FLAP_MIN; pos -= STEP_DEG){
        leftWing.write(pos);
        rightWing.write(180 - pos);
        delay(STEP_DELAY_MS);
    }    
}