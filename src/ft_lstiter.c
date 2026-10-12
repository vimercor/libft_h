/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstiter.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 17:15:33 by vito          #+#    #+#                 */
/*   Updated: 2026/10/12 17:21:12 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_lstiter(t_list *lst, void (*f)(void *))
{
    t_list *current;
    t_list *nextlst;

    if (lst == NULL || f == NULL)
        return;
    
	current = lst;

    while (current != NULL)
		{
			nextlst = current->next;
			f(current->content);
			current = nextlst;
		}
}


// #include <stdio.h>
// void print_content(void *content)
// {
//     printf("%d\n", *(int *)content);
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
//     ft_lstiter(fourt,print_content);
// }