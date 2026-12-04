#pragma once

// #include "quantum.h"

/*
el primer digito que viene despues de la "k" es la fila Horizontal,
el segundo digito despues de la "k" es la columna Vertical,
*/
//esto define la matriz del teclado
#define LAYOUT( \
    k00, k01, k02, k03, \
    k10, k11, k12, k13, \
    k20, k21, k22, k23, \
    k30, k31, k32, k33  \
) { \
    { k00, k01, k02, k03 }, \
    { k10, k11, k12, k13 }, \
    { k20, k21, k22, k23 }, \
    { k30, k31, k32, k33 }  \
}
