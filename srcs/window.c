#include "cub.h"

// destroy all sprites images
//void	destroyer(t_data *data)
//{
//	if (data->img.player_face)
//		mlx_destroy_image(data->mlx, data->img.player_face);
//	if (data->img.floor)
//		mlx_destroy_image(data->mlx, data->img.floor);
//	if (data->img.wall)
//		mlx_destroy_image(data->mlx, data->img.wall);
//	if (data->img.collect)
//		mlx_destroy_image(data->mlx, data->img.collect);
//	if (data->img.exit)
//		mlx_destroy_image(data->mlx, data->img.exit);
//}

// destroy sprites and window before exit
int	close_handler(t_data *data)
{
	write(1, "Game Closed\n", 13);
	// destroyer(data);
	if (data->win)
	{
		mlx_destroy_window(data->mlx, data->win);
	}
	if (data->mlx)
	{
		mlx_destroy_display(data->mlx);
		free(data->mlx);
	}
	// free_all_lst(data);
	exit(0);
}

// manages the keys, les lignes commentees permettent de faire bouger le joueur, fonctions a implementer plus tard.
int	handle_key(int keycode, t_data *data)
{

	if (keycode == 65307)
		close_handler(data);
	else if (keycode == 119)
		move_player(1, data);
	else if (keycode == 115)
		move_player(2, data);
	else if (keycode == 97)
		move_player(4, data);
	else if (keycode == 100)
		move_player(3, data);
	else if (keycode == 65361)
		data->planeY += 0.15;
	else if (keycode == 65363)
		data->planeY -= 0.15;
	calculate_camera(data);
	return (0);
}

int	init_window(t_data *data)
{
	data->mlx = mlx_init();
	if (!data->mlx)
		return (0);
	data->win = mlx_new_window(data->mlx, (1920),
			(1080), "Cube 3D");
	return (1);
}

void	start_game(t_data *data)
{
	init_window(data);
	//init_sprites(data);
	//render_map(data, 0, 0);
	mlx_hook(data->win, 17, 0, close_handler, data);
	mlx_hook(data->win, 2, 1L << 0, handle_key, data);
	mlx_loop(data->mlx);
}
