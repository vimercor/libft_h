/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstsize.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 15:25:00 by vito          #+#    #+#                 */
/*   Updated: 2026/10/12 15:37:50 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_lstsize(t_list *lst)
{
    int i;
    i = 0;
    while (lst != NULL)
    {
        i++;
        lst = lst->next;
    }

    return (i);
}

// #include <stdio.h>
// int main()
// {
//     int a;
//     int b;
//     a =5;
//     b = 6;
//     t_list *first = ft_lstnew(&a);
//     t_list *second = ft_lstnew(&b);
//     ft_lstadd_front(&first,second);
//     printf("%d",ft_lstsize(first));
    
// }