void setup()//configuração inicial
{
    pinMode(11, OUTPUT); //defino o pino 11 como saída
    pinMode(12, OUTPUT);
    pinMode(13, OUTPUT);
}
void loop()
{
  digitalWrite(13, HIGH);//liga o led vermelho
  digitalWrite(12, LOW);
  digitalWrite(11, LOW);
  delay(5000);//aguarda 5000 milisegundos (5 segundos)
  
  digitalWrite(13, LOW);
  digitalWrite(12, HIGH);//liga o led amarelo
  digitalWrite(11, LOW);
  delay(5000);
  
  digitalWrite(13, LOW);
  digitalWrite(12, LOW);
  digitalWrite(11, HIGH);//liga o led verde
  delay(5000);

}
