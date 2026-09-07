int valorSensor; //crio uma variável do tipo inteiro para
			//armazenar o valor lido no fotoresistor


void setup()
{
  pinMode(8, OUTPUT); //pino 8 (led) como saída
  Serial.begin(9600);
}

void loop()
{
  valorSensor = analogRead(A0); //guardo valor lido na porta A0
  								//na variável valorSensor
  Serial.println(valorSensor);
  
  if(valorSensor<500){     //se o sensor lê menor que 500
    digitalWrite(8, HIGH); //liga o led
  } else {                 //senão
    digitalWrite(8, LOW);  //desliga o led
  }

}
