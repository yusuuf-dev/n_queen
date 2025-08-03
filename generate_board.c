/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   generate_board.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoel-you <yoel-you@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 16:33:23 by yoel-you          #+#    #+#             */
/*   Updated: 2025/08/03 11:43:49 by yoel-you         ###   ########.fr       */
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
    return (arr);    
}

char    **generate_board(int nb)
{
    char    **map;
    int     i;
    int     j;

    map = init_matrix(nb);
    if (!map)
        return (NULL);
    i = 0;
    while (i < nb)
    {
        ft_memset(map[i],0,sizeof(map[i]));
        j = 0;
        while (j < nb)
        {
            map[i][j] = '0';
            j++;
        }
        i++;
    }
    map[i] = NULL;
    return (map);    
}
