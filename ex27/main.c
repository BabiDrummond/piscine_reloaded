/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmoreira <bmoreira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/12 17:17:46 by bmoreira          #+#    #+#             */
/*   Updated: 2025/07/12 20:40:49 by bmoreira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>

int	main(int argc, char **argv)
{
	int		file;
	char	c;

	if (argc > 2)
	{
		write(1, "Too many arguments.\n", 20);
		return (1);
	}
	if (argc < 2)
	{
		write(1, "File name missing.\n", 19);
		return (1);
	}
	file = open(argv[1], O_RDONLY);
	while (read(file, &c, 1) > 0)
		write(1, &c, 1);
	close(file);
}
