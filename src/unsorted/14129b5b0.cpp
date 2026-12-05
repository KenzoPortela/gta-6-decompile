#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14129b5b0.h"

void class_146506310::vf6()
{
    uint16_t v1;
    uint32_t v2, v3, v5;
    void *v4, *v8, *v10;
    int32_t v6, v7;
    uint64_t v9;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)this->f0x8_64;
        if (*(uint64_u *)(((char *)(v4)) + ((uint64_t)v2 << 3)) == 0) {
            v5 = v3 - 1;
            this->f0x10_16 = v5;
            *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v2 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v5 & 0xffff) << 3));
            v2 = v2 - 1;
            v3 = v5;
        }
        v6 = v2 + 1;
        v7 = (uint16_t)v3;
        v2 = v6;
    } while ((int32_t)v2 < v7);
    if ((uint16_t)v3 != 0) {
        v8 = (void *)this->f0x8_64;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v8)) + v9);
            VCALL(v10, 6)(v10);
            v9 = v9 + 8;
        } while ((uint32_t)(v7 << 3) != v9);
    }
    return;
}
