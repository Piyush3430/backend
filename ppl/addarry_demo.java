import java.lang.*;
public  class addarry_demo
{
public static void main(String[] args)
{
int a[][]={{10,20,30},{40,50,60}};
int b[][]={{1,2,3},{4,5,6}};
int c[][]=new int[2][3];
int i=0;
int j=0;

for(i=0;i<2;i++)
{
	for(j=0;j<3;j++)
{c[i][j]=a[i][j]+b[i][j];
}
}
for(i=0;i<2;i++)
{
	for(j=0;j<3;j++)
{ System.out.println(c[i][j]+"");
}
System.out.println();
 }
}
}