#include "MyEndian.h"

using namespace tfmxaudiodecoder;

int main(int argc, char* argv[]) {
    udword a = 0x12345678;
    if (byteSwap(a) == 0x78563412) { 
        return(0);
    }
    return(1);
}		 
