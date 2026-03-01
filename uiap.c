#include "pflite.h"

int is_up_button_pressed;
int is_down_button_pressed;
int is_right_button_pressed;
int is_left_button_pressed;
int is_a_button_pressed;
int is_b_button_pressed;
int is_x_button_pressed;
int is_y_button_pressed;

int main(void)
{
	start();

	while (1) {
		/* Read the buttons. */
		is_up_button_pressed = read_gpio(0);
		is_down_button_pressed = read_gpio(1);
		is_right_button_pressed = read_gpio(2);
		is_left_button_pressed = read_gpio(3);
		is_a_button_pressed = read_gpio(4);
		is_b_button_pressed = read_gpio(5);
		is_x_button_pressed = read_gpio(6);
		is_y_button_pressed = read_gpio(7);

		/* Call the user handler. */
		update();
	}

	return 0;
}
