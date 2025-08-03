/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_queens.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoel-you <yoel-you@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 16:33:23 by yoel-you          #+#    #+#             */
/*   Updated: 2025/08/02 18:53:50 by yoel-you         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "n_queen.h"


static char **init_matrix(int nb)
{
    char    **arr;
    int     i;    

    arr = malloc((nb + 1) * sizeof(char *));
    if (!arr)
        return (NULL);
    i = 0;
    while (i < nb)
    {
        arr[i] = malloc((nb + 1) * sizeof(char));
        if (!arr[i])
        {
            while (i > 0)
            {
                i--;
                free(arr[i]);
            }
            free(arr);
            return(NULL);
        }
        i++;
    }
    i = 0;
    while (i < nb)
    {
        ft_memset(arr[i],0,sizeof(arr[i]));
        int j = 0;
        while (j < nb)
        {
            arr[i][j] = '0';
            j++;
        }
        i++;
    }
    arr[i] = NULL;
    return (arr);    
}

char    **get_queens(int nb)
{
    char    **map;


    map = init_matrix(nb);
    if (!map)
        return (NULL);
    return (map);    
}
