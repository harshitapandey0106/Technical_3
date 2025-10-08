#include <stdio.h>
int sum(int a[2][3]){int s=0;for(int i=0;i<2;i++)for(int j=0;j<3;j++)s+=a[i][j];return s;}
int main(){int a[2][3]={{1,2,3},{4,5,6}};printf("%d\n",sum(a));return 0;}