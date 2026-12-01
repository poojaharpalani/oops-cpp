#include <iostream>
#include <string>

using namespace std; 


class Student{
    public: 
    //Attributes
        int id;
        int age;
        string name;
        int nos;

    //ctor : Default constructor made by cpp
    Student(){
        cout << "Student default constructor called " << endl;
    }
    
    //ctor : parameterise constructor made by cpp
    Student(int id , int age , string name, int nos){
         cout << "Student parameterised constructor called " << endl;
         this->id = id;
         this->age = age;
         this->name = name;
         this->nos = nos;
    }


     //copy ctor : parameterise constructor made by cpp
    Student(const Student &srcobj){ //const doesnot change the source object & - by reference does not change actual values , srcobj -signfies A
         cout << "Student copy  constructor called " << endl;
         this->id = srcobj.id;
         this->age = srcobj.age;
         this->name = srcobj.name;
         this->nos = srcobj.nos;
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
    Student(){
        cout << "Student default destructor called" << endl;
    }
};

int main(){
    // Student A;
    // A.id = 1;
    // A.age = 15;
    // A.name = "Ram";
    // A.nos = 6;
    // A.study();

    // Student B;
    // B.id = 2;
    // B.age = 15;
    // B.name = "Rahul";
    // B.nos = 5;
    // B.bunk();
    // return 0; //caling of class for default constructor

    // Student A(1,15,"Ram",6); //parameterise calling of constructor 

    // A.bunk();


    //copy ctor
    // Student C = A;
    // Student C(A); other way to allocate copy constructor 

    // cout << C.name << " " << A.name << endl;


    //dynamic allocation or student pointer
    Student *A = new Student(1, 14, "pooja", 4); // kept in heap as dma
    cout << A->name << endl;
    cout << A->age << endl;
    delete A; //if dma is done , destructor is not called  itself will have to call it at user end 

    return 0; 
}


//obbject lifecycle 
// construct 
// Work 
// Destrcut


//access modifiers - public,private and prtected 


//perfect encapsulation
// 1 .everything is hidden and private 
// 2. if everytihng is private , how will propeorities be accessed - - the y can be accessed through getter and setter function --- getName(), setName()
// 3.THese menthods enable controlled accesss to public data 