NAME = push_swap

SRC_DIR = srcs/
OBJ_DIR = objs/
INC = inc/

CC = gcc
CFLAGS = -Wall -Wextra -Werror -I$(INC)
RM = rm -f

SRCS = $(SRC_DIR)operations/push.c \
       $(SRC_DIR)operations/rev_rotate.c \
       $(SRC_DIR)operations/rotate.c \
       $(SRC_DIR)operations/swap.c \
       $(SRC_DIR)push_swap/errors.c \
       $(SRC_DIR)push_swap/a_to_b.c \
       $(SRC_DIR)push_swap/b_to_a.c \
       $(SRC_DIR)push_swap/push_swap.c \
       $(SRC_DIR)push_swap/sort_stacks.c \
       $(SRC_DIR)push_swap/sort_three.c \
       $(SRC_DIR)push_swap/split.c \
       $(SRC_DIR)push_swap/stack_init.c \
       $(SRC_DIR)push_swap/stack_utils.c

OBJ = $(SRCS:$(SRC_DIR)%.c=$(OBJ_DIR)%.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

$(OBJ_DIR)%.o: $(SRC_DIR)%.c
	mkdir -p $(@D)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
