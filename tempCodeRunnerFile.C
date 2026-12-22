#include <stdio.h>

int st,end,count=0;

int main()
{
    printf("ENTER YOUR STARTING NUMBER : ");
    scanf("%d",&st);
    printf("ENTER YOUR ENDING NUMBER : ");
    scanf("%d",&end);
for(int i = st;i<=end;i++)
{ count=0;
  for(int j=1;j<=end;j++)
  {
    if(i/j == 1)
    {
    count++;
    }
  }
  if(count >2)
  {  
  printf("\n%d IS A PRIME NUMBER",i);
  }
}



}