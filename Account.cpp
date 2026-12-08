#include "Account.h"
#include <sstream>
#include <iomanip>

using namespace std;

Account::Account(const string& username, const string& password)
    : username(username),
      password(password),
      n_following(0)
{
}



 string Account::to_string() const{
     
     stringstream output;
     
     output << "The user known as '" << username << "' has '" << password;
     output << "' as their password and is following " << n_following;
     output << " account(s).\n";
            
    return output.str();
 }
 
 
 
 
  bool Account::follow(const string& username){
      
      if(following.contains(username)){
          return false;
      }
            following.push_back(username);
            n_following++;
            
            return true;
  }
  
  
  
  
   bool Account::unfollow(const string& username){
       
       if (!following.contains(username)){
    return false;
}

    following.remove(username);
    n_following--;
    
    return true;
 }
   
   
   
 string Account::get_following(const string& key) const
{
    stringstream output;
    unsigned matches = 0;

    for (unsigned i = 0; i < following.size(); i++)
    {
        const string& current = following.get_at(i);

        if (key.empty() || current.find(key) != string::npos)
        {
            output << left << setw(20) << current;
            matches++;

            if (matches % 4 == 0)
            {
                output << '\n';
            }
        }
    }

    return output.str();
}
   