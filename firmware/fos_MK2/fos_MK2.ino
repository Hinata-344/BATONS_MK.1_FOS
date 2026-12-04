#define trigPin 8  // トリガーピンをD8に
#define echoPin 9  // エコーピンをD9に
#include <Servo.h>

 Servo servo_7;          // Servoオブジェクトの宣言
 
 float Duration = 0;  // 計測した時間
 float Distance = 0;  // 距離

 const int IN1 = 3;        // IN1ピンをD3に
 const int IN2 = 4;        // IN2ピンをD4に
 const int IN3 = 5;        // IN3ピンをD5に
 const int IN4 = 6;        // IN4ピンをD6に
 int servoswg = 1;
 
 void setup(){

   pinMode(IN1, OUTPUT);   // デジタルピンを出力に設定
   pinMode(IN2, OUTPUT);
   pinMode(IN3, OUTPUT);
   pinMode(IN4, OUTPUT);
   
   Serial.begin(9600);  // シリアルモニタの開始
   pinMode(echoPin,INPUT);   // エコーピンを入力に
   pinMode(trigPin,OUTPUT);  // トリガーピンを出力に
   
   servo_7.attach(7, 500, 2500);
   servo_7.write(90);
}
 
 
 void loop(){
  
   digitalWrite(trigPin,LOW);              // 計測前に一旦トリガーピンをLowに
   delayMicroseconds(2);
   digitalWrite(trigPin,HIGH);             // トリガーピンを10μsの時間だけHighに
   delayMicroseconds(10);
   digitalWrite(trigPin,LOW);
   Duration = pulseIn(echoPin,HIGH);      // エコーピンからの入力
   Duration = Duration / 2;               // 距離を1/2に
   Distance = Duration*340*100/1000000;   // 音速を掛けて単位をcmに
   Serial.print(Distance);
   Serial.print("cm");
 

 
     if (Distance > 20) {
      
      digitalWrite(IN1, HIGH); 
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      Serial.print("_go");
      
     }  else {
      digitalWrite(IN1, LOW); 
      digitalWrite(IN2, HIGH);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      Serial.print("_back");
        
     }
     
     servo_7.write((45 * servoswg));
     Serial.println(servoswg);

     servoswg += 1;
     if (servoswg == 4) {
      servoswg = 1;
     }
     delay(1000);

     
     
    
     
}
