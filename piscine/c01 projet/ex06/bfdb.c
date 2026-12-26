#include <unistd.h>


void cr(char *cipher,char *key,char a , char b){
  char result;
  
    if((*cipher - (*key - 'a')) >= a){
      result = *cipher - (*key - 'a');
    }
      else{
        result = (*cipher - (*key - 'a')) + 26 ;
      }
      write(1,&result,1);
  }
  


void crypto(char *cipher, char *key){
  char *p;
  p = key;
    while(1){
      key = p;
      while(*key && *cipher){
      if(*key >= 'A' && *key <= 'Z'){
      *key = *key + 32;
    }
      
      if(*cipher >= 'a' && *cipher <= 'z'){
        cr(cipher,key,'a','z');
      }
      else if(*cipher >= 'A' && *cipher <= 'Z'){
        cr(cipher,key,'A','Z');
      }
      else{
        write(1,cipher,1);
      }
      key++;
      cipher++;
      }
      if(*cipher == '\0'){
        break;
      }
    }
  }
  
  int main(){
    char cipher[] = "rijvsuyvjn";
    char key[] = "key";
    crypto(cipher,key);
    return 0;
  }
  
  
  
  
  