#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417369b0.h"
#include "unsorted/140007210.h"
#include "unsorted/1413087c0.h"
#include "unsorted/141736ad0.h"

void class_14632d9d0::vf1(void *a2)
{
    uint16_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        for (;;) {
            local_48 = *(uint128_u *)(((char *)(v2)) + v3);
            sub_141736aa0(((struct s_140007210_32 *)(&local_48)), 2, a2);
            v3 = v3 + 16;
            if ((uint32_t)v1 << 4 == v3) break;
        }
    }
    v4 = this->f0x30_16;
    if (v4 != 0) {
        v5 = (void *)this->f0x28_64;
        v6 = 0;
        for (;;) {
            local_58 = *(uint128_u *)(((char *)(v5)) + v6);
            sub_141736aa0(((struct s_140007210_32 *)(&local_58)), 1, a2);
            v6 = v6 + 16;
            if ((uint32_t)v4 << 4 == v6) break;
        }
    }
    v7 = this->f0x20_16;
    if (v7 != 0) {
        v8 = (void *)this->f0x18_64;
        v9 = 0;
        do {
            local_68 = *(uint128_u *)(((char *)(v8)) + v9);
            sub_141736aa0(((struct s_140007210_32 *)(&local_68)), 0, a2);
            v9 = v9 + 16;
        } while ((uint32_t)v7 << 4 != v9);
    }
    return;
}

void sub_141736aa0(struct s_141736aa0_0 *a1, uint32_t a2, void *a3)
{
    sub_1413087c0(a1, a2, a3);
    sub_141736ad0(a1->f0x8_64, a2 == 2); return;
}
