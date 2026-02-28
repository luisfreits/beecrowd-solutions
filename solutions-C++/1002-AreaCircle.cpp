#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {

const double Pi = 3.14159;
double R;

cin >> R;
cout << "A=" << setprecision(4) << fixed << R * R * Pi << endl;
    return 0;
}