# include <stdio.h>
int main(){
    int n = 0 ;
    for(int i = 0;i< 5;i++){
        n++;
        for (int j = 0; j < n; j++)
        {
           printf("o ");
        }
        printf("\n");
    }
return 0;
}