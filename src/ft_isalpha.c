/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isalpha.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/29 13:42:32 by vimercor      #+#    #+#                 */
/*   Updated: 2026/09/29 14:22:54 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(char c)
{
	if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122))
		return (1);
	else
		return (0);
}
// #include <stdio.h>
// int main()
// {
// 	printf("%d",ft_isalpha('A'));
// 	printf("%d",ft_isalpha('4'));
// 	printf("%d",ft_isalpha('Z'));
// 	printf("%d",ft_isalpha('/'));
// 	printf("%d",ft_isalpha('1'));
// 	printf("%d",ft_isalpha('z'));
// }