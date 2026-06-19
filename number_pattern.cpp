#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 4; i++) {
  for (int j = 1; j <= i; j++) {
    cout << j << " "; // prints j, not i
  }
  cout << endl;
}

    return 0;
}