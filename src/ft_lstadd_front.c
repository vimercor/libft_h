/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstadd_front.c                                  :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 08:57:07 by vito          #+#    #+#                 */
/*   Updated: 2026/10/12 15:34:44 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_lstadd_front(t_list **lst, t_list *new)
{
    if (lst != NULL && new != NULL)
	{
        new->next = *lst;
        *lst = new;
    }
}

// #include <stdio.h>
// int main ()
// {
//     int a;
//     int b;
//     a = 5;
//     b = 6;
    
//     t_list *first = ft_lstnew(&a);
//     t_list *second = ft_lstnew(&b);

//     // first->next = second;
//     // printf("%d\n", *(int *)first->content);
//     // printf("%d\n", *(int *)first->next->content);
//     ft_lstadd_front(&first,second);
//     printf("%d\n", *(int *)first->next->content);
    
// }