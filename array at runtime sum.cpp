#include <iostream>
using namespace std;
int main() {
 int n = 5;
 int *arr = new int[n]; 
 for (int i = 0; i < n; i++)
 arr[i] = (i + 1) * 10;
 int sum = 0;
 for (int i = 0; i < n; i++) {
 cout << "arr[" << i << "] = " << arr[i] << endl;
 sum += arr[i];
 }
 cout << "Sum = " << sum << endl;
 delete[] arr; 
 arr = nullptr;
 int *p = new int(99); 
 cout << "Dynamic value = " << *p << endl;
 delete p;
 return 0;
}
