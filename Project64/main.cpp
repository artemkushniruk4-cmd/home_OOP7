#include "TV.h"
#include "Remote.h"

int main() {
    TV tv1(20, 30, false, 50, 30);
    TV tv2(5, 10, true, 100, 50);

    Remote remote(&tv1);

    std::cout << "=== TV1 ===\n";
    remote.power();     
    remote.volUp();      
    ++remote;         
    tv1.printInfo();

    std::cout << "\n=== Switched to TV2 ===\n";
    remote.chooseTV(&tv2);   
    remote.power();
    remote.volUp();
    remote.volUp();
    --remote;               
    tv2.printInfo();

    return 0;
}
