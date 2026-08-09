int valorpot; //criação de uma variável para armazenar um valor

void setup()
{
  Serial.begin(9600);
  pinMode(11, OUTPUT); //defino porta digital 11 como saída
  pinMode(A0, INPUT); //defino porta analógica A0 como entrada
}

void loop()
{
  valorpot = analogRead(A0); //lendo o valor do potenciometro
                             //e guardando na variável
  Serial.println(valorpot); //mostro o valor lido no potenciomêtro
  delay(200);
  
  analogWrite(11, valorpot/4);//mando(escrevo) o valor lido  
                             //do potenciometro para o led
}
