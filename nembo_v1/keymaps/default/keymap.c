
#include QMK_KEYBOARD_H

// se definen las capas
#define _ESCRITORIO 0
#define _PREMIERE 1

// se define el mapeo de cada capa utilizando los keycodes de qmk

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

	/* [Nombre de la capa]= LAYOUT(
			KC_A ,KC_B ,KC_C ,KC_D ,
			KC_E ,KC_F ,KC_G ,KC_H ,
			KC_I ,KC_J ,KC_K ,KC_L ,
			KC_M ,KC_N ,KC_O ,MO(2)
			), */

	[_ESCRITORIO] = LAYOUT(
		KC_MPRV, KC_MPLY, KC_MNXT, TO(_PREMIERE),
		LCTL(KC_X), LCTL(KC_C), LCTL(KC_V), KC_ENT,
		LSG(KC_S), KC_UP, KC_BSPC, KC_DEL,
		KC_LEFT, KC_DOWN, KC_RIGHT, KC_LSFT),
	[_PREMIERE] = LAYOUT(
		LCTL(KC_Z), LSFT(KC_Y), LSA(KC_K), TO(_ESCRITORIO),
		_______, _______, _______, KC_DEL,
		KC_C, LSFT(KC_UP), KC_SPACE, LCTL(KC_K),
		_______, LSFT(KC_DOWN), _______, _______),

};

// define que hacen los encoder por cada capa

bool encoder_update_user(uint8_t index, bool clockwise)
{

	// se comprueba en que capa esta y se comprueba en que direccion esta girando
	if (IS_LAYER_ON(_ESCRITORIO))
	{ /// va el nombre de la capa
		if (clockwise)
		{ // direccion en contra de las manesillas del reloj o anti-horaria
			tap_code(KC_VOLU);
		}
		else
		{
			tap_code(KC_VOLD);
		}
	}
	else if (IS_LAYER_ON(_PREMIERE))
	{
		if (clockwise)
		{
			tap_code(KC_RIGHT);
		}
		else
		{
			tap_code(KC_LEFT);
		}
	}

	return false;
}
