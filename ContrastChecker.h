#ifndef CONTRASTCHECKER_H
#define CONTRASTCHECKER_H
#include <string>
#include "ColorPalette.h"
using namespace std;
class ContrastChecker {
  private:
  string type;

  public:
  ContrastChecker(string t) {
    type = t;
  }
  // How bright a color looks (0-255) for each type of colorblindness.
// The weights show which colors that type sees best.
  double brightness(int r, int g, int b) {
 if (type == "P")        // Protanopia: red looks dark
   return 0.1 * r + 0.7 * g + 0.2 * b;
    else if (type == "D")   // Deuteranopia: green is hard to tell from red
    return 0.3 * r + 0.5 * g + 0.2 * b;
    else                    // Tritanopia: blue is hard to see
  return 0.5 * r + 0.5 * g;
}

// Positive difference between two numbers
double difference(double a, double b) {
  if (a > b)
 return a - b;
 return b - a;
}

bool isGoodContrast( Color& c1, Color& c2) {
  double b1 = brightness(c1.r, c1.g, c1.b);
  double b2 = brightness(c2.r, c2.g, c2.b);
  if (difference(b1,b2) >= 100)
    return true;
  return false;
}


};
#endif