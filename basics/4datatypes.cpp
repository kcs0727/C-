 #include<iostream>
 #include<iomanip> // this needs to set precidsion for decimal places
 using namespace std;

 int main(){
    
    /*sizeof operator , type casting
      float, double, long decimal*/

    float a=3.141;
    int b=3;
    double c=3.1415926;
    long double d=314.159265359;

    cout<<a<<"\t";
    cout<<b<<"\t";
    cout<<fixed<<setprecision(7)<<c<<"\t";  //here we set precison to get all decimal places in output
    cout<<fixed<<setprecision(9)<<d<<endl;


    cout<<sizeof(3.14)<<endl;  //system automatically take it as doubele as we not decalre the datatype of variable 
    cout<<sizeof(3.14l)<<endl; //long double
    cout<<sizeof(3.14f)<<endl; //float

    cout<<sizeof(a)<<endl; //we declare the datatype as float. so system take it as float
    cout<<sizeof(b)<<endl;
    cout<<sizeof(c)<<endl;
    cout<<sizeof(d)<<endl;
    cout<<endl;

    cout<<int(a)<<endl;    //typecasting 
    cout<<(int)a<<endl;    
    cout<<endl;

    cout<<sizeof(int(c))<<endl;


    return 0;

 }