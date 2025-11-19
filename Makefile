NAME = libftprintf.a
SRCS_DIR = srcs/
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS_FILE = printf print_p putchar putnbr_pointer putnbr_unsigned putnbr putstr strlen
SRCS = $(addprefix $(SRCS_DIR)ft_,$(addsuffix .c,$(SRCS_FILE)))
OBJS = $(SRCS:.c=.o)

BONUS_FILE = 
BONUS = $(addprefix $(SRCS_DIR)ft_,$(addsuffix .c,$(BONUS_FILE)))
BOBJS = $(BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	@echo "ARCHIVING SRCS FILES"
	@ar rcs $(NAME) $(OBJS)

bonus: $(OBJS) $(BOBJS)
	@echo "ARCHIVING SRCS & BONUS FILES"
	@ar rcs $(NAME) $(OBJS) $(BOBJS)

%.o: %.c
	@$(CC) $(CFLAGS) -I$(SRCS_DIR) -c $< -o $@

clean:
	@if [ -n "$(wildcard $(OBJS))" ]; then \
		echo "Removing object files"; \
		rm -f $(OBJS) $(BOBJS); \
	else \
		echo "No object files to remove"; \
	fi

fclean: clean
	@if [ -n "$(wildcard $(NAME))" ]; then \
		echo "Removing $(NAME)"; \
		rm -f $(NAME); \
	else \
		echo "No programs to remove"; \
	fi

re: fclean all bonus

.PHONY: all bonus clean fclean re