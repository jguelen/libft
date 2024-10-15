/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/15 13:37:30 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/15 15:00:34 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

static int	ft_isalpha(int c)
{
	return ((unsigned char) c >= 'a' && (unsigned char) c <= 'z'
		|| (unsigned char) c >= 'A' && (unsigned char) c <= 'Z');
}

static int	ft_isdigit(int c)
{
	return ((unsigned char) c <= '9' && (unsigned char) c >= '0');
}

int	ft_isalnum(int c)
{
	return (ft_isalpha(c) || ft_isdigit(c));
}
