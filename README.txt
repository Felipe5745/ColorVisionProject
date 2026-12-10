DESCRIPTION
This program checks whether two colors can be told apart by a person with
a specific type of color blindness. The user enters two colors as RGB
values and chooses a type of color blindness. The program estimates how
bright each color appears to that type of viewer and compares the two. If
the difference is large enough, the program reports good color contrast.
If not, it reports poor contrast and recommends colors from the built-in
palette that would work better with the first color.

COLOR BLINDNESS TYPES
  P - Protanopia (difficulty seeing red)
  D - Deuteranopia (difficulty seeing green)
  T - Tritanopia (difficulty seeing blue)


INPUT
  1. RGB values for the first color (three integers from 0 to 255)
  2. RGB values for the second color (three integers from 0 to 255)
  3. Color blindness type (P, D, or T)

OUTPUT
  - "Good color contrast" if the two colors are easy to tell apart
  - "Poor color contrast" if they are not, followed by a list of palette
    colors that would contrast well with the first color

BUILT-IN PALETTE
  Red (255, 0, 0)
  Green (0, 255, 0)
  Blue (0, 0, 255)
  Orange (255, 165, 0)
  Yellow (255, 255, 0)
  Purple (128, 0, 128)

HOW IT WORKS
  The program calculates a brightness value for each color using weights
  that reflect which colors each type of color blindness sees best. Two
  colors have good contrast if their brightness values differ by at
  least 100 (on a scale of 0 to 255).

EXAMPLE
  Enter RGB values for the first color: 255 0 0
  Enter RGB values for the second color: 0 255 0
  Enter color blindness type (P/D/T): D
  Poor color contrast
  Try pairing your first color with:
    Yellow