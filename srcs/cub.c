#include "cub.h"

void pixel_put(t_img *img, int x, int y, int color)
{
	char *dst;
	int offset;

	offset = (y * img->line_size) + (x * img->bpp / 8);
	dst = img->addr + offset;
	*(unsigned int *)dst = color;

}

void init_img (t_data *data, t_img *img)
{
	img->img = mlx_new_image(data->mlx, data->width, data->height);
	img->addr = mlx_get_data_addr(img->img, &img->bpp, &img->line_size, &img->endian);
}

void dda_algo(t_data *data)
{
	while (data->hit == 0)
	{
		
		if (data->sideDistX < data->sideDistY)
		{
			data->sideDistX += data->deltaDistX;
			data->p_x += data->step_x;
			data->side = 0;
		}
		else
		{
			data->sideDistY += data->deltaDistY;
			data->p_y += data->step_y;
			data->side = 1;
		}
		if (data->p_y < 0 || data->p_x < 0 || data->p_y >= 6 || data->p_x > 10)
			return ;
		if (data->map_cpy[data->p_y][data->p_x] == '1')
		{
			data->hit = 1;
			printf("1");
		}
	}
	
}

void calculate_camera(t_data *data)
{
	int i;
	t_img img;

	i = 0;
	init_img(data, &img);
	while (i < data->width)
	{
		data->cameraX = 2 * i / (double)data->width - 1;
		data->rayDirX = data->dirX + data->planeX * data->cameraX;
		data->rayDirY = data->dirY + data->planeY * data->cameraX;
		data->deltaDistY = fabs(1 / data->rayDirY);
		data->deltaDistX = fabs(1 / data->rayDirX);
		data->p_x = (int)data->posX;
		data->p_y = (int)data->posY;
		if (data->rayDirX == 0)
			data->deltaDistX = pow(1, 30);
		else
			data->deltaDistX = fabs(1 / data->rayDirX);
		if (data->rayDirY == 0)
			data->deltaDistY = pow(1, 30);
		else
			data->deltaDistY = fabs(1 / data->rayDirY);
		data->hit = 0;
		if (data->rayDirX < 0)
		{
			data->step_x = -1;
			data->sideDistX = (data->posX - data->p_x) * data->deltaDistX;
		}
		else
		{
			data->step_x = 1;
			data->sideDistX = (data->p_x + 1.0 - data->posX) * data->deltaDistX;
		}
		if (data->rayDirY < 0)
		{
			data->step_y = -1;
			data->sideDistY = (data->posY - data->p_y) * data->deltaDistY;
		}
		else
		{
			data->step_y = 1;
			data->sideDistY = (data->p_y + 1.0 - data->posY) * data->deltaDistY;
		}
		dda_algo(data);
		if (data->side == 0)
			data->perpWallDist = (data->sideDistX - data->deltaDistX);
		else
			data->perpWallDist = (data->sideDistY - data->deltaDistY);
		int lineHeight = (int)(data->height / data->perpWallDist);
		int drawStart = -lineHeight / 2 + data->height / 2;
		if (drawStart < 0)
			drawStart = 0;
		int drawEnd = lineHeight / 2 + data->height / 2;
		if (drawEnd >= data->height)
			drawEnd = data->height - 1;
		int y = drawStart;
		while (y <= drawEnd)
		{
			pixel_put(&img, i, y, 0xCCCCCC);
			y++;
		}
		i++;
	}
	mlx_put_image_to_window(data->mlx, data->win, img.img, 0, 0);

}

// void img_scaling(t_data *data)
// {
// 	t_line *line;
// 	double wall_x;
// 	if (data->side == WEST || data->side == EAST)
// 		wall_x = data->p_y + data->perpWallDist * data->rayDirY;	
// 	else
// 		wall_x = data->p_x + data->perpWallDist * data->rayDirX;
// 	wall_x -= floor(wall_x);
// 	line->x = data->p_x;

// 	if (data->map_cpy[data->p_y][data->p_x] == '1')
// 		paint_texture_line();
// 	line->y0 = 0;
// 	line->y1 = data->draw_start;
// 	paint_line(root, line, root->crbg);
// 	line->y0 = WIN_HEIGHT;
// 	line->y1 = data->draw_end;
// 	paint_line(root, line, root->frgb)
// }


char **testmap(void)
{
	char *line;
	char **map;
	int i = 0;
	int fd = open("map.cub", O_RDONLY);

	map = malloc(sizeof(char *) * 6);
	for (size_t i = 0; i < 6; i++)
	{
		map[i] = malloc(sizeof(char) * 11);
	}
	while ((line = get_next_line(fd)))
	{
		map[i] = line;
		i++;
	}
	close(fd);
	printf("testmap perfect");
	return (map);
}

int main(int argc, char **argv)
{
	if(argc != 2)
	{
		ft_putstr_fd("Error: wrong number of arguments", 2);
		return 1;
	}
	t_data data;
	
	init_data(&data, argv[1]);
	start_game(&data);
}