#include<bits/stdc++.h>
using namespace std;

class complexnum{
     int real;
     int imag;
     public:

       void setData(int a, int b)
       {
         real = a;
         imag = b;
       }

       void sumData(complexnum o1,complexnum o2)
       {
          real = o1.real+o2.real;
          imag = o1.imag+o2.imag;
       }
       void display(){
        cout << "the imaginary number is "<<real << "+ "<<imag <<"i"<<endl;
       }
};
int main()
{   complexnum o1,o2,o3;
   o1.setData(1,3);
   o2.setData(4,5);
  o3.sumData(o1,o2);
     
  o3.display();

}