/*
Create a 'combination lock' which has a string password that you can change, which you can lock and unlock. It should have this API:
•	// construct new lock with this initial password, initially unlocked
CombinationLock(string initpass)
•	// is this lock currently locked?
bool isLocked()
•	// if current password equals attempt, unlock (no effect if already unlocked)
void tryUnlock(string attempt)
•	// make this lock become locked (no effect if already locked)
void lock()
•	// if locked, print "ERROR: LOCKED" else change password to newpass
void changePassword(string newpass)
Note: in practice, passwords are not stored directly, but only as hashes.
*/

#include <iostream>
#include <string>
using namespace std;



// your code: 



int main() {
   cout << boolalpha;
   CombinationLock myLock("0000");
   cout << myLock.isLocked() << endl; // false
   myLock.lock();
   cout << myLock.isLocked() << endl; // true
   myLock.changePassword("new-pass"); // -- ERROR: LOCKED
   cout << myLock.isLocked() << endl; // true
   myLock.tryUnlock("2014"); // -- shouldn't unlock, password is 0000
   cout << myLock.isLocked() << endl; // true
   myLock.tryUnlock("0000"); // -- unlocks!
   cout << myLock.isLocked() << endl; // false
   myLock.changePassword("hello123"); // -- password change OK
   cout << myLock.isLocked() << endl; // false
   myLock.lock();
   cout << myLock.isLocked() << endl; // true
   myLock.tryUnlock("0000"); // -- shouldn't unlock, wrong password now
   cout << myLock.isLocked() << endl; // true
   myLock.tryUnlock("hello123"); // -- unlocks!
   cout << myLock.isLocked() << endl; // false
   myLock.lock();
   cout << myLock.isLocked() << endl; // true
   return 0;
}


