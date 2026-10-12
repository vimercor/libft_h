/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstclear.c                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 16:59:53 by vito          #+#    #+#                 */
/*   Updated: 2026/10/12 17:10:07 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_lstclear(t_list **lst, void (*del)(void*))
{
    t_list *current;
    t_list *nextlst;

    if (lst == NULL || del == NULL)
        return;
    
	current = *lst;
    while (current != NULL)
		{
			nextlst = current->next;
			del(current->content);
			free(current);
			current = nextlst;
		}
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
//     ft_lstadd_front(&third,fourt);
//     ft_lstclear(&fourt, del_content);
// }
