/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstnew.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 08:48:58 by vito          #+#    #+#                 */
/*   Updated: 2026/10/12 15:19:00 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list *ft_lstnew(void *content)
{
    t_list *node;

    node = (t_list *)malloc(sizeof(t_list));
    node ->content = content;
    node -> next = NULL;
    return(node);
}

// #include <stdio.h>
// int main ()
// {
//     t_list vito;
//     int n;
//     n = 5;
//     printf("%d",*(int *) (ft_lstnew(&n)->content));
// }