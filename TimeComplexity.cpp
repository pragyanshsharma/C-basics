//timecomplexity=rate at which time inccreases wrto inputt size
//bog oh notation=o().#
//use worst case,avoid constants, (in a very big input/working value, simple constant integer has no significance)(4*10^20 + 3*10^2 + 7), so here 4*10^20 + 3*10^2 is nearly equal to 4*10^20 + 3*10^2 + 7, so we neglect 7 cause it is present or not, it doesn't make any change)
//avoid lower values, because the main larger input value on first place will have very high significance against secondly value (like 4*10^20 >>>> 3*10^2 , so we neglect the lower value 3*10^2)
/*
#include<bits/stdc++.h>
using namespace std;
int main(){
    for(int i=0; i<5; i++){
        cout<<"hi";
    }
}  
*/
//o(no, on which it is working * no. of steps per time the whole code runs )
//above eg=O(5*3)=0(15)=timecomplexity
/*
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){

        }
    }
}
i=0, j=o....n
i=1, j=o....n
i=2, j=o....n
i=3, j=o....n
i=n-1,j=o....n-1
it is working for N till N times so o(n^2)
*/
/*
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++){

        }
    }
}
i=0, j=o
i=1, j=o....1
i=2, j=o....1....2
i=3, j=o....1....2....3
i=n-1,j=o....1....2....3....n-1
no. of iterations are increasing one by one every step (1+2+3+....+n) = (n*(n+1))/2= n^2/2 + n/2 = o(n^2/2)~o(n^2) = tc
*/