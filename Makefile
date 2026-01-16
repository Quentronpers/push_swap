
CC = cc
CC_FLAGS = -Werror -Wall -Wextra -MMD -MP
LIBFT_DIR = libft/
PRINTF_LIB = ft_printf/
LIBFT = $(LIBFT_DIR)/libft.a
PRINTF = $(PRINTF_LIB)/libftprintf.a
LIB_INC = $(LIBFT_DIR)\
		$(PRINTF_LIB)
MAKEI = 
INC = push_swap.h
SRC = parsing.c\
	flags.c\
	benchmark.c\
	complex_swap.c\
	disorder_calculator.c\
	simple_swap.c\
	sorted_array.C\
	sorting_rules_1.c\
	sorting_rules_2.c\
	main.c

OBJ = $(SRC:.c=.o)
DEP = $(SRC:.c=.d)
NAME = push_swap

all: $(NAME) 
	
$(NAME) : ${OBJ}
	
# 	cp $(LIB) $(NAME)
# 	ar -rcs$(NAME) $(OBJ)

%.o: %.c $(INC)
	$(MAKE) bonus -C $(LIBFT_DIR)
	$(MAKE) -C $(PRINTF_LIB)
	$(CC) $(CC_FLAGS) -c $< -o $@

clean:
	$(RM) -rf $(OBJ)
	$(MAKE) clean -C 

fclean: clean
	$(RM) -rf $(NAME) $(DEP)
	$(MAKE) clean -C

re: fclean all

.PHONY: all clean fclean re

-include $(DEP)
