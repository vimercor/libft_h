/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstadd_back.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 15:50:39 by vito          #+#    #+#                 */
/*   Updated: 2026/10/12 16:08:37 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_lstadd_back(t_list **lst, t_list *new)
{
    t_list *last;
    if (lst == NULL || new == NULL)
        return;
    if (*lst == NULL)
    {
        *lst = new;
        return;
    }
    last = ft_lstlast(*lst);
    last->next = new;    
}

// #include <stdio.h>
// int main()
// {
//     int a;
//     int b;
//     int c;
//     int d;
//     a =5;
//     b = 6;
//     c = 7;
//     d = 8;
//     t_list *first = ft_lstnew(&a);
//     t_list *second = ft_lstnew(&b);
//     t_list *third = ft_lstnew(&c);
//     t_list *fourt = ft_lstnew(&d);
//     ft_lstadd_front(&first,second);
//     ft_lstadd_front(&second,third);
//     ft_lstadd_back(&third, fourt);
//     printf("%d", *(int *)ft_lstlast(third)->content);
// }
