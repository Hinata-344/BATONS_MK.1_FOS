#define trigPin 1  // トリガーピンをD1に
#define echoPin 2  // エコーピンをD2に

 float Duration = 0;  // 計測した時間
 float Distance = 0;  // 距離

 const int IN1 = 3;        // IN1ピンをD3に
 const int IN2 = 4;        // IN2ピンをD4に
 const int IN3 = 5;        // IN3ピンをD5に
 const int IN4 = 6;        // IN4ピンをD6に
 

 
 void setup(){
 
   pinMode(IN1, OUTPUT);   // デジタルピンを出力に設定
   pinMode(IN2, OUTPUT);
   pinMode(IN3, OUTPUT);
   pinMode(IN4, OUTPUT);

   Serial.begin(9600);  // シリアルモニタの開始
   
   pinMode(echoPin,INPUT);   // エコーピンを入力に
   pinMode(trigPin,OUTPUT);  // トリガーピンを出力に
   

}
 
 void loop(){
 

   //計測
   digitalWrite(trigPin,LOW);              // 計測前に一旦トリガーピンをLowに
   delayMicroseconds(2);
   digitalWrite(trigPin,HIGH);             // トリガーピンを10μsの時間だけHighに
   delayMicroseconds(10);
   digitalWrite(trigPin,LOW);
   Duration = pulseIn(echoPin,HIGH);      // エコーピンからの入力
   Duration = Duration / 2;               // 距離を1/2に
   Distance = Duration*340*100/1000000;   // 音速を掛けて単位をcmに
   //計測
     Serial.print(Distance);


  
     
     if (Distance < 20) {
      Serial.println("ok");
      
      
      digitalWrite(IN1, LOW); // HIGH LOWの組み合わせでモーター回転
      digitalWrite(IN2, HIGH);  // 2つのモーターを正回転
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
     
     
      
     }else{
  
     Serial.println("no");
     digitalWrite(IN1, HIGH); // HIGH LOWの組み合わせでモーター回転
     digitalWrite(IN2, LOW);  // 2つのモーターを正回転
     digitalWrite(IN3, LOW);
     digitalWrite(IN4, HIGH);
    }
     }
 
