#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443ab860.h"
#include "unsorted/14007a980.h"

void class_1465f49e0::vf6()
{
    uint32_t v1;

    v1 = this->f0x7c_32;
    if (!((v1 >> 17) & 1)) {
        this->f0x7c_32 = (v1 & 0xfff9ffff) | 0x20000;
    }
    return;
}
