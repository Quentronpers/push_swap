
CC = cc
CC_FLAGS = -Werror -Wall -Wextra -MMD -MP
LIBFT_DIR = ./libft
PRINTF_LIB = ./ft_printf
LIBFT = $(LIBFT_DIR)/libft.a
PRINTF = $(PRINTF_LIB)/libftprintf.a
LIB_INC = $(LIBFT_DIR)\
		$(PRINTF_LIB)\
INC = parsing.h
SRC = main.c\
	parsing.c\
	flags.c\

OBJ = $(SRC:.c=.o)
DEP = $(SRC:.c=.d)
NAME = push_swap

all: $(NAME)

$(LIB):
	@make -C $(LIBFT_DIR)$(PRINTF_LIB)

$(NAME) : ${OBJ} $(LIB)
	cp $(LIB) $(NAME)
	ar -rcs$(NAME) $(OBJ)

%.o: %.c $(INC)
	$(CC) $(CC_FLAGS) -I $(LIB_INC) -c $< -o $@

clean:
	$(RM) -rf $(OBJ)
	@make clean -C $(LIB)

fclean: clean
	$(RM) -rf $(NAME) $(DEP) a.out
	@make clean -C $(LIB)

re: fclean all

.PHONY: all clean fclean re

-include $(DEP)
