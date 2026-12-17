#include <avr/io.h>
#include <avr/interrupt.h>

void setup() {
  DDRB |= (1 << 5);           // make PB5 an output 

  TCCR1A = 0;                // start Timer1 from a clean state
  TCCR1B = 0;
  TCCR1B |= (1 << WGM12);  // CTC mode
  TCCR1B |= (1 << CS12);  // prescaler 256
  OCR1A = 34249;           // 0.5 s per trip 
  TIMSK1 |= (1 << OCIE1A);  // enable the compare-match A interrupt
  sei();                     // turn interrupts on globally
}

ISR(TIMER1_COMPA_vect) {
  PORTB ^= (1 << 5);          // flip PB5
}

void loop() {

}
