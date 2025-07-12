/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmoreira <bmoreira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 20:06:36 by bmoreira          #+#    #+#             */
/*   Updated: 2025/07/10 16:28:24 by bmoreira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	ft_print_params(char *param)
{
	while (*param)
		ft_putchar(*param++);
	ft_putchar('\n');
}

int	main(int argc, char **argv)
{
	while (argc-- > 1)
		ft_print_params(*++argv);
	return (0);
}
