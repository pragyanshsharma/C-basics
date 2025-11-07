/*pattern   i=row,j=column
******
******
******
******
******
******
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;           //till what no. we want pattern(no. of rows)

    int i = 1;           // starting from 1st row

    while (i<=n){        //1st row to nth row
        int j=1;          //we want to print n columns, * then j++
        while(j<=n){
            cout<<"*";
            j+=1;         //1st row till nth value printed
        }
        cout<<endl;      // new line
        i+=1;               //i==, then again goes t0 while loop
    } 

    return 0;
}
*/


/*pattern   i=row,j=column
1111
2222
3333
4444
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;           //till what no. we want pattern(no. of rows)

    int i = 1;           // starting from 1st row

    while (i<=n){        //1st row to nth row
        int j=1;          //we want to print n columns, * then j++
        while(j<=n){
            cout<<i;
            j+=1;         //1st row till nth value printed
        }
        cout<<endl;      // new line
        i+=1;               //i==, then again goes t0 while loop
    } 

    return 0;
}
*/

/*pattern   i=row,j=column
123
123
1238                       //we just need to print the js values, so we will just iterate i , j inside it afterwards.
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int i=1;
    while(i<=n){
        int j=1;
        while(j<=n){
            cout<<j;
            j+=1;
        }
        cout<<endl;
        i+=1;
    }
    return 0;
}
*/

/*pattern   i=row,j=column
321
321
321                     //we just need to print the js values, so we will just iterate i , j inside it afterwards.
#include<iostream>
using namespace std;          //the basic logic will be same just the formula will be different according to type of pattern
int main(){
    int n;
    cin>>n;
    int i=1;
    while(i<=n){
        int j=1;
        while(j<=n){
            cout<<(n-j+1);
            j+=1;
        }
        cout<<endl;
        i+=1;
    }
    return 0;
}
    */

/*pattern   i=row,j=column
123
456
789                     //we just need to print the js values, so we will just iterate i , j inside it afterwards.
#include<iostream>
using namespace std;          //the basic logic will be same just the formula will be different according to type of pattern
int main(){
    int n;
    cin>>n;
    int i=1;
    int count = 1;
    while(i<=n){
        int j=1;
        while(j<=n){
            cout<<count<<" ";
            count+=1;            //we just need to count 1-9 and print it
            j+=1;
        }
        cout<<endl;
        i+=1;
    }
    return 0;
}
    
*/

/*pattern   i=row,j=column
*
**
***
****                     //we just need to print the js values, so we will just iterate i , j inside it afterwards.
#include<iostream>
using namespace std;          //the basic logic will be same just the formula will be different according to type of pattern
int main(){
    int n;
    cin>>n;
    int row=1;
    
    while(row<=n){
        int column=1;
        while(column<=row){
            cout<<"*";
            column+=1;            //start count = row no.
            
        }
        cout<<endl;
        row+=1;
    }
    return 0;
}
    */


    /*pattern   i=row,j=column
1
22
333
4444                   //we just need to print the js values, so we will just iterate i , j inside it afterwards.
#include<iostream>
using namespace std;          //the basic logic will be same just the formula will be different according to type of pattern
int main(){
    int n;
    cin>>n;
    int row=1;
    
    while(row<=n){
        int column=1;
        while(column<=row){
            cout<<row;
            column+=1;            //start count = row no.
                                      // print the row no. 
            
        }
        cout<<endl;
        row+=1;
    }
    return 0;
}
*/

/*pattern
1
23
456
78910              //we just need to print the js values, so we will just iterate i , j inside it afterwards.
#include<iostream>
using namespace std;          //the basic logic will be same just the formula will be different according to type of pattern
int main(){
    int n;
    cin>>n;
    int row=1;
    int count=1; 
    while(row<=n){
        int column=1;
        while(column<=row){
            cout<<count<<" ";
            column+=1;  
            count+=1;          
            
        }
        cout<<endl;
        row+=1;
    }
    return 0;
}
*/

/*pattern
1
23                              //the j starts from the row no.
345
4567
#include<iostream>
using namespace std;          //the basic logic will be same just the formula will be different according to type of pattern
int main(){
    int n;
    cin>>n;
    int row=1;
     
    while(row<=n){
        int column=1;           // try to always declare new variables like count, column, value inside i's scope
        int value=row;
        while(column<=row){
            cout<<value;
            value+=1;
            column+=1;
        }
        cout<<endl;
        row+=1;
    }
    return 0;
}
*/


/*pattern
1
21                            //i-j+1
321

#include<iostream>
using namespace std;          //the basic logic will be same just the formula will be different according to type of pattern
int main(){
    int n;
    cin>>n;
    int row=1;
     
    while(row<=n){
        int column=1;           // try to always declare new variables like count, column, value inside i's scope
        
        while(column<=row){              //though it starts from row no. but we would have used value formula , but since it is reversed we are using i-j+1
            cout<<row-column+1<<" ";
            column+=1;
        }
        cout<<endl;
        row+=1;
    }
    return 0;
}
*/

/*pattern
AAA
BBB
CCC                           //'A'+i-1

#include<iostream>
using namespace std;          //the basic logic will be same just the formula will be different according to type of pattern
int main(){
    int n;
    cin>>n;
    int row=1;
     
    while(row<=n){
        int column=1;           // try to always declare new variables like count, column, value inside i's scope
        char ch= 'A'+row-1;
        while(column<=n){              // j is not relationg cause it has 3 values but i is equal for each value in single row so we applied A(start)+i-1
            cout<<ch;
            column+=1;
        }
        cout<<endl;
        row+=1;
    }
    return 0;
}
*/

/*pattern
A
BB
CCC                           //'A'+i-1

#include<iostream>
using namespace std;          //the basic logic will be same just the formula will be different according to type of pattern
int main(){
    int n;
    cin>>n;
    int row=1;
     
    while(row<=n){
        int column=1;           // try to always declare new variables like count, column, value inside i's scope
        char ch= 'A'+row-1;
        while(column<=row){              // j is not relationg cause it has 3 values but i is equal for each value in single row so we applied A(start)+i-1
            cout<<ch;
            column+=1;
        }
        cout<<endl;
        row+=1;
    }
    return 0;
}

*/


/*pattern
ABC
ABC
                       //'A'+j-1
#include<iostream>
using namespace std;          //the basic logic will be same just the formula will be different according to type of pattern
int main(){
    int n;
    cin>>n;
    int row=1;
     
    while(row<=n){
        int column=1;           // try to always declare new variables like count, column, value inside i's and j's scope respectively
        while(column<=n){      
            char ch= 'A'+column-1;         
            cout<<ch;
            column+=1;
        }
        cout<<endl;
        row+=1;
    }
    return 0;
}
*/

/*pattern
ABC
DEF
GHI */
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int row=1;
    int count=0;
    while(row<=n){
        int col=1;
        
        while(col<=n){
            char ch='A'+count;
            cout<<ch;
            count++;
            col++;
        }
        cout<<endl;
        row++;
    }
    return 0;
}




