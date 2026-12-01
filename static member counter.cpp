#include <iostream>
using namespace std;
class Counter {
private:
 static int count; 
 int id;
public:
 Counter() {
 count++;
 id = count;
 }
 static int getCount() { 
 return count;
 }
 void show() {
 cout << "Object id = " << id << endl;
 }
};
int Counter::count = 0; 
int main() {
 cout << "Objects before creation: " << Counter::getCount() << endl;
 Counter c1, c2, c3;
 c1.show();
 c2.show();
 c3.show();
 cout << "Total objects created : " << Counter::getCount() << endl;
 return 0;
}
