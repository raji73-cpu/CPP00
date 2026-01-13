NAME		=	megaphone
SRCS		=	megaphone.cpp
CC			=	c++
OBJS		=	$(SRCS:.cpp=.o)
CXXFLAGS	=	-Wall -Wextra -Werror -std=c++98

all:		$(NAME)

$(NAME):	$(OBJS)
	$(CC) $(CXXFLAGS) -o $(NAME) $(OBJS)

%.o:		%.cpp
	$(CC) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean:		clean
	rm -f $(NAME)

re:		fclean all
