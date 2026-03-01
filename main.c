#include "pflite.h"

/* Called once when initialized. */
void start(void)
{
}

/* Called every frame. */
void update(void)
{
	uint32_t t = get_time();

	draw_line(0, 0, t % 100, 100, 1);
}
