/*#include<bits/stdc++.h>
using namespace std;
int main (){
    string S;
    cin>>S;
    cout<<S;;
    return 0;
} 
*/
/*
#include<bits/stdc++.h>
using namespace std;
int main (){
    int age;
    cin>>age;
    if (age >= 18){
        cout<<"You are an adult";
    }
    else if(age <= 16){
        cout<<"not an adult";
    }
}
    */

    /* normal ifelse
#include<bits/stdc++.h>
using namespace std;
int main (){
    int marks;
    cout<<"Enter marks"<<endl;
    cin>>marks;
    if (marks < 25){
        cout<<"F"<<endl;
    }
    else if (marks <= 44){
        cout<<"E"<<endl;    
    }
    else if (marks <= 49){
        cout<<"D"<<endl;
    }
    else if (marks <= 59){
        cout<<"C"<<endl;
    }
    else if ( marks <= 79){
        cout<<"B"<<endl;
    }
    else if (marks <= 100){
        cout<<"A"<<endl;
    }
    else {
        cout<<"Invalid marks"<<endl;
    }
    return 0;
}
*/

/* nested ifelse
#include<bits/stdc++.h>
using namespace std;
int main (){
    int age;
    cout<<"Enter age:"<<endl;
    cin>>age;
    if (age<18){
        cout<<"not eligible for job";
    }
    else if (age <= 57){
        cout<<"eligible for job";
        if(age>=55){
            cout<<"  but retirement soon";
        }
    }
    else {
        cout<<"retirement time";
    }
    return 0;
}
    */

    /*switch
#include<bits/stdc++.h>
using namespace std;
int main (){
    int day;
    cin>>day;
     
    switch(day){            //on the basis of day input/argument switch will be triggered/working
    //case '_' will be datatype according to input, here day is integer 
    //switch directly jumps to case with respect to input, Then break stops further execution inside the switch, Program goes out of the switch block
        case 1:
        cout<<"Monday";
        break;           //break breaks all conditions
        case 2:
        cout<<"Tuesday";
        break;
        case 3:
        cout<<"Wednesday";
        break;
        case 4:
        cout<<"Thursday";
        break;
        case 5:
        cout<<"Friday";
        break;
        case 6:
        cout<<"Saturday";
        break;
        case 7:
        cout<<"Sunday";
        break;
        default:        //other than 1 to 7
        cout<<"Invalid day";
        break;
    }
    return 0 ;
}

*/

/*
//arrays
#include<bits/stdc++.h>
using namespace std;
int main (){
    int array[5];
    cin>>array[0]>>array[1]>>array[2]>>array[3]>>array[4];
    cout<<array[3];
    array[4] += 5;
    cout<<endl;
    cout<<array[4]<<endl;
    array[2] = 34;
    cout<<array[2];
    return 0; 
}
    */

    /*
//2d arrays
#include<bits/stdc++.h>
using namespace std;
int main (){
    int array[5][10];
    array[1][2]=33;
    cout<<array[1][2];
    
    return 0;
}
*/

/*
//string
#include<bits/stdc++.h>
using namespace std;
int main (){
    string S = "Pragyansh";
    cout<<S[0];
    int len=S.size();
    cout<<len;
    S[len-1] = 'w';
    cout<<S;
    return 0;
}

*/
/*
//for loop
#include<bits/stdc++.h>
using namespace std;
int main (){
    for(int i = 0; i<1000000000; i++){
        cout<<i<<endl;
    }
    return 0;
}
*/
/*
//while loop
#include<bits/stdc++.h>
using namespace std;
int main (){
   int i = 1;
   while(i<5){
    cout<<"hi";
    i++;
   }


   return 0 ;
}
*/

/*
//do while
#include<bits/stdc++.h>
using namespace std;
int main (){
    int i =0;
    do{ 
    cout<<"hi";
    i++;
    }   
    while(i<5);
    return 0;
}
    */

//functions
//void does something but doesnt return anything
/*#include<bits/stdc++.h>
using namespace std;
void printname(string name){
    cout<<"print";
    cout<<name;
}
int main (){            //first main then inside will go to called function
    string name;
    cin>>name;
printname(name);
}

*/

/*
#include<bits/stdc++.h>
using namespace std;
int sum(int n1, int n2){
    return n1+n2;
}
int main (){
    int n1, n2;
    cin>>n1>>n2;
    cout<<sum(n1,n2);
    return 0;
}

*/

/*
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n1,n2;
    cin>>n1>>n2;
    cout<<max(n1,n2);
    cout<<min(n1,n2);
    return 0;
}//here we used min max function
*/
/*
//passing be the value(of n1)
#include<bits/stdc++.h>
using namespace std;
int doplus(int n1){
    cout<<n1<<endl ;
    n1+=5;
    cout<<n1<<endl;

}
int main(){
    int n1 = 10;
    doplus(n1);
    cout<<n1;
    return 0;
}
//n1=10, calls doplus, print 10 then 15, then finishes comes back then print 10, doplusjust took the copy of n1 not actual n1 and did task, in main at last we print actual n1
*/

/*
//passing be the reference(actual address of n1 in memory)
#include<bits/stdc++.h>
using namespace std;
int doplus(int &n1){
    cout<<n1<<endl ;
    n1+=5;
    cout<<n1<<endl;

}
int main(){
    int n1 = 10;
    doplus(n1);
    cout<<n1;
    return 0;
}
//here helper function uses the original value not copy,we pass by reference of address of actual n1 in memory
*/

/*
//array + loops
#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[2];
    for(int i=0; i<2; i++){
        cin>>arr[i];
    }
    for(int i=0; i<2; i++){
        cout<<arr[i];
    }
    return 0;
}
*/
