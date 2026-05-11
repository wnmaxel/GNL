/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axweinma <axweinma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 16:39:24 by axweinma          #+#    #+#             */
/*   Updated: 2026/05/11 21:08:27 by axweinma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char *get_next_line(int fd)
{
    char *buffer;
    char *dst;
    int i;

    i = 0;
    if (fd == -1)
        return ;
    if (read(fd, buffer, BUFFER_SIZE) == -1)
        return NULL;

    while ((read(fd, buffer, BUFFER_SIZE) <= 0))
        return NULL;

    while (read(fd, buffer, BUFFER_SIZE) >= 1)
    {
        dst[i] = buffer[i];
        i++;
    }
    return(dst);
}

int main(void)
{
    int fd;
    fd = open("./text.txt", O_RDONLY);//O_WRONLY O_RDWR //r
    get_next_line(fd);
    
}