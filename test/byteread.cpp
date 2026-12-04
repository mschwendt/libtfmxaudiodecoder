#include <cstring>
#include "MyEndian.h"
#include "SmartPtr.h"

using namespace tfmxaudiodecoder;

int main(int argc, char* argv[]) {
    char buf[0x100];
    std::memset(buf,-1,sizeof(buf));
    smartPtr<ubyte> sBuf;
    sBuf.setBuffer(reinterpret_cast<ubyte*>(buf),sizeof(buf));
    if (sBuf[0x80] == 0xff) { 
        return(0);
    }
    return(1);
}		 
