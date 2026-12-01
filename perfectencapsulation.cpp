#include <iostream>
#include <string>

using namespace std; 


class Student{
private:
    //Attributes
        int id;
        int age;
        string name;
        int nos;
        float *gpa;
        string gf; /// perfect encapsulation if all data members or variable or attributes - all refer to same thing are hidden nthing reaiims accessible , this only refers oto data members and not methoods 

        //one more security layer will be added to change access them 

public:

    void setGpa(float a) {

        //layer of authenitcation can be added here to authenticate user 
        *this->gpa = a;
    }
    float getGpa() const
    {
        return *this->gpa;
    }
    //ctor : parameterise constructor made by cpp
    Student(int id , int age , string name, int nos, float gpa, string gf){
         cout << "Student parameterised constructor called " << endl;
         this->id = id;
         this->age = age;
         this->name = name;
         this->nos = nos;
         this->gpa = new float(gpa);
         this->gf = gf;
    }


    
    //behaviour //method//function 
    void study(){
        cout << this->name << "Studying" << endl; //this specifies the object which is talked about 
    }
     void sleep(){
        cout <<  this->name << "Sleeping" << endl;
    }
     void bunk(){
        cout <<  this->name << "Bunking" << endl;
    }

    //dtor -- default insterted by compiler if not written by developer 
    ~Student(){
        cout << "Student default destructor called" << endl;
        delete this->gpa;
    }

private: 
  void gfChatting(){
      cout << this->name << "chatting with gf";
  }
};

int main(){

    Student A(1, 15 , "Rahul", 5, 5.5, "Prisha");

    cout << A.getGpa() << endl;
    A.setGpa(6);
    cout << A.getGpa() << endl;

    // A.sleep(); //some level of encapsulation as main  doesnt know what is written in sleep
    // cout << A.gf << endl;
    ; // inaccesible
    return 0; 
}


//Notes 
// 1. for encapsulattion , all constructors must be public 
