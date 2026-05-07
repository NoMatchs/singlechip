#include <reg52.h>

// ???:0~9, A~F, '-', L, O, V, E
unsigned char code SegCode[] = {
    0x3F, // 0
    0x06, // 1
    0x5B, // 2
    0x4F, // 3
    0x66, // 4
    0x6D, // 5
    0x7D, // 6
    0x07, // 7
    0x7F, // 8
    0x6F, // 9
    0x77, // A
    0x7C, // B
    0x39, // C
    0x5E, // D
    0x79, // E
    0x71, // F
    0x40, // '-'
    0x38, // L
    0x3F, // O
    0x76, // V
    0x79  // E
};

unsigned char buf[4]; // ?????

// ????
void delay(unsigned int ms) {
    unsigned int i, j;
    for(i=0; i<ms; i++)
        for(j=0; j<110; j++);
}

// ??????
void scan_display() {
    unsigned char i;
    for(i=0; i<4; i++) {
        P0 = SegCode[buf[i]];     // ???
        P2 = ~(1 << i);           // ???i?(?????)
        delay(2);                 // ????
        P0 = 0x00;                // ??
        P2 = 0xFF;
    }
}

// ?? "-127"
void show_minus127() {
    buf[0] = 16; // '-'
    buf[1] = 1;  // '1'
    buf[2] = 2;  // '2'
    buf[3] = 7;  // '7'
}

// ?? "LOVE"
void show_love() {
    buf[0] = 17; // 'L'
    buf[1] = 18; // 'O'
    buf[2] = 19; // 'V'
    buf[3] = 20; // 'E'
}

void main() {
    unsigned char mode = 0;

    while(1) {
        if(mode == 0) {
            show_minus127();
        } else {
            show_love();
        }

        scan_display();

        // ?2?????,?????
        delay(2000);
        mode = !mode;
    }
}