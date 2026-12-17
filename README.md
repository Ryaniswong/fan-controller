# fan-controller
Fan Controller (ATmega328P)
A temperature-controlled fan controller written in register-level C, prototyped in Wokwi before moving to hardware.

Step 1 (done): Blink the pin 13 LED every 0.5 s using a Timer1 compare-match interrupt (CTC mode, ÷256 prescaler, OCR1A = 31249), with an empty loop() and no Arduino library calls.

Next: read a temperature sensor with the ADC and drive PWM output.

Wokwi simulation: (https://wokwi.com/projects/483624693264617473)
