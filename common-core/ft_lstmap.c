/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:36:43 by gchtibi           #+#    #+#             */
/*   Updated: 2026/11/18 19:06:30 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *f(void *content){
	int i;
	char *s;
	s = content;
	i = 0;
	while(s[i]){
		if(s[i] == 'e'){
			s[i] = '9';
		}
		i++;
	}
	return (s);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_lst;
	t_list	*new_elem;
	void	*content;

	if (!lst || !f || !del)
		return (NULL);
	new_lst = NULL;
	while (lst)
	{
		content = f(lst->content);
		new_elem = ft_lstnew(content);
		if (!new_elem)
		{
			del(content);
			ft_lstclear(&new_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&new_lst, new_elem);
		lst = lst->next;
	}
	return (new_lst);
}


int main(){
	t_list *lst = NULL;
	t_list *node1;
	t_list *node2;
	t_list *tmp;
	t_list *map;
	node1 = ft_lstnew(ft_strdup("hello world"));
	node2 = ft_lstnew(ft_strdup("just test"));
	if(!node1 || !node2){
		return (0);
	}
	ft_lstadd_back(&lst,node1);
	ft_lstadd_back(&lst,node2);
	tmp = lst;
	while(tmp != NULL){
		printf("%s\n",(char *)tmp -> content);
		tmp = tmp -> next;
	}
	map = ft_lstmap(lst,f,free);
	tmp = map;
	while(tmp){
		printf("%s\n",(char *)tmp -> content);
		tmp = tmp -> next;
	}
	ft_lstclear(&lst,free);
	//ft_lstclear(&map,free);
}