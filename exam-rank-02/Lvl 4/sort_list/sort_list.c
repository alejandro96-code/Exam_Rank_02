#include <stdlib.h>
#include "list.h"

void	ft_swap(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

t_list *sort_list(t_list *lst, int (*cmp)(int, int)) {
    t_list *tmp = lst;
    
    while (lst->next) {
        if ((*cmp)(lst->data, lst->next->data) == 0) {
            ft_swap(&lst->data, &lst->next->data);
            lst = tmp;
        } else {
            lst = lst->next;
        }
    }
    return tmp;
}

int ascending(int a, int b) {
    return (a <= b); // Devuelve 1 si ya está ordenado, 0 si necesita swap
}

t_list *create_node(int value) {
    t_list *node = (t_list *)malloc(sizeof(t_list));
    if (!node)
        return NULL;
    node->data = value;
    node->next = NULL;
    return node;
}

void print_list(t_list *lst) {
    while (lst) {
        printf("%d -> ", lst->data);
        lst = lst->next;
    }
    printf("NULL\n");
}

void free_list(t_list *lst) {
    t_list *tmp;
    while (lst) {
        tmp = lst;
        lst = lst->next;
        free(tmp);
    }
}

int main() {
    // Crear lista manualmente: 4 -> 2 -> 5 -> 1 -> 3
    t_list *lst = create_node(45);
    lst->next = create_node(21);
    lst->next->next = create_node(533);
    lst->next->next->next = create_node(11);
    lst->next->next->next->next = create_node(-3);

    printf("Lista antes de ordenar:\n");
    print_list(lst);

    lst = sort_list(lst, ascending);

    printf("Lista después de ordenar:\n");
    print_list(lst);

    free_list(lst);
    return 0;
}