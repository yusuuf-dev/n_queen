/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_queens.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoel-you <yoel-you@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 17:57:22 by yoel-you          #+#    #+#             */
/*   Updated: 2025/08/02 19:24:02 by yoel-you         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "n_queen.h"

int     valid_track(char **map, int y, int x)
{
    int    i;
    // int    j;

    // check on x direction
    i = x;
    while (map[y][i])
    {
        i++;
        if (map[y][i] == 'k')
            return (0);
    }
    
    i = x;
    while (i > 0)
    {
        i--;
        if (map[y][i] == 'k')
            return (0);
    }
    
    // check on y direction
    i = y;
    while (map[i] && map[i][x])
    {
        i++;
        if (map[i] && map[i][x] == 'k')
            return (0);
    }
    
    i = y;
    while (i > 0)
    {
        i--;
        if (map[i][x] == 'k')
            return (0);
    }

    // check on same postion both
    // i = y;
    // j = x;
    // while (map[i] && map[i][j])
    // {
    //     i++;
    //     j++;
    //     if (map[i][j] == 'k')
    //         return (0);
    // }
    
    // i = y;
    // j = x;
    // while (i > 0 && j > 0)
    // {
    //     i--;
    //     j--;
    //     if (map[i][j] == 'k')
    //         return (0);
    // }
    
    return (1);
}

int     flood_fill(char **map, int y, int x)
{
    int index;

    index = 0;
    if (map[y][x] == '0' && valid_track(map,y,x))
    {
        map[y][x] = 'k';
        return (1);
    }
    else
        return (0);
    /*if (map[y][x + 1])
        index += flood_fill(map,y,x + 1);
    if (x > 0 && map[y][x + 1] == '0')
        index += flood_fill(map,y,x - 1);
    if (map[y + 1] )
        index += flood_fill(map,y + 1,x);
    if (y > 0 && map[y][x + 1] == '0')
        index += flood_fill(map,y -1,x);*/
    return(index);
}

void    reset_map(char **map, int nb)
{
    int     i;
    int     j;

    i = 0;
    while (map[i])
    {
        j = 0;
        while (j < nb)
        {
            map[i][j] = '0';
            j++;
        }
        i++;
    }
}

void    put_queens(char **map, int nb)
{
    int     i;
    int     j;
    int     res;

    i = 0;
    res = 0;
    while (map[i])
    {
        j = 0;
        while (map[i][j])
        {
            if (flood_fill(map,i,j))
            {
                res++;
                break;
            }
            /*if (res == nb)
                break;
            else
                reset_map(map,nb);*/
            j++;
        }
        if (res == nb)
            break;
        i++;
    }
}
