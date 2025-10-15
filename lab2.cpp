#include<iostream>
using namespace std;
class student {
	private:
	string name;
	int roll_no;
	int marks[3];
	int T;
	
	public:
	student(string s,int r,int m1,int m2,int m3)
	{
	name=s;
	roll_no=r;
	marks[0]=m1;
	marks[1]=m2;
	marks[2]=m3;
	}

void total() {
	T=marks[0]+marks[1]+marks[2];
	}
void display(){
	cout<<"name:"<<name<<"\n"<<endl;
	cout<<"roll number:"<<roll_no<<"\n"<<endl;
	cout<<"marks 1:"<<marks[0]<<"marks 2:"<<marks[1]<<"marks 3:"<<marks[2]<<endl;
	cout<<"total marks:"<<T;
	if (T==0){
	cout"total marks:"<<T<<endl;
	cout<<"west marks:"<<endl;
}
	eles if (T==300){
	tal marks:"<<T<<endl;
	cout<<"ghest marks"<<endl;
	}
	eles id (T<0){
	cout<<"getive value"<<endl;
	}
	else if(0<T<300)
	{
	cout<<"marks:"<<T<<endl;
	}
	
	
};
int main(){
	string name;
	int roll_no;
	int marks[3];
	cout<<"name :"<<endl;
	cin>>name;
	cout<<"roll_no :"<<endl;
	cin>>roll_no;
	cout<<"marks 1::"<<endl;
	cin>>marks[0];
	cout<<"marks 2::"<<endl;
	cin>>marks[1];
	cout<<"marks 3::"<<endl;
	cin>>marks[2];
	student s1(name,roll_no,marks[0],marks[1],marks[2]);
	s1.total();
	s1.display();
	

	}
