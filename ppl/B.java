import java.lang.*;
class A
{
int x=10;
}
class B extends A
{
int x=20;
public void display()
{
System.out.println(super.x);
}
}
public static void main(String[] args)
{
B obj1=new B();
obj1.display();
}