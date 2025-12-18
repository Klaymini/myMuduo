#include "Timestamp.h"

#include <iostream>

using mymuduo::base::Timestamp;
int main() {
    Timestamp now = Timestamp::Now();
    std::cout << now.toString() << std::endl;

    return 0;
}

