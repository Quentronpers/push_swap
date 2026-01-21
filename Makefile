CC          = cc
CC_FLAGS    = -Werror -Wall -Wextra -MMD -MP
LIBFT_DIR   = libft/
LIBFT       = $(LIBFT_DIR)libft.a
INC         = push_swap.h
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
NAME        = push_swap
INCLUDES    = -I. -I$(LIBFT_DIR) 

all: $(NAME)

$(NAME): $(OBJ) $(LIBFT)
	$(CC) $(CC_FLAGS) $(OBJ) $(LIBFT) -o $(NAME)

obj/%.o: %.c 
	@mkdir -p obj
	$(CC) $(CC_FLAGS) $(INCLUDES) -c $< -o $@

$(LIBFT): force
	$(MAKE) bonus -C $(LIBFT_DIR)

force :
	$(MAKE) bonus -C $(LIBFT_DIR)

clean:
	rm -rf obj
	rm -rf $(OBJ) $(DEP)
	$(MAKE) clean -C $(LIBFT_DIR)

fclean: clean
	rm -rf obj
	rm -rf $(NAME)
	$(MAKE) fclean -C $(LIBFT_DIR)

re: fclean all

.PHONY: all clean fclean re

-include $(DEP)