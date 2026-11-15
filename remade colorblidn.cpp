#include <iostream>
#include <string>
#include <vector>
#include "ColorPalette.h"

using namespace std;

// How bright a color looks (0-255) for each type of colorblindness.
// The weights show which colors that type sees best.
double brightness(int r, int g, int b, string type) {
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

int main() {

  vector<Color> palette = {
      {"Red", 255, 0, 0},
        {"Green", 0, 160, 0},
        {"Blue", 0, 0, 255},
        {"Orange", 255, 165, 0},
        {"Yellow", 255, 255, 0},
        {"Purple", 128, 0, 128}
    };

    int r1, g1, b1;
    int r2, g2, b2;
string blindnessType;

    cout << "Enter RGB values for the first color (using spaces between each number): ";
    cin >> r1 >> g1 >> b1;

    cout << "Enter RGB values for the second color (using spaces between each number): ";
    cin >> r2 >> g2 >> b2;

    cout << "Enter color blindness type (P=Protanopia/D=Deuteranopia/T=Tritanopia): ";
    cin >> blindnessType;

    double bright1 = brightness(r1, g1, b1, blindnessType);
    double bright2 = brightness(r2, g2, b2, blindnessType);

    if (difference(bright1, bright2) >= 100) {
        cout << "Good color contrast" << endl;
    } else {
        cout << "Poor color contrast" << endl;
        cout << "Try pairing your first color with:" << endl;

        for (int i = 0; i < palette.size(); i++) {
            double brightOption = brightness(palette[i].r, palette[i].g, palette[i].b, blindnessType);
            if (difference(bright1, brightOption) >= 100) {
                cout << "  " << palette[i].name << endl;
            }
        }
    }

return 0;
}