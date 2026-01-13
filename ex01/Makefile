CC			=	c++
NAME		=	phonebook
SRCS		=	main.cpp Contact.cpp PhoneBook.cpp
OBJS		=	$(SRCS:.cpp=.o)
CFLAGS		=	-Wall -Wextra -Werror -std=c++98

all:		$(NAME)

$(NAME):	$(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

%.o:		%.cpp $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean:		clean
	rm -f $(NAME)

re:		fclean all
