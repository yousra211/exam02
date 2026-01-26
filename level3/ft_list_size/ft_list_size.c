#include <stdlib.h>

typedef struct    s_list
{
    struct s_list *next;
    void          *data;
}                 t_list;

int	ft_list_size(t_list *begin_list)
{
	int size = 0;
	if (!begin_list)
		return (NULL);
	while (begin_list)
	{
		size++;
		begin_list = begin_list->next;
	}
	return (size);
} 