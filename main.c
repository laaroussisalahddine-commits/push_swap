#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>

static t_list *ft_lstnew1(int content)
{
    t_list *node;

    node = malloc(sizeof(t_list));
    if (!node)
        return (NULL);
    node->content = content;
    node->index = -1;
    node->next = NULL;
    return (node);
}

static void ft_lstadd_back1(t_list **lst, t_list *new)
{
    t_list *tmp;

    if (!lst || !new)
        return;
    if (!*lst)
    {
        *lst = new;
        return;
    }
    tmp = *lst;
    while (tmp->next)
        tmp = tmp->next;
    tmp->next = new;
}

#include "push_swap.h"
#include <stdlib.h>
#include <stdio.h>

int main(int argc, char **argv)
{
    t_list  *a;
    t_list  *b;
    t_list  *tmp;
    int     i;

    a = NULL;
    b = NULL;
    i = 1;
    while (i < argc)
    {
        ft_lstadd_back1(&a, ft_lstnew1(atoi(argv[i])));
        i++;
    }
    if (argc < 2)
        return (0);
    complex_sort(&a, &b);
    tmp = a;
    while (tmp && tmp->next)
    {
        if (tmp->content > tmp->next->content)
            break;
        tmp = tmp->next;
    }
    if ((!tmp || !tmp->next) && !b)
        fprintf(stderr, "\033[1;32m[OK] Sorted!\033[0m\n");
    else
        fprintf(stderr, "\033[1;31m[KO] Not sorted!\033[0m\n");
    return (0);
}