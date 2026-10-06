/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_atoi.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 16:09:51 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/06 17:06:44 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int ft_atoi(const char *nptr)
{
	int i;
	int res;
	int sign;
	res = 0;
	sign = 1;

	i = 0;

	while (nptr[i] != '\0')
	{	
		while((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32)
			i++;
		if (nptr[i] == '-' || nptr[i] == '+')
		{
			if (nptr[i] == '-')
			{
				sign = -1;
				i++;
			}
			else
				i++;
		}
		
		while (ft_isdigit(nptr[i]) == 1)
		{
			res = 10 * res + nptr[i] - '0';
			i ++;
		}
		return(res * sign);	
	}  
	return (0);                                                                                      
}

// #include <stdlib.h>
// int main ()
// {
// 	char txt[10] = "-3h3";
// 	printf("%d", ft_atoi(txt));
// 	printf("%d", atoi(txt));
// }