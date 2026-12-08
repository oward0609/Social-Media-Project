#ifndef ACCOUNT_H
#define ACCOUNT_H
#include <string>
#include "LinkedList.h"
using namespace std;

class Account {
    private:
        string username;
        string password;
        LinkedList following;
        unsigned n_following;
    public:
        //constructors
        Account(const string& username, const string& password);

        //Accessors
        string get_following(const string& key = "") const;
        string to_string() const;

        //mutator
        bool follow(const string& username);
        bool unfollow(const string& username);
};

#endif
