import java.lang.*;
public class Array1_demo
{
public static void main(String[] args)
{
int a[]=new int[4];
a[0]=10;
a[1]=20;
a[2]=30;

int sum=0;
int b=a.length;
for(int i=0;i<b;i++)
{
System.out.println(a[i]);
sum=sum+a[i];

}
System.out.println(sum);
}
}