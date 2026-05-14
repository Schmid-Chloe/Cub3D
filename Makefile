# **************************************************************************** #
#                                  INCLUDES                                    #
# **************************************************************************** #

NAME         = cub3D
CC           = cc
CFLAGS       = -Wall -Wextra -Werror
OPTIONS      = -I ./includes -I ./includes/cub3d
RM           = rm -rf

# ================= LIBFT ====================== #
LIBFT_DIR    = ./Libft
LIBFT        = $(LIBFT_DIR)/libftprintf.a

# ====================== MINILIBX ==================== #
MINILIBX_DIR = ./minilibx-linux
MINILIBX     = $(MINILIBX_DIR)/libmlx.a

# **************************************************************************** #
#                                  SOURCES                                     #
# **************************************************************************** #

SRC_DIR      = src
SRC_FILES    = main.c \
				error/error.c \
				error/error_wind.c \
				free/destroy_img.c \
				free/free.c \
				free/free_data.c \
				minilibx/create_window.c \
				minilibx/display_map.c \
				minilibx/draw_img.c \
				minilibx/keypress.c \
				minilibx/keypress2.c \
				minilibx/utils.c \
				minimap/mini_back.c \
				minimap/minimap.c \
				parsing/init/init_mapdef.c \
				parsing/init/init_minimap.c \
				parsing/init/init_player.c \
				parsing/init/init_ray.c \
				parsing/init/init_texture.c \
				parsing/init/init_wind.c \
				parsing/verif_map/check_player.c \
				parsing/verif_map/check_wall.c \
				parsing/verif_map/check_wall2.c \
				parsing/verif_map/copy_map.c \
				parsing/verif_map/copy_map2.c \
				parsing/verif_map/last_char.c \
				parsing/verif_map/parse_map.c \
				parsing/verif_map/parse_map2.c \
				parsing/verif_map/valid_element.c \
				parsing/create_map.c \
				parsing/create_map2.c \
				parsing/verif_elements/verif_arg_NOSOWEEA.c \
				parsing/verif_elements/NOSOWEEA2.c \
				parsing/verif_elements/verif_arg_FC.c \
				parsing/verif_elements/elements_utils.c \
				parsing/verif_elements/process_dir.c \
				raycasting/pixel.c \
				raycasting/draw_floor.c \
				raycasting/raycasting.c \
				raycasting/raycasting2.c \
				raycasting/raycasting3.c \
				utils/utils.c \


SRC          = $(addprefix $(SRC_DIR)/, $(SRC_FILES))
OBJ_DIR      = obj
OBJS         = $(SRC_FILES:%.c=$(OBJ_DIR)/%.o)

# **************************************************************************** #
#                                 COULEURS                                     #
# **************************************************************************** #

GREEN        = \033[32m
RED          = \033[31m
YELLOW       = \033[33m
BLUE         = \033[34m
RESET        = \033[0m

# **************************************************************************** #
#                                 MESSAGES                                     #
# **************************************************************************** #

SUCCESS_MSGS = "Compilation réussie, ma reine !" \
               "Le triomphe vous appartient à nouveau, ma princesse !" \
               "C'était trop facile pour vous, ma reine." \
               "Victoire magistrale, mon impératrice !"

FCLEAN_MSGS  = "Ils ont bien été annihilés, vous dominerez le monde, ma reine." \
               "L'exécutable a disparu, il ne reste que des cendres..." \
               "Purification totale effectuée, votre domination se poursuit." \
               "Adieu les fichiers, ils n’étaient pas dignes de vous, ma princesse."

random_success_msg = $(shell printf "%s\n" $(SUCCESS_MSGS) | shuf -n1)
random_fclean_msg  = $(shell printf "%s\n" $(FCLEAN_MSGS)  | shuf -n1)

# **************************************************************************** #
#                                   RULES                                      #
# **************************************************************************** #

all: $(LIBFT) $(MINILIBX) $(NAME)

# ---------- LIBFT ---------- #
$(LIBFT):
	@echo "$(BLUE)Compilation de la libft...$(RESET)"
	@$(MAKE) -s -C $(LIBFT_DIR)

# ---------- MINILIBX ---------- #
$(MINILIBX):
	@echo "$(BLUE)Compilation de la minilibx...$(RESET)"
	@$(MAKE) -s -C $(MINILIBX_DIR)

# ---------- CUB3D / EXÉCUTABLE ---------- #
$(NAME): $(OBJS) $(LIBFT) $(MINILIBX)
	@echo "$(BLUE)Linking objects...$(RESET)"
	@$(CC) $(CFLAGS) $(OPTIONS) $(OBJS) $(LIBFT) $(MINILIBX) -lXext -lX11 -lm -o $(NAME)
	@echo "$(GREEN)✓ $(random_success_msg)$(RESET)"

# ---------- COMPILATION DES .c EN .o ---------- #
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(dir $@)
	@$(CC) $(CFLAGS) $(OPTIONS) -c $< -o $@

# ---------- CLEAN ---------- #
clean:
	@$(RM) $(OBJS)
	@echo "$(YELLOW)Objets supprimés.$(RESET)"
	@$(MAKE) -s -C $(LIBFT_DIR) clean

# ---------- FCLEAN ---------- #
fclean: clean
	@$(RM) $(NAME)
	@echo "$(YELLOW)Exécutable supprimé.$(RESET)"
	@echo "$(GREEN)✓ $(random_fclean_msg)$(RESET)"
	@$(MAKE) -s -C $(LIBFT_DIR) fclean

# ---------- RE ---------- #
re: fclean all

.PHONY: all clean fclean re
