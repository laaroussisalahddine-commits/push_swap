#include "push_swap.h"
#include <stdio.h>

static void	print_stack(char *name, t_list *lst)
{
	fprintf(stderr, "%s:", name);
	if (!lst)
		fprintf(stderr, " (empty)");
	while (lst)
	{
		fprintf(stderr, " %d(i%d)", lst->content, lst->index);
		lst = lst->next;
	}
	fprintf(stderr, "\n");
}

static int	is_sorted(t_list *lst)
{
	while (lst && lst->next)
	{
		if (lst->content > lst->next->content)
			return (0);
		lst = lst->next;
	}
	return (1);
}

static void	free_list(t_list **lst)
{
	t_list	*tmp;

	while (*lst)
	{
		tmp = (*lst)->next;
		free(*lst);
		*lst = tmp;
	}
}

int	main(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;
	int		i;

	a = NULL;
	b = NULL;
	i = 1;
	while (i < argc)
	{
		ft_lstadd_back(&a, ft_lstnew(atoi(argv[i]), -1));
		i++;
	}
	fprintf(stderr, "===== BEFORE =====\n");
	print_stack("a", a);
	print_stack("b", b);
	medium_sort(&a, &b);
	fprintf(stderr, "===== AFTER =====\n");
	print_stack("a", a);
	print_stack("b", b);
	if (is_sorted(a) && !b)
		fprintf(stderr, "RESULT: SORTED, b empty\n");
	else
		fprintf(stderr, "RESULT: NOT SORTED\n");
	free_list(&a);
	free_list(&b);
	return (0);
}