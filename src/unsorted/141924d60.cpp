#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141924d60.h"
#include "unsorted/1408ea200.h"

void class_1465bc670::vf1()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->sub_141924da0();
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 3)(v4);
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    }
    return;
}

int32_t class_1465bc670::sub_141924da0()
{
    this->f0x60_32 = 0;
    this->f0x58_32 = 0;
    this->f0x5c_32 = this->f0x64_32;
    return 0;
}
