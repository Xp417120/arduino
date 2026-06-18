int randNumber;
int v0=0;
int v1=0;
void setup(){
  Serial.begin(9600);
  randomSeed(analogRead(A0)); 
  //将引脚A0放空，每次程序启动时所读取的数值都是不同的。
  //这么做可以产生真正的随机种子值，从而产生随机数值。

}
 
void loop(){
  v0=analogRead(A0);
  v1=analogRead(A1);
  //读取A1引脚电压
  randNumber = random(300);  // 产生随机数
  Serial.print(v0);
  Serial.print(",");
  Serial.print(v1);
  Serial.print(",");
  Serial.println(randNumber);
 //Serial.print(",");
 //Serial.println(randNumber);
  delay(10);
}
