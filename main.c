#include <avr/io.h>
#include <util/delay.h>

int main(void) {
    // 1. Vendos Pin-in 13 si OUTPUT duke modifikuar regjistrin DDRB direkt
    DDRB |= (1 << DDB5);

    while(1) {
        // 2. Ndiz dritën duke çuar rrymë te biti 5 i regjistrit PORTB
        PORTB |= (1 << PORTB5);
        _delay_ms(2000); // Pauzë 1 sekondë

        // 3. Fik dritën duke e kthyer në 0 bitin 5 të regjistrit PORTB
        PORTB &= ~(1 << PORTB5);
        _delay_ms(1000);
    }

    return 0
