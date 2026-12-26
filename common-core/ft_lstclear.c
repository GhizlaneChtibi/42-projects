/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:36:43 by gchtibi           #+#    #+#             */
/*   Updated: 2026/11/16 20:38:19 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current;
	t_list	*node;

	if (!lst || !del)
		return ;
	current = *lst;
	while (current != NULL)
	{
		node = current->next;
		del(current->content);
		free(current);
		current = node;
	}
	*lst = NULL;
}
