/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/18 15:33:32 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/18 16:00:43 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	lsub;
	char	*sub;
	size_t	i;

	lsub = 0;
	while (s[start + lsub] && lsub < len)
		lsub++;
	sub = (char *) malloc((lsub + 1) * sizeof(char));
	if (sub == NULL)
		return (NULL);
	i = 0;
	while (i <= lsub)
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}
