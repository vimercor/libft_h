/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_putnbr_fd.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/10 11:47:44 by vito          #+#    #+#                 */
/*   Updated: 2026/10/10 16:10:46 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_putnbr_fd(int n, int fd)
{
    int sign;
    sign = 1;
    if (n == -2147483648)
	{
        ft_putstr_fd("-2147483648", fd);
        return ;
    }
    if (n == 2147483647)
	{
        ft_putstr_fd("2147483647", fd);
        return ;
    }
    if (n < 0)
    {
        ft_putchar_fd('-',fd);
        sign = -1;
    }
    n = n * sign;
    if (n >= 10)
    {
        ft_putnbr_fd(n / 10, fd);
        ft_putchar_fd((n % 10) + '0',fd);
    }
    else
        ft_putchar_fd((n % 10) + '0',fd);
}

// int main ()
// {
//     ft_putnbr_fd(0,1);
//     ft_putnbr_fd(-2147483648,1);
//     ft_putnbr_fd(2147483647,1);
//     ft_putnbr_fd(-455,1);
//     ft_putnbr_fd(455,1);
//     ft_putnbr_fd(3324,1);
// }