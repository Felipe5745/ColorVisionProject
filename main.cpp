#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "ColorPalette.h"
#include "ContrastChecker.h"
using namespace std;
vector<Color> loadPalette() {
  vector<Color> palette;
  ifstream inFile("colors.txt");
  Color c;
  while(inFile >> c.name >> c.r >> c.g >> c.b) {
    palette.push_back(c);
  }
  inFile.close();
  return palette;
}
int main() {
  vector<Color> palette = loadPalette();
  int r1, g1, b1;
  int r2, g2, b2;
  string blindnessType;
  
   cout << "Enter RGB values for the first color (using spaces between each number): ";
    cin >> r1 >> g1 >> b1;

    cout << "Enter RGB values for the second color (using spaces between each number): ";
    cin >> r2 >> g2 >> b2;
    cout << "Enter color blindness type (P=Protanopia/D=Deuteranopia/T=Tritanopia): ";
    cin >> blindnessType;


ContrastChecker checker(blindnessType);
Color first = {"Input1", r1, g1, b1};
Color second = {"Input1", r2, g2, b2};

bool good = checker.isGoodContrast(first, second);

if(good) {
  cout << "Good color contrast" << endl;
} else {
  cout << "Poor color contrast" << endl;
  cout << "Try pairing your first color with:" << endl;
  for (int i = 0; i < palette.size(); i++){
    if (checker.isGoodContrast(first, palette[i])) {
      cout << "  " << palette[i].name << endl;
    }
  }
}
return 0;
}