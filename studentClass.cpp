#include <iostream>
#include <string>

using namespace std;

class Student {
	private:
		double cms;
	public:
		string name;
		int age;
		
		void cmsId(double id){
			cms = id;
		}
		
		double showId(){
			return cms;
		}
};

int main(){
	
	Student t1;
	
	t1.name = "Saqib ";
	t1.age = 25;
	t1.cmsId(2439);
	
	Student t2;
	
	t2.name = "Ali";
	t2.age = 24;
	t2.cmsId(2332);
	
	
	cout<<"Data of Student with Id: "<<t1.showId()<<endl;
	cout<<"Name : "<<t1.name<<endl;
	cout<<"Age : "<<t1. age<<endl;
	cout<<"\n\n";
	cout<<"Data of Student with Id: "<<t2.showId()<<endl;
	cout<<"Name : "<<t2.name<<endl;
	cout<<"Age : "<<t2.age<<endl;
	
	
	return 0;
}
