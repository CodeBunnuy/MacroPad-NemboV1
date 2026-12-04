#pragma once

#include "nembo_v1.h"

/* Tamaño de la matriz del teclado */
#define MATRIX_ROWS 4
#define MATRIX_COLS 4

// Se define el pinout del arduino,
// horizontal
#define MATRIX_ROW_PINS {F4, F5, F6, F7}
// vertical
#define MATRIX_COL_PINS {B1, B3, B2, B6}

// especificamos si los diodos van de columna a fila o de fila a columa
/* COL2ROW, ROW2COL */
#define DIODE_DIRECTION COL2ROW

// Encoders
#define ENCODERS_PAD_A {B5}
#define ENCODERS_PAD_B {B4}
#define ENCODER_RESOLUTION 4
#define DEBOUNCE 5
