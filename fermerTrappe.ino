void fermerTrappe (void)
{
  // Reverse
  analogWrite(motorPin3, 0);    //retourne 
  analogWrite(motorPin4, speed);
  delay(10000);

  // Brief stop
  analogWrite(motorPin3, 0);
  analogWrite(motorPin4, 0);
  delay(2000);
}