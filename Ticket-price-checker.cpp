#include<iostream>
#include<conio.h>
#include<string>
using namespace std;

int main(){

int age,day;
char seat;
  cout<<"Age: ";
  cin>>age;
  cout<<"Day (1= Mon ...7 = Sun): ";
  cin>>day;
  cout<<"Seat (R = Regular, P = Premium, V = VIP): ";
 cin>>seat;
//DAY CHECK
if(age<0 || age>120){
    cout<<"Invalid Age"<<endl;
    return 1;
}
if(day<1|| day>7){
    cout<<"Invalid Day";
    return 1;
}
//seat price
 int seatPrice =0;
 string seatName;
 switch(seat){
     case 'r':
     case 'R':
    seatPrice=300;
    seatName ="Regular";
    break;

    case 'p':
    case 'P':
   seatPrice =450;
    seatName ="Premium";
    break;

    case 'v':
     case 'V':
    seatPrice =650;
    seatName ="VIP";
    break;

   default:
       cout<<"Invalid Seat Type"<<endl;
       return 1;
 }

//age group with discount
 string group;
 int discountPercent = 0;
 if(age<3){
    group = "Baby (under 3)";
    discountPercent = 100;

 }

else if(age<=12){
    group = "Child";
    discountPercent = 50;

 }
else if(age<=59){

    group = "Adult";
    discountPercent = 0;

 }
else{

    group = "Senior";
    discountPercent =30;

 }
//switch on day to set dayName
 string dayName;
 switch(day){
 case 1: dayName = "Monday"; break;
     case 2: dayName = "Tuesday"; break;
    case 3: dayName = "Wednesday";break;
    case 4: dayName = "Thursday"; break;
   case 5: dayName = "Friday"; break;
   case 6: dayName = "Saturday"; break;
   case 7: dayName = "Sunday "; break;
 }
//6

int weekendFee =0;
if( day>=6){
    if(age>=3){
        weekendFee = 50;
    }
}
else{
    if(age>=60){
        discountPercent = discountPercent+10;
    }
}
//7
int discount = seatPrice *discountPercent/100.0;
int total = seatPrice - discount + weekendFee;


    cout<<"\n+_____________________+\n\n";

    cout<<" CINEMA TICKET \n";
    cout<<"\n+_____________________+\n";

    cout<< "Day: "<<dayName<<endl;
    cout<< "Seat: "<<seatName<<" ("<< seatPrice<< " taka) "<<endl;
    cout<<" Age group: "<<group<<endl;
        cout<< " Discount: " <<discountPercent<<"%(-"<<discount<<" taka ) "<<endl;
    cout<< " Weekend Fee: " <<weekendFee<<" taka"<<endl;
    cout<< "Total: "<<total<<" taka"<<endl;


    cout<<"\n+_____________________+\n";

int saved = seatPrice + weekendFee - total;
if(saved>0){
    cout<<"You saved "<<saved << " taka "<<endl;
}
else{

    cout<<"Full price ticket.Enjoy the movie !"<<endl;
}


getch();
}
