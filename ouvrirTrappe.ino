void ouvrirTrappe (void)
{
  // Forward
  analogWrite(motorPin3, speed);// avance
  analogWrite(motorPin4, 0);
  delay(10000);

  // Brief stop
  analogWrite(motorPin3, 0);
  analogWrite(motorPin4, 0);
  delay(2000);
}