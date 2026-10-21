#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
string cakeType;
  int length, width;
  int panArea = 0, bigSlice = 0; 
  int bigLength, bigWidth;
  double smallPrice = 0, bigPrice = 0;

  cout << "Enter cake type : ";
  getline (cin, cakeType);
  cout << "Enter length of pan (in inches) : ";
  cin >> length;
  cout << "Enter width of pan (in inches) : ";
  cin >> width;

  // Condition 1: invalid input
  if (length < 1 || width < 1)
  {
    cout << "\nInvalid input" << endl;
  }
  // Condition 2: valid input
  else
  {
    panArea = length * width;
    smallPrice = panArea * 0.5; 
    
    // Nested 2.1: small slice only
    if (length < 2 || width < 2)
    {
      bigSlice = 0;
      bigPrice = 0;
    } 
    // Nested 2.2 : both small and big slices
    else
    {
      if (length % 2 == 1)  
        bigLength = length - 1;
      else
        bigLength = length;

      if (width % 2 == 1)
        bigWidth = width - 1;
      else 
        bigWidth = width;
      bigSlice = bigLength * bigWidth / 4;
      bigPrice = bigSlice * 0.9;
    }

    cout << fixed << setprecision(2);
    cout << "\n----------------------------------------------------------------------------------------------------------\n";
    cout << "            Cake Type : " << cakeType << endl;
    cout << "            Pan Dimension : " << length << " X " << width << endl; 
    cout << "----------------------------------------------------------------------------------------------------------\n";
    cout << left << setw(24) << "Small Slice" << right << setw(4) << panArea << "     RM " << smallPrice << endl;
    cout << left << setw(24) << "Big Slice" << right << setw(4) << bigSlice << "     RM " << bigPrice << endl;    
    }
    return 0;
}
          
             
    
                                                        
        
                          