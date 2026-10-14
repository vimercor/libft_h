/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isalpha.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/29 13:42:32 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/13 13:59:21 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122))
		return (1);
	else
		return (0);
}

// #include <stdio.h>
// #include <ctype.h>
// int main()
// {
// 	int i;

// 	i = -1;
// 	while (i < 530){
// 		if (ft_isalpha(i) != isalpha(i))
// 		{
// 			printf("error i = %d 	is alpha = %d\n",i,isalpha(i));
// 			printf("error i = %d  ft is alpha = %d\n",i,ft_isalpha(i));
// 		}
// 		i ++;
// 	}
// }