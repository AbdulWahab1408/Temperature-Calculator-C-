#include <iostream>
using namespace std;
double c_to_f(double c)
{
	double faren;
	faren = (c * 9/5) + 32;
	return faren;
 
}
double f_to_c(double f)
{
	double celcius;
	celcius = (f - 32) * 5/9;
	return celcius;

}
double c_to_k(double c)
{
	double kelvin ;
	kelvin = c + 273.16;
	return kelvin;
}
double k_to_c(double k)
{
	double celcius;
	celcius = 273.16 - k;
	return celcius;
}
int main()
{
	int n;
	double c,f,k;
	cout<<"-----------------------------------------"<<endl;
	cout<<"Press to choose from given menue"<<endl;
	
	cout<<"-----------------------------------------"<<endl;
	cout<<"1. Celcius To Farenhite"<<endl;
	cout<<"2. Farenhite To Celcius"<<endl;
	cout<<"3. Celcius To Kelvin"<<endl;
	cout<<"4. Kelvin To Celcius"<<endl;
	cout<<"-----------------------------------------"<<endl;
	cin>>n;
	switch(n)
	{
		case 1:
			cout<<"Please Enter Celcius values"<<endl;
			cin>>c;
			
			break;
			case 2:
			cout<<"Please Enter Farenhite values"<<endl;
			cin>>f;
			
			break;
			case 3:
			cout<<"Please Enter Celcius values"<<endl;
			cin>>c;
			
			break;
			case 4:
			cout<<"Please Enter Kelvin values"<<endl;
			cin>>k;
			
			break;
	}
	if (n == 1)
	{
		cout<<"You choose Celcius To Farenhite "<<endl;
		cout<<"Farenhite = "<<c_to_f(c)<<endl;
	}
	else if (n == 2)
	{
		cout<<"You choose Farenhite To Celcius "<<endl;
		cout<<"Celcius = "<<f_to_c(f)<<endl;
	}
	else if (n == 3)
	{
		cout<<"You choose Celcius To Kelvin "<<endl;
		cout<<"Kelvin = "<<c_to_k(c)<<endl;
	}
	else if (n == 4)
	{
		cout<<"You choose Kelvin To Celcius "<<endl;
		cout<<"Celcius = "<<k_to_c(k)<<endl;
	}
	
	return 0;
}
