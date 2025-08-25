#include<bits/stdc++.h>
using namespace std;
class Employee {
   
    int id;
    int salary;

  public :
    void set_data(void);
    void get_data(void);

};
void Employee::set_data(void)
{
    cout<<"Enter the id of employee"<<endl;
    cin >> id;
    salary = 122;
}
void Employee::get_data(void)
{
   cout<< "the id is "<<id<<endl;
}

int main()
{
  Employee fb[4];
  for (int i =0;i<4;i++)
  {
     fb[i].set_data();
     fb[i].get_data();
  }
}