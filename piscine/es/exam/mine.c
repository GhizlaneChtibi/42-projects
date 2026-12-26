/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mine.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 10:31:20 by gchtibi           #+#    #+#             */
/*   Updated: 2026/08/20 11:48:50 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	decrypt_vigenere(char *cipherText, char *key){
	char result ;
	char *p;

	p = key;
	while(1){
		key = p;
		while((*cipherText)&&(*key)){
			result = *cipherText - (*key - 'a');
			 write(1,&result,1);
			 cipherText++;
			 key++;
		}
		if(*cipherText){
			break;
		}
	}
}
int main(){
	char str[]="efghij";
	char key[]="d";
	decrypt_vigenere(str,key);
	return 0;
}

