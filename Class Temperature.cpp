#include <iostream>
using namespace std;
class Temp{
	public:
	double temp;
	void getdata(){
		cout<<"enter temp in celcius";
		cin>>temp;
	}
	double celToFar(){
		return (temp*9/5)+32;
	}
	void display(){
		cout<<"temp in farenheit is:"<<celToFar();
	}
};
int main(){
	Temp t;
	t.getdata();
	t.display();
}
