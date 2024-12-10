SRCS = parsing/ft_intoverflow.c\
parsing/ft_parsing_otherchar.c\
parsing/ft_ps_parsing.c\
parsing/is_in_lst.c\

OBJS = $(SRCS:.c=.o)

INCLUDE = push_swap.h

NAME = push_swap.a

CC = cc

FLAGS = -Wall -Wextra -Werror

all : $(NAME)

.c.o:
	$(CC) $(FLAGS) -c $< -o $(<:.c=.o)

$(NAME) : $(OBJS) $(INCLUDE)
	ar rcs $(NAME) $(OBJS)

clean : 
	rm -rf $(OBJS)

fclean : clean
	rm -rf $(NAME)

re : fclean all

.PHONY: all clean fclean re