#include <cstring>
#include "SmartPtr.h"

using namespace tfmxaudiodecoder;

int main(int argc, char* argv[]) {
    char buf[0x1000];
    std::memset(buf,-1,sizeof(buf));
    smartPtr<char> sBuf(buf,sizeof(buf));
    if (sBuf[sizeof(buf)+0x234] == 0 && sBuf[sizeof(buf)+0x11345] == 0) { 
        return(0);
    }
    return(1);
}		 
