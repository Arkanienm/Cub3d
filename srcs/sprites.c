/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sprites.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amurtas <amurtas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 11:58:32 by mageneix          #+#    #+#             */
/*   Updated: 2026/05/08 18:08:29 by amurtas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub.h"

//init all sprites files correctly
//void	init_sprites(t_data *data)
//{
//	int	w;
//	int	h;

//	data->img.wall = mlx_xpm_file_to_image(data->mlx, "textures/wall.xpm",
//			&w, &h);
//	data->img.floor = mlx_xpm_file_to_image(data->mlx, "textures/floor.xpm",
//			&w, &h);
//	data->img.player_face = mlx_xpm_file_to_image(data->mlx,
//			"textures/player_face.xpm", &w, &h);
//	data->img.collect = mlx_xpm_file_to_image(data->mlx,
//			"textures/collect.xpm", &w, &h);
//	data->img.exit = mlx_xpm_file_to_image(data->mlx, "textures/exit.xpm",
//			&w, &h);
//	if (data->img.wall == NULL || data->img.floor == NULL
//		|| data->img.player_face == NULL || data->img.collect == NULL
//		|| data->img.exit == NULL)
//	{
//		write(2, "Error, one or more images do not exist\n", 7);
//		close_handler(data);
//	}
//}


// Fonction qui affiche la map / le jeu ci dessous : 
// ...