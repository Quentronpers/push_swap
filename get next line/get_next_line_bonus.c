/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 10:45:38 by qdecross          #+#    #+#             */
/*   Updated: 2025/12/12 15:42:28 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static char	*ft_error_clean(char *buf, char **remain)
{
	if (buf && (!remain || buf != *remain))
		free(buf);
	if (remain && *remain)
	{
		free(*remain);
		*remain = NULL;
	}
	return (NULL);
}

static char	*ft_fill_line(int fd, char **remain, char *buf)
{
	ssize_t		read_s;
	char		*temp;

	read_s = 1;
	while (read_s > 0)
	{
		read_s = read (fd, buf, BUFFER_SIZE);
		if (read_s == -1)
			return (ft_error_clean(NULL, remain));
		if (read_s == 0)
			break ;
		buf[read_s] = 0;
		temp = ft_strjoin(*remain, buf);
		if (!temp)
			return (ft_error_clean(NULL, remain));
		if (*remain)
			free(*remain);
		*remain = temp;
		if (ft_strchr(buf, '\n') != NULL)
			break ;
	}
	if (*remain && **remain == '\0')
		return (ft_error_clean(NULL, remain));
	return (*remain);
}

static char	*ft_set_remain(char *line)
{
	char		*remain_c;
	size_t		i;

	i = 0;
	while (line[i] != '\n' && line[i] != '\0')
		i++;
	if (line[i] == 0)
		return (NULL);
	if (line[i + 1] == 0)
		return (NULL);
	remain_c = ft_substr(line, i + 1, ft_strlen(line) - i - 1);
	if (!remain_c)
	{
		line[i + 1] = 0;
		return (NULL);
	}
	line[i + 1] = 0;
	return (remain_c);
}

char	*get_next_line(int fd)
{
	static char	*remain[FD_MAX];
	char		*buf;
	char		*temp_big_line;
	char		*final_line;

	if (fd < 0 || fd >= FD_MAX || BUFFER_SIZE <= 0)
		return (NULL);
	if (remain[fd] && ft_strchr(remain[fd], '\n'))
		temp_big_line = remain[fd];
	else
	{
		buf = malloc (sizeof(char) * (BUFFER_SIZE + 1));
		if (!buf)
			return (ft_error_clean(NULL, &remain[fd]));
		temp_big_line = ft_fill_line(fd, &remain[fd], buf);
		free(buf);
	}
	if (!temp_big_line)
		return (NULL);
	remain[fd] = ft_set_remain(temp_big_line);
	final_line = ft_substr(temp_big_line, 0, ft_strlen(temp_big_line));
	if (!final_line)
		return (ft_error_clean(temp_big_line, &remain[fd]));
	free(temp_big_line);
	return (final_line);
}

// #include <limits.h>
// #include <stdio.h>

// int main(void)
// {
// 	char	*line;
// 	int		fd;

// 	fd = open("text.txt", O_RDONLY);
// 	if (fd < 0)
// 		return (1);
// 	while ((line = get_next_line(0)) != NULL)
// 	{
// 		printf("- Iteration -");
// 		printf("[%s]", line);
// 		free(line);
// 	}
// 	close(fd);
// 	return (0);
// }
