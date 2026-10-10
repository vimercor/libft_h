/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_putstr_fd.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/10 11:31:42 by vito          #+#    #+#                 */
/*   Updated: 2026/10/10 11:55:02 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_putstr_fd(char *s, int fd)
{
    int strl;

    strl = (int)ft_strlen(s);
    write(fd,s,strl);
}

// int main ()
// {
//     ft_putstr_fd("kdojdos\n",1);
//     ft_putstr_fd("",1);
//     ft_putstr_fd("\0",1);
//     ft_putstr_fd("fih\0bfi 0  0f\n ggh\0",1);
// }