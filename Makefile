# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/22 09:31:43 by qdecross          #+#    #+#              #
#    Updated: 2026/01/22 11:00:54 by qdecross         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC          = cc
CC_FLAGS    = -Werror -Wall -Wextra -MMD -MP -g
LIBFT_DIR   = libft/
GNL_DIR		= get_next_line/
LIBFT       = $(LIBFT_DIR)libft.a
INC         = push_swap.h
INC_BONUS 	= push_swap_bonus.h
NAME        = push_swap
INCLUDES    = -I. -I$(LIBFT_DIR)
SRC         = parsing.c \
              algo_selector.c\
              flags.c \
              benchmark.c \
			  bucket_sort.c\
              complex_swap.c \
              disorder_calculator.c \
              simple_swap.c \
              sorted_array.c \
              sorting_rules_1.c \
              sorting_rules_2.c \
              main.c
OBJ         = $(SRC:%.c=obj/%.o)
DEP         = $(SRC:%.c=obj/%.d)

NAME_BONUS  = checker
SRC_BONUS   = checker_bonus.c \
              parsing_bonus.c \
              input_scanner_bonus.c \
			  sorting_rules_1.c \
              sorting_rules_2.c \
			  sorted_array.c \
			  disorder_calculator.c \
			  $(GNL_DIR)get_next_line.c \
              $(GNL_DIR)get_next_line_utils.c

OBJ_BONUS   = $(SRC_BONUS:%.c=obj/%.o)
DEP_BONUS   = $(SRC_BONUS:%.c=obj/%.d)
 

all: $(NAME)

$(NAME): $(OBJ) $(LIBFT)
	$(CC) $(CC_FLAGS) $(OBJ) $(LIBFT) -o $(NAME)

bonus: $(NAME) $(NAME_BONUS)

$(NAME_BONUS): $(OBJ_BONUS) $(LIBFT)
	$(CC) $(CC_FLAGS) $(OBJ_BONUS) $(LIBFT) -o $(NAME_BONUS)

obj/%.o: %.c 
	@mkdir -p $(dir $@)
	$(CC) $(CC_FLAGS) $(INCLUDES) -c $< -o $@

$(LIBFT): force
	$(MAKE) bonus -C $(LIBFT_DIR)

force:
	@true

clean:
	rm -rf obj
	$(MAKE) clean -C $(LIBFT_DIR)

fclean: clean
	rm -rf $(NAME) $(NAME_BONUS)
	$(MAKE) fclean -C $(LIBFT_DIR)

re: fclean all

.PHONY: all clean fclean re force bonus

-include $(DEP) $(DEP_BONUS)