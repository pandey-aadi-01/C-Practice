//
// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;

//     for (int i = 1; i <= n; i++){
//         cout  << "I am learning functions " <<endl ;
//     }

// }
// Write a function that prints all factors∗ of Nin increasing order.

// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;

//     int ans =1;
//     for (int i = 1; i <= n; i++)
//         ans *=i;
//     }
// cout << ans ;
// // return ans;
// }


// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;

//     int ans =1;
//     for (int i = 1; i <= n; i++)
//         ans *=i;

//     cout << ans << endl;
//     return 0;
// }



// #include <iostream>
// using namespace std;

// void printfactor(int N){
// for(int i = 1; i <= N; i++ ){
//     if(N % i == 0){
//         cout << i << " " ;\
//     }
// }
// }

// int main (){
//     int N=12;
//     printfactor(N);
//     return 0;
// }

// #include <iostream>
// using namespace std;

// void printFactors(int N) {
//     for (int i = 1; i <= N; i++) {
//         if (N % i == 0) {
//             cout << i << " ";
//         }
//     }
// }

// int main() {
//     int N = 12;
//     printFactors(N);
//     return 0;
// }



// #include<iostream>
// using namespace std ;

// void printFactors(int N){
//     for (int i = 1; i <= N; i++){
//         if (N % i == 0 ){
//             cout << i << " " ;
//         }
//     }
// }

// int main(){
//     int N=12;
//     printFactors(N);
//     return 0 ;
// }
// Write a function that prints all factors∗ of N in decreasing order.
// #include<iostream>
// using namespace std ;


// void printFactorsDecreasing(int N) {
//     for (int i = N; i >= 1; i--) {
//         if (N % i == 0) {
//             cout << i << " ";
//         }
//     }
// }

// int main(){
//     int N;
//     cin>>N;
//     printFactorsDecreasing(N);
//     return 0 ;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;

//     int ans =1;
//     for (int i = 1; i <= n; i++)
//         ans *=i;

//     cout << ans << endl;
//     return 0;
// }



// #include <iostream>
// using namespace std;

// void printfactor(int N){
// for(int i = 1; i <= N; i++ ){
//     if(N % i == 0){
//         cout << i << " " ;
//     }
// }
// }

// int main (){
//     int N=12;
//     printfactor(N);
//     return 0;
// }

// #include <iostream>
// using namespace std;

// void printFactors(int N) {
//     for (int i = 1; i <= N; i++) {
//         if (N % i == 0) {
//             cout << i << " ";
//         }
//     }
// }

// int main() {
//     int N = 12;
//     printFactors(N);
//     return 0;
// }



// #include<iostream>
// using namespace std ;

// void printFactors(int N){
//     for (int i = 1; i <= N; i++){
//         if (N % i == 0 ){
//             cout << i << " " ;
//         }
//     }
// }

// int main(){
//     int N=12;
//     printFactors(N);
//     return 0 ;
// }

// #include<iostream>
// using namespace std ;


// void printFactorsDecreasing(int N) {
//     for (int i = N; i >= 1; i--) {
//         if (N % i == 0) {
//             cout << i << " ";
//         }
//     }
// }

// int main(){
//     int N;
//     cin>>N;
//     printFactorsDecreasing(N);
//     return 0 ;
// }

// #include<iostream>
// using namespace std ;

void printFactorsDecreasing(int N ){
    for( int i =N; i >=1; --i ){
        if(N % i ==0){
            cout << i << " " ;
        }
    }
}
  int main(){
      int N ;
      cin >> N;
      printFactorsDecreasing(N);
      return 0;
  }


// Write a function that checks whether N
//  is a prime number.
// Print Prime if N
//  is prime, otherwise print Not Prime.
# include<iostream>
using namespace std ;
void checkPrime(int N){
    if(N <= 1){
        cout << "Not Prime" << endl;
        return ;
    }
    for (int i = 2; i <= N/2; i++){
        if(N % i == 0){
            cout << "Not Prime" << endl;
            return ;
        }
    }
    cout << "Prime" << endl;
}

#include<iostream>
using namespace std;

bool ChecksPrimeNum(int n) {
    if (n < 2) {
        return false;
    }

    for (int i = 2; i < n; i++){
        if (n % i == 0) {
            return false;
        }
    }

    return true;
}

int main() {
    int n;
    cin >> n;

    if (ChecksPrimeNum(n)) {
        cout<< "Prime" << endl;
    } else {
        cout << "Not Prime" << endl;
    }
    return 0;
}

// You are given an array that contains only the values {0, 1, 2}.
// Your task is to print the array in descending order.
// #include <iostream>
// using namespace std;
//  void printdescending(int arr[], int n){
//      for (int i = 0; i < n; i++){
//          for (int j = 0; j < n - i - 1; j++){
//              if (arr[j] < arr[j + 1]){
//                  swap(arr[j], arr[j + 1]);
//              }
//          }
//      }
//      for (int i = 0; i < n; i++){
//          cout << arr[i] << " ";
//      }
//  }
