// #include<iostream>
// using namespace std;

// int dectoBinary(int decNum){
//     int ans = 0, pow = 1;

//     while (decNum > 0){
//         int rem = decNum % 2;
//         decNum /=2;
//         ans += (  rem * pow);
//         pow *= 10;
//     }
//     return ans;   // decimal form
// }


// int main(){
//     int decNum = 50;

//     for(int i=1; i<=10; i++){
//         cout<<dectoBinary(i)<<endl;
//     }
// }


// #include<iostream>
// using namespace std;

// int BinarytoDecimal(int BinNum){
//     int ans = 0, pow = 1;

//     while (BinNum > 0){
//         int rem = BinNum % 10;
//         BinNum /=10;
//         ans += (  rem * pow);
//         pow *= 2;
//     }
//     return ans;       //binary form
// }


// int main(){
//     int decNum = 50;

//     for(int i=1; i<=10; i++){
//         cout<<BinarytoDecimal(1010)<<endl;
//     }
// }

// #include <iostream>
// using namespace std;

// void checkBinary(int num)
// {
//     int original = num;
//     bool isBinary = true;

//     while (num > 0)
//     {
//         int digit = num % 10;

//         if (digit != 0 && digit != 1)
//         {
//             isBinary = false;
//             break;
//         }

//         num = num / 10;
//     }

//     if (isBinary)
//         cout << original << " is a Binary Number";
//     else
//         cout << original << " is not a Binary Number";
// }

// int main()
// {
//     int num;

//     cout << "Enter a number: ";
//     cin >> num;

//     checkBinary(num);

//     return 0;
// }