
#include "push_swap.h"

int ft_is_radix_sort(t_listint *pile, int shift)
{
	int	sizea;
	int	i;

	sizea = ft_lstintsize(pile);
	i = 0;
	while(i < sizea)
	{
		if (!((pile)->content & (0b1 << shift)))
			return (0);
		(pile) = (pile)->next;
		i++;
	}
    return (1);
}
