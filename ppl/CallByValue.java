//call by value
import java.lang.*;
class A
{
void fun(int a)
{
a=a+7;
}
}
public class CallByValue
{
public static void main(String[] args)
{
int a=5;
A obj1=new A();
obj1.fun(a);
System.out.println("a="+a);
}
}