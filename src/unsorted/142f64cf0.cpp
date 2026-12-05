#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f64cf0.h"
#include "unsorted/1405618f0.h"

void class_1463a02f0::vf24()
{
    uint16_t v1, v6;
    void *v2, *v7, *v9;
    uint64_t v3, v4, v5, v8;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = v3 + 8;
            v5 = *(uint64_u *)(((char *)(v2)) + v3) + 32;
            *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfb;
            v3 = v4;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v6 = this->f0x18_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x10_64;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)(v7)) + v8);
            VCALL(v9, 24)(v9);
            v8 = v8 + 8;
        } while ((uint32_t)v6 << 3 != v8);
    }
    return;
}
