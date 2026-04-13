#include <iostream>
#include <string>

using namespace std;

class Teacher {
	private:
		double salary;
	public:
		string name;
		int age;
		string dept;
		
		void setSalary(double s){
			salary = s;
		};
		
		double getSalary(){
			return salary;
		};
};

int main(){
	Teacher t1;
	t1.name = "Saqib Hussain";
	t1.age = 26;
	t1.dept = "FEST";
	t1.setSalary(25000);
	
	cout<<"Teacher Name: "<<t1.name<<endl;
	cout<<"Teacher age: "<<t1.age<<endl;
	cout<<"Teacher dept: "<<t1.dept<<endl;
	cout<<"Teacher salary: "<<t1.getSalary()<<endl;
	return 0;
}
