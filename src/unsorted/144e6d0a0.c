#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e6d0a0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14006dc20.h"

void sub_144e6d0a0(void *a1, uint16_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v7;
    uint32_t v2, v3;
    void *v4, *v5, *v9;
    struct s_144e6d0a0_32 *v6;
    struct s_144e6d0a0_33 *v8;
    uint8_t local_30[12];

    v1 = a5;
    v2 = (uint32_t)a2 >> 2;
    v3 = (uint32_t)v1 + 15;
    v4 = a1 + (v2 << 6);
    *(uint32_u *)(v4 - 0xaeb8) = (uint32_t)(v1 >> 4);
    v5 = v4 - 0xaeb4;
    *(uint16_u *)v5 = (*(uint32_u *)v5 & 0xfffff000) | 0x10;
    *(uint32_u *)(v4 - 0xaeac) = a4;
    *(uint64_u *)(v4 - 0xaea0) = 0;
    v6 = *(ptr_u *)&g_148759d00;
    v7 = a4 + a3;
    *(uint64_u *)local_30 = v7;
    *(uint32_u *)&local_30[8] = v3 & 0xfffffff0;
    v8 = *(ptr_u *)(v4 - 0xae88);
    if (v6->f0x18_8 != 0) {
        VCALL(v6, 17)(v6, local_30, v8);
    } else {
        v8->f0x0_64 = v7 + 0x10000000000000;
        v8->f0x8_64 = (uint64_t)(v3 >> 4) | 0x2403c00000000;
    }
    v9 = (void *)((uint64_t)a1 + 0xfffffffffffedd20);
    *(uint64_u *)v9 = *(uint64_u *)v9 | ((uint64_t)4096 << ((uint8_t)a2 & 3));
    *(ptr_u *)(a1 + ((uint64_t)v2 << 3) - 0xcdc0) = v4 - 0xaec0;
    return;
}
