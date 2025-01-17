SRCS = ft_findmin_not_normal.c\
ft_intoverflow.c\
ft_is_in_tab.c\
ft_is_sorted.c\
ft_lstintadd_back.c\
ft_lstintadd_front.c\
ft_lstintclear.c\
ft_lstintdelone.c\
ft_lstintlast.c\
ft_lstintnew.c\
ft_lstintsize.c\
ft_normal.c\
ft_normalisation.c\
ft_pa.c\
ft_parse.c\
ft_parsing_otherchar.c\
ft_pb.c\
ft_ps_parsing.c\
ft_ra.c\
ft_radix.c\
ft_rb.c\
ft_rr.c\
ft_rra.c\
ft_rrb.c\
ft_rrr.c\
ft_sa.c\
ft_sb.c\
ft_sort3.c\
ft_sort3_v5.c\
ft_sort5.c\
ft_ss.c\
is_in_lstint.c\
main.c\
ft_clearbothlists.c\
ft_clear_and_exit.c

OBJS = $(SRCS:.c=.o)

INCLUDE = push_swap.h

NAME = push_swap

LIBRARY = libft/libft.a

MAKELIB = make -C ./libft

CC = cc

FLAGS = -Wall -Wextra -Werror

all : $(NAME)

.c.o:
	$(CC) $(FLAGS) -c $< -o $(<:.c=.o)

$(NAME) : $(OBJS) $(INCLUDE) $(LIBRARY)
	$(CC) $(FLAGS) -o $(NAME) $(OBJS) $(LIBRARY)

$(LIBRARY) :
	$(MAKELIB)

clean : 
	rm -rf $(OBJS)
	$(MAKELIB) clean

fclean : clean
	rm -rf $(NAME)
	$(MAKELIB) fclean

re : fclean all

.PHONY: all clean fclean re