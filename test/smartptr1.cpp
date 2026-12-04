#include "MyEndian.h"
#include "SmartPtr.h"

using namespace tfmxaudiodecoder;

int main(int argc, char* argv[]) {
    ubyte buf[0x1000];
    buf[0x7e5] = 0x12;
    buf[0x7e6] = 0x34;
    buf[0x7e7] = 0x56;
    buf[0x7e8] = 0x78;
    smartPtr<ubyte> sBuf(buf,sizeof(buf));
    if (readBEudword(sBuf,0x7e5) == 0x12345678) { 
        return(0);
    }
    return(1);
}		 
