#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141becd80.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_141becd80(struct s_141becd80_0 *a1)
{
    int8_t v1;
    bool v2;
    void *v3, *v4, *v6, *v8, *v11;
    uint16_t v5, v9;
    uint64_t v7, v10, v12;

    sub_1403c9020(a1);
    sub_1403c9020((void *)a1 + 16);
    sub_1403c9020((void *)a1 + 32);
    a1->f0x30_32 = 0;
    a1->f0x40_16 = 0;
    *(uint64_u *)((void *)a1 + 88) = 0x400000000;
    *(uint64_u *)((void *)a1 + 96) = 0;
    a1->f0x68_32 = 0;
    v1 = a1->f0x7f_8;
    v2 = v1 < 0;
    if (v2 || a1->f0x7a_16 != 0) {
        if (v2) {
            a1->f0x7f_8 = 128;
            v3 = (void *)a1 + 112;
            *(uint8_t *)v3 = 0;
        } else {
            a1->f0x78_16 = 0;
            a1->f0x7f_8 = v1;
            v4 = (void *)a1->f0x70_64;
            if (v4 != NULL) {
                *(uint8_t *)v4 = 0;
            }
        }
    }
    a1->f0x80_32 = 0;
    a1->f0x84_8 = 0;
    v5 = a1->f0x50_16;
    v6 = (void *)a1->f0x48_64;
    if (v5 != 0) {
        v7 = 0;
        for (;;) {
            v8 = v6 + v7;
            *(uint32_u *)v8 = 0;
            *(uint16_u *)(v8 + 16) = 0;
            v7 = v7 + 24;
            if ((uint64_t)((uint32_t)v5 << 3) * 3 == v7) break;
        }
    }
    v9 = a1->f0x52_16;
    if (v9 != 0) {
        v10 = 0;
        for (;;) {
            v11 = v6 + v10;
            if (*(uint16_u *)(v11 + 18) != 0) {
                v12 = *(uint64_u *)(v11 + 8);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
            v10 = v10 + 24;
            if ((uint64_t)((uint32_t)v9 << 3) * 3 == v10) break;
        }
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    return;
}
