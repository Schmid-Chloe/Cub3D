/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub3d.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 09:56:12 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:14:22 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CUB3D_H
# define CUB3D_H

# include "includes.h"
# include "structs.h"

/* ************************************************************************** */
/*                              INIT STRUCTURES                               */
/* ************************************************************************** */
void			init_mapdef(t_mapdef *mapdef);
void			init_minimap_config(t_data *data, t_minimap_config *cfg);
void			init_minimap_params(t_minimap *m, t_data *data);
void			init_minimap(t_minimap *minimap, t_wind *wind);
void			init_player(t_player *player);
void			init_raycasting(t_ray *ray);
void			init_textures(t_data *data);
void			init_wind(t_wind *wind);

/* ************************************************************************** */
/*                              PARSING                                       */
/* ************************************************************************** */
int				parsing(int argc, char **argv, t_data *data);
int				size_data(char **argv, t_data *data);
char			**copy_data(char **argv, t_data *data);
int				verif_arg(int argc, char **argv, t_data *data);
char			**allocate_tab(char *filename, t_data *data);
void			fill_tab_with_lines(int fd, char **tab, t_data *data);
char			**copy_data(char **argv, t_data *data);
int				count_file_lines(const char *filename);

// verif elements
int				check_space_comma(t_data *data, int j, int i, char *what);
int				len_int(int number);
int				check_non_digit(char *str, int i);
int				get_fc_value(t_data *data, char *str, int i, char *what);
int				get_len_value(char *str, int i);
void			process_direction(t_data *data, int j, int i, char code);
int				*check_fc(t_data *data, int j, int i, char *what);
char			*copy_data_elements(t_data *data, int i, int j, int k);
char			*check_elements(t_data *data, int j, int i, char *what);
int				check_path(char *element, char *ext, t_data *data, char *what);
int				check_file(t_data *data);
int				count_digit(t_data *data, int j, int i);
int				count_data(t_data *data);

// verif map

int				count_players(char **map);
int				has_player(t_data *data, char **map);
void			get_player_position(char **map, t_player *player);
int				is_map_line(const char *line);
char			**allocate_map_tab(t_data *data);
int				should_skip_line(char *line, int map_started);
int				is_empty_line(char *line);
void			handle_empty_line_in_map(char *line, char **map_tab,
					t_data *data);
char			**read_valid_map_lines(int fd, t_data *data);
char			**copy_only_map(char **argv, t_data *data);
int				parse_map(char **argv, t_data *data);
void			validate_map(char **map);
int				open_file(char *filename, t_data *data);

int				validate_map_walls1(char **map, int height, int width,
					t_data *data);
int				check_wall_continuity(char **map, int height, int width);
void			replace_spaces_with_walls(char **map);
int				check_extra_content_after_map(t_data *data, char *filename,
					int expected_map_lines);

char			**allocate_map_copy(int height);
void			handle_empty_line(char **copy, int *i, t_data *data);
char			**duplicate_map(char **map, int height, t_data *data);
void			calculate_map_dimensions(t_data *data);
char			*create_normalized_line(const char *original_line, int width);
int				normalize_single_line(char **map_line, int width);
void			normalize_map(char **map, int height, int width);
void			begin_parse_map(char **argv, t_data *data);
void			parse_map_err(t_data *data);
int				parse_map(char **argv, t_data *data);

/* ************************************************************************** */
/*                              MINIMAP                                       */
/* ************************************************************************** */
void			draw_minimap_background(t_data *data);
void			draw_minimap(t_data *data);

/* ************************************************************************** */
/*                              WINDOW                                        */
/* ************************************************************************** */
void			gest_wind(t_data *data);
void			game(t_data *data);
void			free_window(t_data *data);
void			map_image(t_data *data);
void			put_image(t_data *data, int i, int j);
void			draw_textured_column(t_data *data, int x);
void			calculate_texture_params(t_data *data, t_tex **tex,
					double *wall_x, int *tex_x);
unsigned int	get_texture_pixel(t_tex *texture, int x, int y);
int				keypress_map(int keysym, t_data *data);
void			move_forward(t_data *data);
void			move_backward(t_data *data);
void			move_left(t_data *data);
void			move_right(t_data *data);
void			rotate(t_data *data, double angle);

// utils
int				is_wall(t_data *data, int x, int y);
void			reset_image(t_data *data);

/* ************************************************************************** */
/*                              RAYCASTING                                    */
/* ************************************************************************** */

// draw floor
void			draw_floor_ceiling(t_data *data);
void			hex_to_rgb(int hex, int *r, int *g, int *b);
int				rgb_to_int(int r, int g, int b);
void			f_c_color(t_data *data);
void			draw_floor_ceiling(t_data *data);

// pixel put
void			img_pix_put(t_img *img, int x, int y, int color);
int				render_rect(t_img *img, t_rect rect);
void			render_background(t_img *img, int color);

// raycasting
void			dir_camera(t_data *data);
void			dir_camera_suite(t_data *data);
int				define_initial_pos_dir(t_data *data);
void			draw_raycast(t_data *data);
void			draw_walls(t_data *data, int x);
void			give_color(t_data *data);
time_t			get_time(void);
void			timing_and_fps(t_data *data);
void			speed_modifier(t_data *data);
void			calculate_delta_dist(t_data *data);
void			calculate_side_dist(t_data *data);
void			digital_differential_analysis(t_data *data);
void			calcul_per_wall_dist(t_data *data);
void			calculate_linetodraw(t_data *data);
void			calculate_ray(t_data *data, int x);

/* ************************************************************************** */
/*                              ERROR                                         */
/* ************************************************************************** */
void			ft_error(t_data *data, int error);
void			ft_error_parsing(t_data *data, char *src, int code);
void			ft_error_tab(int error, char **tab, t_data *data);
void			*error_wind(char *str, t_wind *wind);

/* ************************************************************************** */
/*                              FREE                                          */
/* ************************************************************************** */
void			destroy_images(t_data *data);
void			exit_game(t_data *data, char *code);
int				on_destroy(t_data *data);
void			free_map(char **map);
void			free_mapdef_complet(t_mapdef *mapdef);
void			free_mapdef(t_mapdef *mapdef);
void			free_wind(t_wind *wind);
void			free_data(t_data *data);
int				end(t_data *data);
void			free_data_window(t_data *data);
void			free_element(t_data *data, char *what, int code, char *element);

/* ************************************************************************** */
/*                              UTILS                                         */
/* ************************************************************************** */
int				contains_digit(char *line);

#endif