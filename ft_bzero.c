/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_bzero.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/01 16:42:14 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/03 10:50:00 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	char	*p;

	p = s;
	while (n > 0)
	{
		*p = 0;
		p++;
		n--;
	}
}

// int	main(void)
// {
//     unsigned char data[] = {1, 2, 3, 4, 5, 6};
// 	int i;
//     ft_bzero(data, 3);
//     while (i < 6)
// 	{
// 		printf("%d ", data[i]);
// 		i++;
// 	}
// }
// #include <string.h>
// int	main(void)
// {
//     unsigned char data[] = {1, 2, 3, 4, 5, 6};
// 	int i;
//     bzero(data, 4);
//     while (i < 6)
// 	{
// 		printf("%d ", data[i]);
// 		i++;
// 	}
// }
