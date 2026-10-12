/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstmap.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 17:24:27 by vito          #+#    #+#                 */
/*   Updated: 2026/10/12 17:37:01 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list *ft_lstmap(t_list *lst, void *(*f)(void *),void (*del)(void *))
{
    t_list *newnode;
    t_list *newlist;

    if (lst == NULL || f == NULL)
		return (NULL);
	newlist = NULL;
	newnode = NULL;
    
    while (lst != NULL)
    {
        newnode = ft_lstnew(f(lst->content));
        if (newnode == NULL)
		{
			ft_lstclear(&newlist, del);
			return (NULL);
		}
        ft_lstadd_front(&newlist,newnode);
        lst = lst->next;
    }
    return (newlist);
}

// #include <stdio.h>
// void *print_content(void *content)
// {
//     printf("%d\n", *(int *)content);
// }

//  void del_content(void *content)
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
//     ft_lstadd_front(&third,fourt);
//     ft_lstmap(fourt,print_content,del_content);
// }