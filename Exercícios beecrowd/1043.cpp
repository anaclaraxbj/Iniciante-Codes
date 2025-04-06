#include <bits/stdc++.h>
using namespace std;

int main(){
   double a, b, c;
   cin >> a >> b >> c;

   vector<double> nums = {a, b, c};
   sort(nums.begin(), nums.end());

   if(nums[2]<nums[1]+nums[0] ){
    double per= a+b+c;
    cout << "Perimetro = " << fixed << setprecision(1) << per << endl;
   }
   else{
    double area=((a+b)*c)/2;
    cout << "Area = " << fixed << setprecision(1) << area << endl;
   }
        return 0;
}