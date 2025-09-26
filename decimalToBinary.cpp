#include<iostream>
using namespace std;

int decimalToBinary(int decnum) {
    int ans = 0;
    int pow = 1; // Represents the current power of 10 for the binary representation

    while (decnum > 0) {
        int rem = decnum % 2;     // Get the remainder (0 or 1)
        decnum = decnum / 2;      // Update decnum for the next iteration (integer division)
        ans += (rem * pow);       // Add the remainder multiplied by its place value
        pow = pow * 10;           // Update the place value for the next digit
    }
    return ans;
}
int binToDecimal(int btd)
{
    int ans=0,pow=1;
    while(btd>0){
        int rem=btd%10;
        ans+=(rem*pow);
        btd/=10;
        pow*=2;
    }
    return ans;
}
int main() {
    int n = 78;
    cout << "Decimal " << n << " in binary is: " << decimalToBinary(n) << endl;
    cout<<"Binary to decimal is "<<binToDecimal(1000101);
    return 0; // It's good practice to return 0 from main
}