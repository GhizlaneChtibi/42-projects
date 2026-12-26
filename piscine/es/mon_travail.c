#include <unistd.h>

void    ft_print_combn(int n)
{
        int             i;
        int             j;
        int k;
        char    tmp;
        char    T[n];

        i = 0;
        j = 0;
        k = 0;
        tmp = '0';
        while ((i <= n) && (j <= 9)){
                        T[i] = j + '0';
                        i++;
                        j++;
        }
        write(1,T,10);
        write(1, "\n",1);
        while (k <= 9) {
                i = 1;
                j = i + 1;
                while ((i <= 8) && (j <= 9)){
                        tmp = T[i];
                        T[i] = T[j];
                        T[j] = tmp;
                        write(1,T,10);
                        write(1, "\n",1);
                        j++;
                        i++;
                }
                tmp = T[1];
                T[1] = T[0];
                T[1] = tmp;
                k++;
        }

}
int main(){
        ft_print_combn(9);
        return 0;
}
















my work :


char	*ft_strcpy(char *dest, char *src){
	int i;
	i= 0;
	while(src[i] != '\0'){
		dest[i] = src[i];
	}
	dest[i] = '\0';
	return dest;
}


int main(){
	char *src;
	char dest[20];
	src = "hello";
	ft_strcmp(src,dest);
	return 0;
}

int	ft_min(int a,int b){
	int min;
	if (a>b){
		min = b}
	else{
		min = a;
	}
	return min ;
}


int ft_count_char(char *str; char c){
	int i;
	int k;
	i=0;
	k=0;
	while(str[i] != '\0'){
		if(str[i] == c){
			k++;
		}
		i++;
	}
	return c;
}



void	ft_print_reverse(char *str){
	char tmp;
	int i;
	i=0;
	while(str[i] != '\0'){
		tmp = str[i];
}
}


int ft_str_is_numeric(char *str){
	int i;
	int k;
	char c;
	i=0;
	k=0;
	while(str[i] != '\0'){
		for(k = 0 ; k<=9 ; k++){
			c = k +'0';
			if (str[i] == c){
				return 0;
			}
		}
		i++;
	}
	return 1;
}





int ft_dtr_is_alpha(char *str){
	int i ;
	int k;
	k=0;
	i=0;
	while(str[i] != '\0'){
		if(!((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))){
			return 0;
		}
		else{
			k = 1;
		}
		i++;
	}
		return 1;
}













22-----------


/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/13 20:16:36 by gchtibi           #+#    #+#             */
/*   Updated: 2026/08/13 20:51:35 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_swap(int *a, int *b){
	int tmp;
	tmp = *a;
	*a = *b;
	*b= tmp;
	write(1,&a,1);
	write(1,&b,1);
}
int main(){
	int a;
	int b;
	a=1;
	b=2;
	ft_swap(&a,&b);
	return 0;
}







#include <unistd.h>



void	ft_atoi(char *str){
	int i;
	i = 0;
	while (str[i] != '\0'){
		write(1, &str[i],1);
		i++;
	}
}

void	upper( char *str){
	int i;
	i = 1;

	if(str[0] >='a'&& str[0] <= 'z'){
		str[0] = str[0] - 32;
		write(1,&str[0],1);
	}
	else{
		write(1,&str[0],1);
	}
	while(str[i] != '\0'){
		if(str[i]>='A'&& str[i] <= 'Z'){
			str[i] = str[i] + 32;
                	write(1,&str[i],1);
		}
		else{
			write(1,&str[i],1);
		}
		i++;
	}
}





int main( int argc , char **argv){
	int i;
	int j;
	i=1;
	while(i< argc){
		j=0;
		while(argv[i][j] != '\0'){
			write(1,&argv[i][j],1);
			j++;
		}
		write(1,"\n",1);
		i++;
	}
	return 0;
}













