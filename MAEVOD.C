#include<stdio.h>
#include<conio.h>
void main()
{
  int a[20][20],i,j,r,c,n;
  clrscr();
  printf("Enter the number of rows and columns: ");
  scanf("%d%d",&r,&c);
  printf("Enter the elements: ");
  for(i=0;i<r;i++)
  {
    for(j=0;j<c;j++)
    {
      scanf("%d",&a[i][j]);
    }
  }
  printf("Array: ");
  for(i=0;i<r;i++)
  {
    for(j=0;j<c;j++)
    {
      printf("%d\t",a[i][j]);
    }
    printf("\n\t");
  }
  for(i=0;i<r;i++)
  {
    for(j=0;j<c;j++)
    {
      n=a[i][j]%2;
      if(n==0)
      {
	a[i][j]=a[i][j]+2;
      }
      else
      {
	a[i][j]=a[i][j]+1;
      }
    }
  }
  printf("\n");
  printf("Modified Array: ");
  for(i=0;i<r;i++)
  {
    for(j=0;j<c;j++)
    {
      printf("%d\t",a[i][j]);
    }
    printf("\n\t\t");
  }
  getch();
}