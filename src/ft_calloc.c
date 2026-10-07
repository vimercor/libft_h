/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_calloc.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/07 15:40:04 by vito          #+#    #+#                 */
/*   Updated: 2026/10/07 16:00:16 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_calloc(size_t n, size_t size)
{   
    unsigned char *m;
    size_t i;

    i = 0;

    if (size != 0 && n != 0 && n > SIZE_MAX / size )
        return NULL;
    
    
    m = (unsigned char *)malloc(n *size);

    if (m == NULL)
        return NULL;

    while (i < (n * size))
    {
        m[i] = 0;
        i++;
    }

    return (void *) m;
}


// #include <stdio.h>
// int main(void)
// {
//     unsigned char *mine;
//     unsigned char *original;
//     size_t i;
//     size_t total;

//     total = 5 * sizeof(int);
//     mine = ft_calloc(5, sizeof(int));
//     original = calloc(5, sizeof(int));

//     if (mine == NULL || original == NULL)
//         return (1);

//     i = 0;
//     while (i < total)
//     {
//         if (mine[i] != original[i])
//         {
//             printf("Different byte at index %zu\n", i);
//             free(mine);
//             free(original);
//             return (1);
//         }
//         i++;
//     }

//     printf("Same result\n");
//     free(mine);
//     free(original);
//     return (0);
// }