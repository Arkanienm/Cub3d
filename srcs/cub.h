#ifndef CUB_H
#define CUB_H
#include <mlx.h>
#include <unistd.h>
#include <stdlib.h>
#include "../includes/Libft/libft.h"
#include <fcntl.h>
#include <math.h>
#include <stdio.h>

typedef struct s_data {
	void *mlx;
	void *win;
	int width;
	int height;
	int p_x;
	int p_y;
	int step_x;
	int step_y;
	double sideDistX;
	double sideDistY;
	double posX;
	double posY;
	double dirX;
	double dirY;
	double planeX;
	double planeY;
	double rayDirX;
	double rayDirY;
	double cameraX;
	double cameraY;
	double deltaDistX;
	double deltaDistY;
	double perpWallDist;
	int dir_cos;
	int dir_sin;
	int hit;
	int side;
	double rot_speed;
	char **map_cpy;
	void *img;
	int floor_color;
	int ceiling_color;
	double move_speed;
} t_data;

typedef struct s_line
{
	int x;
	int y;
	int y0;
	int y1;
	int tex_x;
	int tex_y;
} t_line;

typedef struct s_img
{
	void *img;
	char *addr;
	int bpp;
	int line_size;
	int endian;
} t_img;

void	start_game(t_data *data);
void init_data(t_data *data, char *file);
char	**map_cpy(char *file);
void error_exit(char *str, int i);
void calculate_camera(t_data *data);
char **testmap(void);
void move_player(int directions, t_data *data);


#endif