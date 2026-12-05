#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145551b20.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/144d9efc0.h"

void sub_145551b20(void *a1, void *a2)
{
    uint128_t v1, v4, v5, v6, v7, v8;
    void *v2;
    uint64_t v3;
    uint16_t v9;
    uint8_t local_888[72];
    uint8_t local_840[37];
    uint8_t local_818[2048];

    __unknown("unlifted vcvtps2ph",   0.0,   &v1);
    v2 = a1 + 16;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v2 - 4);
        v5 = *(uint32_u *)v2;
        __unknown("unlifted vcvtps2ph",   *(uint32_u *)(v2 - 8),   &v6);
        __unknown("unlifted vcvtps2ph",   v4,   &v7);
        __unknown("unlifted vcvtps2ph",   v5,   &v8);
        *(uint64_u *)(local_888 + (v3 << 3) + 112) = ((uint64_t)(uint16_t)v8 << 32) | (((uint32_t)v7 << 16) | (uint16_t)v6) | ((uint64_t)(uint32_t)v1 << 48);
        v2 = v2 + 12;
        v3 = v3 + 1;
    } while (v3 != 256);
    *(ptr_u *)local_840 = local_818;
    *(uint64_u *)&local_840[8] = 2048;
    *(uint128_u *)&local_840[16] = 0;
    *(uint64_u *)&local_840[29] = 0;
    v9 = (uint32_t)sub_144d9f3c0(10) >> 3;
    *(uint64_u *)a2 = sub_140ad0ad0(256, v9, 0, local_840, 8, 0, 255, 10, 0);
    return;
}
