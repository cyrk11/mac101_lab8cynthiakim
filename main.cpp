#include <iostream> // Library to get inputs and outputs

using namespace std;

int main()
{

  int coffeeBronx = 1;
  int coffeeBrooklyn = 2;

int temp = coffeeBronx;          // Store coffeeBronx's original value (1)
coffeeBronx = coffeeBrooklyn;    // Overwrite coffeeBronx with coffeeBrooklyn's value (2)
coffeeBrooklyn = temp;           // Set coffeeBrooklyn to the saved original value (1)
  std::cout << "coffeeBronx is " << coffeeBronx << " & coffeeBrooklyn is " << coffeeBrooklyn << endl;
  
  return 0;
}
