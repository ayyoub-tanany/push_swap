
NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f

SRC = main.c \
	bench.c \
	disorder.c \
	fill_stack.c \
	indixing.c \
	lst_fun.c \
	parsing.c \
	parsing_util2.c \
	parsing_utils.c \
	push.c \
	reverse_rotat.c \
	rotat.c \
	swap.c \
	ft_itoa.c \
	ft_printf.c \
	put.c \
	chunk.c \
	radix.c \
	selection.c \
	sort.c \
	sort_small.c

BONUS_SRC = checker_bonus.c \
	fill_stack_bonus.c \
	lst_fun_bonus.c \
	parse_bonus.c \
	push_bonus.c \
	rotat_bonus.c \
	r_rotat_bonus.c \
	swap_bonus.c \
	parcing_util1_bonus.c \
	parsing_util_bonus.c \
	get_next_line_bonus.c \
	get_next_line_util_bonus.c \
	checker_util_bonus.c

OBJ = $(SRC:.c=.o)
BONUS_OBJ = $(BONUS_SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJ)
	$(CC) $(CFLAGS) $(BONUS_OBJ) -o $(BONUS_NAME)

%.o: %.c push_swap.h 
	$(CC) $(CFLAGS) -c $< -o $@

%bonus.o: %bonus.c checker_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ) $(BONUS_OBJ)

fclean: clean
	$(RM) $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re
