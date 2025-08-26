#include<iostream>
 using namespace  std;
class item {
       
      int id;
      int price;

      public :
         void setDetails(void){
            cout << "Enter Details"<<endl;
            cin >> id >> price;


         }
         void displayPrice (void){
            cout<< "the price of id "<<id << "is"<<price <<endl;
          
         }

};
 item  newprice( item a, item b)
 {    item c
     c.id = (a.id +b.id);
    c.price = (a.price + b.price);
      
    return c;

 }

 int main()
 {
    item tea_10,tea_20,tea_30;
     tea_10.setDetails();
     tea_20.setDetails();

     tea_30 = newprice(tea_10,tea_20);
     tea_30.displayPrice();

 }
  