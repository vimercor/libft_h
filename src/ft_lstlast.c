/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstlast.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 15:38:18 by vito          #+#    #+#                 */
/*   Updated: 2026/10/12 15:59:47 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list *ft_lstlast(t_list *lst)
{
    if (lst == NULL)
        return (NULL);
        
    while (lst->next != NULL)
        lst = lst->next;

    return (lst);
}

// #include <stdio.h>
// int main()
// {
//     int a;
//     int b;
//     int c;
//     a =5;
//     b = 6;
//     c = 7;
//     t_list *first = ft_lstnew(&a);
//     t_list *second = ft_lstnew(&b);
//     t_list *third = ft_lstnew(&c);
//     ft_lstadd_front(&first,second);
//     ft_lstadd_front(&second,third);
//     t_list *last = ft_lstlast(third);
//     printf("%d", *(int *) last->content);
    
// }