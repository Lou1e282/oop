#include <iostream>
using namespace std;

namespace Engineer
{
void Design() {cout << "computer " << endl; }
// etc.
}

namespace Artist
{
void Design() {cout << "song " << endl; }
// etc.
}
using namespace Artist;
using namespace Engineer;

main()
{
Engineer::Design();
Artist::Design();
//Design();
return 0;

}