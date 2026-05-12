#include "cub.h"

void move_player(int directions, t_data *data)
{
	if (directions == 1)
	{
		if (data->map_cpy[(int)data->posY][(int)(data->posX + data->dirX  * data->move_speed)] != '1')
			data->posX += data->dirX  * data->move_speed;
		if (data->map_cpy[(int)(data->posY + data->dirY * data->move_speed)][(int)data->posX] != '1')
			data->posY += data->dirY * data->move_speed;
	}
	if (directions == 2)
	{
		if (data->map_cpy[(int)data->posY][(int)(data->posX - data->dirX  * data->move_speed)] != '1')
			data->posX -= data->dirX  * data->move_speed;
		if (data->map_cpy[(int)(data->posY - data->dirY * data->move_speed)][(int)data->posX] != '1')
			data->posY -= data->dirY * data->move_speed;
	}
	if (directions == 3)
	{
		if (data->map_cpy[(int)data->posY][(int)(data->posX - data->dirY  * data->move_speed)] != '1')
			data->posX -= data->dirY  * data->move_speed;
		if (data->map_cpy[(int)(data->posY + data->dirX * data->move_speed)][(int)(data->posX)] != '1')
			data->posY += data->dirX  * data->move_speed;
	}
	if (directions == 4)
	{
		if (data->map_cpy[(int)data->posY][(int)(data->posX + data->dirY  * data->move_speed)] != '1')
			data->posX += data->dirY  * data->move_speed;
		if (data->map_cpy[(int)(data->posY - data->dirX * data->move_speed)][(int)(data->posX)] != '1')
			data->posY -= data->dirX  * data->move_speed;
	}
}