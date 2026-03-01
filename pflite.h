#ifndef PFLITE_PFLITE_H
#define PFLITE_PFLITE_H

extern int is_up_button_pressed;
extern int is_down_button_pressed;
extern int is_right_button_pressed;
extern int is_left_button_pressed;
extern int is_a_button_pressed;
extern int is_b_button_pressed;
extern int is_x_button_pressed;
extern int is_y_button_pressed;

/* User Defined. */
void start(void);
void update(void);

/* Library. */
uint32_t get_time(void);
void draw_line(int x1, int y1, int x2, int y2, int color);
void draw_rect(int x1, int y1, int x2, int y2, int color);
void draw_digit(int x, int y, char c, int color);
void scroll(int dx, int dy);

#endif
