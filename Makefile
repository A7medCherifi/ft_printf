NAME = libftprintf.a
CC = cc 
CFLAGS = -Wall -Wextra -Werror -Iheaders 
AR = ar rcs
RM = rm -f
HEADER = headers/ft_printf.h

SRC =	src/ft_printf.c src/ft_putchar.c src/ft_putnbr.c \
		src/ft_putstr.c src/ft_putptr.c src/ft_puthex.c src/ft_putunbr.c


OBJ = $(SRC:src/%.c=src/%.o)

all: $(NAME)

$(NAME): $(OBJ) $(HEADER)
	@echo "Archived the object files on the library."
	@$(AR) $(NAME) $(OBJ)
	@echo "Done."

src/%.o: src/%.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	@echo "Removed The Objects files."
	@$(RM) $(OBJ)
	@$(RM)

fclean: clean
	@echo "Removed The archive file."
	@$(RM) $(NAME)
	@echo "Done."

re: fclean all

.PHONY: clean 