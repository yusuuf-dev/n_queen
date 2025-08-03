/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_queens.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoel-you <yoel-you@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 17:57:22 by yoel-you          #+#    #+#             */
/*   Updated: 2025/08/03 12:11:43 by yoel-you         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "n_queen.h"

int     valid_track(char **map, int y, int x)
{
    int    i;
    int    j;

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
    i = y;
    j = x;
    while (map[i] && map[i][j])
    {
        i++;
        j++;
        if (map[i] && map[i][j] == 'k')
            return (0);
    }
    
    i = y;
    j = x;
    while (i > 0 && j > 0)
    {
        i--;
        j--;
        if (map[i] && map[i][j] == 'k')
            return (0);
    }


    i = y;
    j = x;
    while (i > 0 && map[i][j])
    {
        i--;
        j++;
        if (map[i] && map[i][j] == 'k')
            return (0);
    }
    
    i = y;
    j = x;
    while (i > 0 && map[i][j])
    {
        i--;
        j++;
        if (map[i] && map[i][j] == 'k')
            return (0);
    }
    
    return (1);
}

void     recursive(char **map, int y ,int x ,int  nb)
{
    int     i;
    
    if (y == nb)
        return;
    i = 0;
    while (x + i < nb)
    {
        if (valid_track(map,y,x + i))
        {
            map[y][x + i] = 'k';
            break;
        }
        i++;
    }
    i = 0;
    while (i < nb)
    {
        recursive(map,y+1,i,nb);
        i++;
    }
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

int     count_queens(char **map)
{
    int     count;
    int     i;
    int     j;

    count = 0;
    i = 0;
    while (map[i])
    {
        j = 0;
        while (map[i][j])
        {
            if (map[i][j] == 'k')
                count++;
            j++;
        }
        i++;
    }
    return (count);
}

void    put_queens(char **map, int nb)
{
    int     i;
    int     j;

    i = 0;
    j = 0;
    while(map[i])
    {
        recursive(map,i,j,nb);
        if (count_queens(map) == nb)
            break;
        else
        {
            j++;
            if (j == nb)
                return;
            reset_map(map,nb);
            i = 0;
            continue;
        }
        i++;
    }
}
