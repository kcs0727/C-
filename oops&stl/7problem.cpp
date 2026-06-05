#include<bits/stdc++.h>
using namespace std;
//AMBIGUITY AND VIRTUAL BASE CLASS

/*create a class student. inherit it to classes which contain 
  his test marks and sports marks. inherit marks and test class
  to final result class.*/

class student{
    int roll;
public:
    void getroll(int x){
        roll= x;
    }
    void display(){
        cout<<"your roll no is: "<<roll<<endl;
    }
};

class test: public virtual student{
protected:
    float maths,science;
public:
    void getmarks(){
        cout<<"enter maths, physics marks: ";
        cin>>maths;
        cin>>science;
    }
    void display(){
        cout<<"maths: "<<maths<<endl;
        cout<<"science: "<<science<<endl;
    }
};

class sports: public virtual student{
protected:
    float score;
public:
    void getscore(){
        cout<<"enter score in sports: ";
        cin>>score;
    }
    void display(){
        cout<<"sports score: "<<score<<endl;
    }
};

class result: public test,public sports{
    float result;
public:

    void getresult(){
        result=(maths+science+score)/3;
        student::display();
        test::display();
        sports::display();
        cout<<"your total marks: "<<result<<endl;
    }
};


int main(){
    
    result s1;
    s1.getroll(114);
    s1.getmarks();
    s1.getscore();
    s1.getresult();

    return 0;
}