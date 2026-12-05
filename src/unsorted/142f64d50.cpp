#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f64d50.h"
#include "unsorted/1405618f0.h"

int32_t class_1463a02f0::vf26()
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            v2 = v2 + (uint32_t)VCALL(v5, 26)(v5);
            v4 = v4 + 8;
        } while ((uint32_t)v1 << 3 != v4);
    }
    return v2;
}
