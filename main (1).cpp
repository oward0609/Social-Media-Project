//This program tests the Account abstract data type used to manage
//accounts in a social media app.
//
//Implement the Testing Requirements from the assignment document, in order.
//Your console output must match every expected output in the document.
//When done, paste your complete console output into a file named output.txt,
//zip it together with all of your source files, and submit the zip.

#include <iostream>
#include "Account.h"

using namespace std;

int main() {
    //Test 1: create Account a("demo", "Sunset#42"); print a.to_string().
    //Expected: The user demo has Sunset#42 as their password and is following 0 account(s).
    Account a("demo", "Sunset#42");
    cout << a.to_string();

  
    //Test 2: print a.follow("AmaraOkafor"). Expected: 1
    
    cout << "+" << a.follow("AmaraOkafor") << endl;
   
    //Test 3: follow the other nine sample accounts (see the sample above:
    //KenjiWatanabe, PriyaRaman, DiegoFerrer, NiaWashington, ArjunKeller,
    //YukiTanaka, OmarElSayed, ChiaraRossi, TariqAderemi).
    //Print a.to_string().
    //Expected: The user demo has Sunset#42 as their password and is following 10 account(s).
    
    cout << "+" << a.follow("KenjiWatanabe") << "   ";
    cout << "+" <<  a.follow("PriyaRaman") << "   ";
    cout << "+" <<  a.follow("DiegoFerrer") << "   ";
    cout << "+" <<  a.follow("NiaWashington") << "   ";
    cout << "+" <<  a.follow("ArjunKeller") << "   ";
    cout << "+" <<  a.follow("YukiTanaka") << "   ";
    cout << "+" <<  a.follow("OmarElSayed") << "   ";
    cout << "+" <<  a.follow("ChiaraRossi") << "   ";
    cout << "+" <<  a.follow("TariqAderemi") << "   ";
    cout << "\n" << a.to_string();


    //Test 4: print a.follow("AmaraOkafor") again. Expected: 0 (already followed)

    cout << "+" << a.follow("AmaraOkafor") << endl;

    //Test 5: print a.get_following(). Expected: the 10-name table shown above.

    cout << a.get_following();
    
    //Test 6: print a.unfollow("ChiaraRossi"). Expected: 1
    
    cout << "\n-" << a.unfollow("ChiaraRossi");

    //Test 7: print a.unfollow("BobNobody"). Expected: 0 (not being followed)
    
    cout << "\n-" << a.unfollow("BobNobody");

    //Test 8: print a.to_string().
    //Expected: The user demo has Sunset#42 as their password and is following 9 account(s).
    
    cout << "\n" << a.to_string();

    //Test 9: print a.get_following("er"). Expected: the 3-name table shown above.
    
    cout << "\n" << a.get_following("er");

    return 0;
}