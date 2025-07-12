/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmoreira <bmoreira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 21:14:09 by bmoreira          #+#    #+#             */
/*   Updated: 2025/07/10 21:37:12 by bmoreira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	diff;
	int	*range;

	i = 0;
	diff = max - min + 1;
	if (min >= max)
		return (NULL);
	range = malloc(sizeof(int) * diff);
	while (i < diff)
		range[i++] = min++;
	return (range);
}
