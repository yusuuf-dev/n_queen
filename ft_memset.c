/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoel-you <yoel-you@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 16:44:59 by yoel-you          #+#    #+#             */
/*   Updated: 2025/08/02 17:15:07 by yoel-you         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "n_queen.h"

void    *ft_memset(void *ptr, int c, size_t byt)
{
    unsigned char   *str;
    size_t          i;

    str = (unsigned char *)ptr;
    i = 0;
    while (i < byt)
    {
        str[i] = (unsigned char)c;
        i++;
    }
    return(str);
}