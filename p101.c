#include <stdio.h>
#include <string.h>
void count()
{
    int i,c=0,d=0,e;
    char arr[50];
    printf("Enter the sentence : \n");
    fgets(arr,50,stdin);
    for(i=0;i<50;i++)
    {
        if(arr[i]==' ')
        {
            c++;
            e=i;
        }
    }
    printf("%c.",arr[0]);
    for(i=1;i<50;i++)
    {
        if(arr[i]==' ' && d<(c-1))
        {
            printf("%c.",arr[i+1]);
            d++;
        }
    }
    
}
int main(){
    int c;
    printf("\n Press 1 to exicute");
    scanf("%d",&c);

    switch (c)
    {
    case 1:
    void count();
        break;
    
    default:
        break;
    }
}