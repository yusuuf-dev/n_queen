/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   n_queen.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoel-you <yoel-you@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 15:52:43 by yoel-you          #+#    #+#             */
/*   Updated: 2025/08/03 10:57:48 by yoel-you         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "n_queen.h"

int main(int ac, char **av)
{
    int     nb;
    char    **map;

    if (ac != 2)
    {
        ft_putstr("enter only number of queens\n");
        return (0);
    }
    nb = ft_atoi(av[1]);
    if (nb == 0)
    {
        ft_putstr("enter valid number we only accept numbers between 4 - 9\n");
        return (0);
    }
    map = generate_board(nb);
    put_queens(map,nb);
    nb = 0;
    while (map[nb])
    {
        ft_putstr(map[nb]);
        ft_putstr("\n");
        nb++;
    }
    return (0);
}
