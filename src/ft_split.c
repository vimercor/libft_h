/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_split.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/08 16:06:32 by vito          #+#    #+#                 */
/*   Updated: 2026/10/08 18:02:25 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t count_word(char const *s, char c)
{   
    size_t i;
    size_t count;
    int validation;

    count = 0;
    i = 0;
    validation = 0;
    while (s [i] != '\0')
    {
        while (s[i] != 0 && s[i] == c)
        {
            validation = 0;
            i++;
        }
        while (s[i] != 0 && s[i] != c)
        {
            if (validation == 0)
            {
                validation = 1;
                count ++;
            }
            i++;
        }
    }
    return (count);
}

int malloc_go_well(char **arr, int position, size_t len)
{   
    int i;
    i = 0;
    
    arr[position] = malloc(sizeof(char) * (len + 1));
    if (arr[position] == NULL)
    {
        while (i < position)
        {
            free(arr[i]);
            i++;
        }
        free(arr);
        return (0);
    }
    return (1);
}


int len_and_malloc(char **arr, char const *s, char c)
{   
    size_t len;
    int position;
    position = 0;
    len = 0;
    while (*s)
    {
        while (*s == c && *s)
            s++;
        while (*s != c && *s)
        {
            s++;
            len++;
        }
        if (len != 0)
            {
                if (malloc_go_well(arr, position, len) == 0)
                    return (0);
            }
        ft_strlcpy(arr[position], s - len, len +1);
        position ++;
        len = 0;
    }
    return (1);
}


char **ft_split(char const *s, char c)
{
    size_t cnt;
    char **arr;
    
    cnt = count_word(s,c);
    arr = malloc(sizeof(char *) * (cnt + 1));
    if (arr == NULL)
        return NULL;
    arr[cnt] = NULL;
    cnt --;
    if (len_and_malloc(arr,s,c) == 0)
        return NULL;
    else    
        return arr; 
}




#include <stdio.h>
int	main(void)
{
	char	**result;
	int		i;

	result = ft_split("hello world", ' ');
	i = 0;
	while (result && result[i])
	{
		printf("result[%d] = \"%s\"\n", i, result[i]);
		i++;
	}
	return (0);
}
