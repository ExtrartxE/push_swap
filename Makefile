NAME		= push_swap
CC			= cc
CFLAGS		= -Wall -Wextra -Werror
RM			= rm -f

SRCDIR		= srcs
INCDIR		= includes
SRC_SUBDIRS	= $(SRCDIR)/operations $(SRCDIR)/push_swap $(SRCDIR)/utils

SRCS		=	$(SRCDIR)/push_swap/cost.c \
				$(SRCDIR)/push_swap/indexing.c \
				$(SRCDIR)/push_swap/lists.c \
				$(SRCDIR)/push_swap/parsing_args.c \
				$(SRCDIR)/push_swap/push_swap.c \
				$(SRCDIR)/push_swap/sort_two_and_three.c \
				$(SRCDIR)/push_swap/start_sorting.c \
				$(SRCDIR)/push_swap/targets.c \
				$(SRCDIR)/utils/utils.c \
				$(SRCDIR)/utils/utils_2.c \
				$(SRCDIR)/operations/operations.c \
				$(SRCDIR)/operations/operations_2.c \
				$(SRCDIR)/operations/stack.c \
				$(SRCDIR)/utils/lists_utils.c \
				$(SRCDIR)/utils/split.c \
				$(SRCDIR)/utils/utils_split.c

OBJS		= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -I $(INCDIR) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
