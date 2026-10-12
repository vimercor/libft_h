/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstdelone.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 16:11:18 by vito          #+#    #+#                 */
/*   Updated: 2026/10/12 17:10:18 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_lstdelone(t_list *lst, void (*del)(void *))
{
    if (lst == NULL || del == NULL)
        return;
    
		del(lst->content);
		free(lst);
}

// void del_content(void *content)
// {
//     (void)content;
// }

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
//     ft_lstlast(third);
//     ft_lstdelone(third, del_content);
// }
