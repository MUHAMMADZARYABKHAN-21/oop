#include<iostream>
using namespace std;
class student{
    private:
    int age;
    string name;
    int *ptr;
    public:
    student(){
        age=0;
        name="";
        ptr= new int;
        *ptr=0;     
    }
    student(int age,string name,int c){
        this->age=age;
        this->name=name;
        ptr=new int;
        *ptr=c;

    }
    student(const student &s){
        age=s.age;
        name=s.name;
        ptr=new int;
        *ptr=*(s.ptr);
    }   
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Value: "<<*ptr<<endl;
    }

};
int main(){
    student s1(20,"John",6);
    s1.display();
    student s2=s1;
    s2.display();
    return 0;
}