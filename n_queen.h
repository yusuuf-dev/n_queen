/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   n_queen.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoel-you <yoel-you@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 15:52:47 by yoel-you          #+#    #+#             */
/*   Updated: 2025/08/03 11:39:06 by yoel-you         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef N_QUEEN_H
#define N_QUEEN_H

#include <unistd.h>
#include <stdlib.h>


void    ft_putstr(char *str);
int     ft_atoi(char *str);
void    *ft_memset(void *ptr, int c, size_t byt);
char    **generate_board(int nb);
void    put_queens(char **map, int nb);

#endif