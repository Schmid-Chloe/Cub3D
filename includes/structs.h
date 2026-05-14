/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   structs.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 14:47:12 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:15:31 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STRUCTS_H
# define STRUCTS_H

typedef struct wind
{
	void			*ptr;
	void			*new;
	int				win_length;
	int				win_width;
	int				img_height;
	int				img_width;
	void			*img_ptr_w;
	void			*img_ptr_e;
	void			*img_ptr_n;
	void			*img_ptr_s;
	void			*img_miniwall;
	void			*img_minifloor;
	void			*img_miniperso;
	int				cur_img;
}					t_wind;

typedef struct player
{
	char			direction;
	int				x;
	int				y;
}					t_player;

typedef struct s_mapdef
{
	char			**tab;
	int				len_max;
	int				width;
	int				height;
	char			**map;
	char			**map_copy;
	char			*no;
	char			*so;
	char			*we;
	char			*ea;
	int				count_no;
	int				count_so;
	int				count_we;
	int				count_ea;
	int				count_f;
	int				count_c;
	int				c_r;
	int				c_g;
	int				c_b;
	int				f_r;
	int				f_g;
	int				f_b;
	int				color_f;
	int				color_c;
}					t_mapdef;

typedef struct s_minimap
{
	int				size;
	int				offset_x;
	int				offset_y;
	int				center_x;
	int				center_y;
	void			*wall_img;
	void			*floor_img;
	void			*player_img;
	int				radius;
}					t_minimap;

typedef struct s_ray
{
	double			pos_x;
	double			pos_y;
	double			dir_x;
	double			dir_y;
	double			olddir_x;
	double			plane_x;
	double			oldplane_x;
	double			plane_y;
	double			time;
	double			old_time;
	double			raydir_x;
	double			raydir_y;
	double			camera_x;
	double			side_dist_x;
	double			side_dist_y;
	double			delta_dist_x;
	double			delta_dist_y;
	double			perpwalldist;
	int				step_x;
	int				step_y;
	int				hit;
	int				side;
	int				map_x;
	int				map_y;
	int				draw_start;
	int				draw_end;
	int				line_height;
	double			frametime;
	double			fps_counter;
	double			movespeed;
	double			rotspeed;
	int				color;
}					t_ray;

typedef struct s_img
{
	void			*mlx_img;
	char			*addr;
	int				bpp;
	int				line_len;
	int				endian;
}					t_img;

typedef struct s_rect
{
	int				x;
	int				y;
	int				width;
	int				height;
	int				color;
}					t_rect;

typedef struct s_vec
{
	int				x;
	int				y;
}					t_vec;

typedef struct s_tex
{
	void			*mlx_img;
	char			*addr;
	int				width;
	int				height;
	int				bpp;
	int				line_len;
	int				endian;
}					t_tex;

typedef struct s_minimap_background
{
	t_minimap		*m;
	int				cx;
	int				cy;
	int				r;
	unsigned int	color;
}					t_minimap_background;

typedef struct s_data
{
	t_wind			wind;
	t_mapdef		map;
	t_player		player;
	t_minimap		minimap;
	t_ray			ray;
	t_img			img;
	t_tex			texture_no;
	t_tex			texture_so;
	t_tex			texture_we;
	t_tex			texture_ea;
	int				is_map_open;
}					t_data;

typedef struct s_minimap_config
{
	t_data			*data;
	int				center_x;
	int				center_y;
	int				radius;
	int				tile_range;
	int				tile_size;
}					t_minimap_config;

typedef struct s_draw_col
{
	int				y;
	t_vec			texx;
	unsigned int	color;
	double			wall_x;
	double			step;
	double			tex_pos;
	t_tex			*tex;
}					t_draw_col;

typedef struct s_map_parser
{
	char			**map_tab;
	int				map_started;
	int				i;
}					t_map_parser;

#endif