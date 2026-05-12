#include "cub.h"

void init_data(t_data *data, char *file)
{
	(void)file;
	data->dir_cos = 0;
	data->dir_sin = 1;
	data->rot_speed = 0.05;
	data->posX = 3.5;
	data->posY = 3.5;
	data->dirX = 0;
	data->dirY = -1;
	data->planeX = 0;
	data->planeY = 0.66;
	data->rayDirX = 0;
	data->rayDirY = 0;
	data->cameraX = 0;
	data->cameraY = 0;
	data->height = 1080;
	data->width = 1920;
	data->deltaDistX = 0;
	data->deltaDistY = 0;
	data->sideDistX = 0;
	data->sideDistY = 0;
	data->win = NULL;
	data->perpWallDist = 0;
	data->hit = 0;
	data->side = 0;
	data->map_cpy = testmap();
	data->floor_color = 0x000000;
	data->ceiling_color = 0xFFFFFF;
	data->move_speed = 0.1;
	if(!data->map_cpy || !data->map_cpy[0])
		error_exit("Error: map is not valid or empty", 1);
}