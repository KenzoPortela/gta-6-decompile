#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f64e40.h"
#include "unsorted/1405618f0.h"

int32_t class_1463a02f0::vf33()
{
    uint16_t v1, v6;
    uint32_t v2;
    void *v3, *v5, *v7, *v9;
    uint64_t v4, v8;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            v2 = v2 + 1 - ((uint32_t)VCALL(v5, 8)(v5)   == 0);
            v4 = v4 + 8;
        } while ((uint32_t)v1 << 3 != v4);
    }
    v6 = this->f0x18_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x10_64;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)(v7)) + v8);
            v2 = v2 + (uint32_t)VCALL(v9, 33)(v9);
            v8 = v8 + 8;
        } while ((uint32_t)v6 << 3 != v8);
    }
    return v2;
}
