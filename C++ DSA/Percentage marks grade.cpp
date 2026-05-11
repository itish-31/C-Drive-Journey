#include <iostream>
using namespace std;
int main(){
	float a,b,c,d,e;
	float total_marks,max_marks;
	float Percentage;
cout << "\n Enter the marks="<<endl;
cin >> a;
cout << "\n Enter the marks="<<endl;
cin >> b;
cout << "\n Enter the marks="<<endl;
cin >> c;
cout << "\n Enter the marks="<<endl;
cin >> d;
cout << "\n Enter the marks="<<endl;
cin >> e;
total_marks = a+b+c+d+e;
cout << "Total marks="<<total_marks<<endl;
max_marks = 5*100;
Percentage = (total_marks/max_marks)*100;
cout << "PERCENTAGE OBTAINED="<<Percentage<<endl;

if(Percentage>=80){
	cout << "\n Grade A."<<endl;

}else if(Percentage>=60){
  cout << "\n Grade B."<<endl;
 }else if(Percentage>=40){
	cout << "\n Grade C."<<endl;
	}else{
		cout << "\n Promoted to next Standard"<<endl;
	}

		return 0;
	}

