/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_atoi.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 16:09:51 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/09 17:36:58 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	spaceidx(const char *nptr)
{
	int	i;

	i = 0;
	while (nptr[i] != '\0')
	{
		while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32)
			i++;
		break ;
	}
	return (i);
}

int	negativeidx(int i, const char *nptr)
{	
	int cnt;
	
	cnt = 0;
	while (nptr[i] != '\0' && cnt == 0)
	{
		while (nptr[i] == '-' || nptr[i] == '+')
		{
			i++;
			cnt++;
		}
		break;
	}
	if (cnt == 0 || cnt == 1)
		return (i);
	else
		return (-1);
}

int	ft_atoi(const char *nptr)
{
	int	i;
	int	res;
	int	sign;

	res = 0;
	sign = 1;
	i = 0;
	while (nptr[i] != '\0')
	{
		i = spaceidx(nptr);
		if (nptr[i] == '-')
			sign = -1;
		i = negativeidx(i, nptr);
		if (i == -1)
			return (0);
		while (ft_isdigit(nptr[i]) == 1)
		{
			res = 10 * res + nptr[i] - '0';
			i ++;
		}
		return (res * sign);
	}
	return (0);
}

// #include <stdlib.h>
// #include <stdio.h>
// int main ()
// {
// 	printf("%d\n", ft_atoi("   -3h3"));
// 	printf("%d\n", atoi("   -3h3"));
// 	printf("---------------------\n");
// 	printf("%d\n", ft_atoi("-"));
// 	printf("%d\n", atoi("-"));
// 	printf("---------------------\n");
// 	printf("%d\n", ft_atoi("   "));
// 	printf("%d\n", atoi("   "));
// 	printf("---------------------\n");
// 	printf("%d\n", ft_atoi("455"));
// 	printf("%d\n", atoi("455"));
// 	printf("---------------------\n");
// 	printf("%d\n", ft_atoi("++55"));
// 	printf("%d\n", atoi("++55"));
// }

