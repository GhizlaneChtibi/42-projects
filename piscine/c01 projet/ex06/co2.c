#include <stdio.h>
void    move_zeros(int tab[],int len){
    int i =0;
    int c =0;
        while((i < (len - 1)) 
            if(tab[i] == 0){
            c++;
            tab[i] = tab[i+1];
            i++;
            tab[i+1] = 0;
        }
        while((c != 0)&& (i< len )){
            tab[i] = 0;
            c--;
            i++;
        }
}
int main(){
    int t[] = {1,0,2,0,3,0,6,8};
    int len = 8;
    int k ;
    k = move_zeros(t,len);
    printf("%d",k);
    return 0;
}