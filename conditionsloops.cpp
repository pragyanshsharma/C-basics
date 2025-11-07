/*
greater than less than 
if(){vjbvdjbv}
else nvjkvnvn;

#include<iostream>
using namespace std;
int main(){
    int n1;
    cout<<"Enter n1:"<<endl;
    cin>>n1;
    int n2;
    cout<<"Enter n2:"<<endl;
    cin>>n2;
    if (n1>n2){
        cout<<"n1 is larger";
    }
    else
    cout<<"n2 is larger";
    return 0;
}
*/

/*check,we check here of both lhs and rhs are true or false by using && (and) operator    
#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter value: "<<endl;
    cin>>ch;
    if(ch >= 'a' && ch <= 'z'){
        cout<<"lowercase";
    }
    else if(ch >= 'A' && ch <= 'Z'){
        cout<<"Uppercase";
    }
    else if(ch >= '0' && ch <= '9'){
        cout<<"Integer";
}855
return 0;
}*/

/*print 1 to n
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter value of n: "<<endl;
    cin>>n;
    int i=1;
    while(i<=n){
        cout<<i<<" ";
        i+=1;
    }
    return 0;
}*/

/*sum print 1 to n
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter value of n: "<<endl;
    cin>>n;
    int i=1, sum=0;
    while(i<=n){
        sum+=i;
        i+=1;
    }
    cout<<sum;
    return 0;
}
*/

/*print even no. 
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter value of n: "<<endl;
    cin>>n;

    if(n%2==0){
        cout<<"even"<<endl;
    }
    int i=2, sum=0;
    while(i<=n){
        sum+=i;
        i+=2;
    }
    cout<<"sum is: "<<sum;
    return 0;
}
    */


/*prime for 
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;

    int i=2;
    while(i<n){
        if(n%i==0){
            cout<<"not prime for"<<i<<endl;
        }
        else {cout<<"prime for"<<i<<endl;}
        i+=1;
    }
}*/


/*divisible by 5 and 11
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
1
    if(n%5==0){
        cout<<"divisible by 5"<<endl;
    }
    else if (n%11==0){
        cout<<"divisible by 11"<<endl;
    }
    else{
        cout<<"divisible by neither 5 not 11";
    }
    return 0;
}
*/


/*leap year check
#include<iostream>                    //if divisible by 400 or 4 ,leap year
using namespace std;
int main(){
    cout<<"Enter your year to be checked: ";
    int n;
    cin>>n;
    if(n%400==0 || n%4==0){
        cout<<"It is a leap year"<<endl;
    }
    else {
        cout<<"It is not a leap year"<<endl;
    }
}
*/


/*multiplication table
#include<iostream>
using namespace std;
int main(){
    cout<<"Enter digit whose multiplication table you want: ";
    int n;
    cin>>n;
int i =1;
    do { 

         int m = n*i;             //n*i=m
                                    //i++ and then it keeps multiplying till 10 and meanwhile stores value in m displaying it
        cout<<m<<endl;
        i+=1;

    }
    while(i<=10);
    return 0;
}
*/

/*reversing a no. 
#include<iostream>
using namespace std;
int main(){
    cout<<"Enter number whose reverse you want: ";
    int number, remainder, reverse=0, quotient;
    cin>>number;
    
    if(number<0){
        cout<<"yes, we can reverse this no."<<endl;
    }
    else
        cout<<"enter no. greater than zero"<<endl;

    remainder= number%10;        we will divide no. by 10 till quitient comes zero
                                     displaying a reverse of a no. and displaying after calculating the reverse of a no. are different 
    number= number/10;
    reverse=(reverse*10)+remainder;
    cout<<"reverse number is: "<<reverse;
    return 0;
}*/



    
