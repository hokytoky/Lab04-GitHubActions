#include <cmath>
#include <iostream>

using namespace std;

int main() {
  double circleRadius;
  double circleArea;
  double piNumber;

  piNumber = 3.1415926535;
  cin >> circleRadius;

  circleArea = piNumber * circleRadius * circleRadius;

  cout << circleArea << endl;

  return 0;
}