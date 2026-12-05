#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae3c40.h"
#include "unsorted/140656600.h"

void class_1463246b0::vf20()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 20)(v4);
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    return;
}
