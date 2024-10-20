CC = gcc
CFLAGS = -Wall -Wextra -Werror
NAME = libft.a
SOURCES = 
OBJECTS = $(SOURCES:.c=.o)

all:	$(NAME)

$(NAME):	$(OBJECTS)
	ar rcs $@ $^

%.o:	%.c
	$(CC) $(CFLAGS) -I $(HEADERDIR) -o $@ -c $<

clean:
	rm -f $(OBJECTS)

fclean:	clean
	rm -f $(NAME)

re:	fclean	all

bonus: 

.PHONY: all clean fclean re bonus
