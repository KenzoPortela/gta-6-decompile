#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426acad0.h"
#include "unsorted/140be7770.h"
#include "unsorted/141331fb0.h"
#include "unsorted/141332230.h"

void class_1462b0890::vf2()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;
    v256_t v5, v6, v7, v8;

    v1 = this->f0x50c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 1164) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x50c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615c000;
    v6 = *(v256_t *)&g_146161720;
    this->f0x50c_32 = 0;
    v7 = *(v256_t *)&g_1461617c0;
    *(v256_u *)(((char *)((void *)this)) + 1032) = v5;
    *(v256_u *)(((char *)((void *)this)) + 1064) = v6;
    v8 = *(v256_t *)&g_1461617e0;
    *(v256_u *)(((char *)((void *)this)) + 1096) = v7;
    *(v256_u *)(((char *)((void *)this)) + 1128) = v8;
    this->f0x488_16 = 64;
    return;
}
