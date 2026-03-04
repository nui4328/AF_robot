#include <AFMotor.h>  // ต้องใช้เวอร์ชัน V1 เท่านั้น!
#include <NewPing.h>  // library Ultrasonic ดีที่สุดสำหรับ Arduino
#include <Servo.h>

// สร้าง object สำหรับ servo (ใช้ pin 10 ก่อน ถ้าต่อ servo ที่ header แรก)
Servo myServo;  
int servoPin = 10;  // หรือ 9 ถ้าต่อที่ header อีกชุด

// กำหนดพิน Ultrasonic (ปรับได้ตามที่คุณต่อจริง)
#define TRIG_PIN A4   // หรือ 15 ถ้าเขียนแบบ digital
#define ECHO_PIN A5   // หรือ 16
const int MAX_DISTANCE = 200;
const int SAFE_DISTANCE = 10;
NewPing sonar(TRIG_PIN, ECHO_PIN, MAX_DISTANCE);  // สร้าง object


// สร้างมอเตอร์สำหรับช่อง 1 และ 2 (แทน 0 และ 1 ที่คุณต่อ)
AF_DCMotor motor0(1);  // มอเตอร์ "0" ของคุณ → ช่อง M1 ใน library
AF_DCMotor motor1(2);  // มอเตอร์ "1" ของคุณ → ช่อง M2 ใน library

#define SPEED_NORMAL 180  // ปรับได้ 0-255
#define SPEED_TURN   140
const int buttonPin = A0;

void _setup()
  {
    Serial.begin(9600);
    Serial.println("DK V1.0 Motor Test - ช่อง 1 และ 2 (0 และ 1 ของคุณ)");
    pinMode(buttonPin, INPUT_PULLUP);
    Serial.println("Ultrasonic HC-SR04 Test - DK V1.0 Shield");
    myServo.attach(servoPin);  // ผูก servo กับ pin  

    // ตั้งค่าเริ่มต้น หยุดมอเตอร์
    motor0.setSpeed(0);
    motor1.setSpeed(0);
    motor0.run(RELEASE);
    motor1.run(RELEASE);

    delay(2000);  // รอให้พร้อม
  }

void sw()
  {
    while(digitalRead(buttonPin) == 1)
      {
        Serial.println(digitalRead(buttonPin));
        delay(10);
      }
  }