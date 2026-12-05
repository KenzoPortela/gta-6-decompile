#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14542c5c0.h"
#include "unsorted/14036b1b0.h"

void class_1463df050::vf14()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 2)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}
