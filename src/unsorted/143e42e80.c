#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e42e80.h"
#include "unsorted/140007980.h"
#include "unsorted/140037af0.h"
#include "unsorted/140188d30.h"

void sub_143e42e80(void)
{
    uint64_t v1, v6, v7, v8;
    void *v2, *v3;
    struct s_143e42e80_32 *v4;
    uint32_t v5;
    bool v9;

    v1 = (uint64_t)*(uint32_u *)&g_1498cc200 & 0x3ffff;
    if (v1 == 0) {
        *(uint32_u *)&g_1498cc200 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1498cc2d8;
    if (v2 == NULL) {
        *(uint32_u *)&g_1498cc200 = 0;
        return;
    }
    v3 = v2 + ((uint32_t)(v1 * 3) << 4) - 48;
    sub_140007980(v3);
    v4 = *(ptr_u *)&g_1498cc210;
    v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x28_64 + (v5 >> 3);
    *(uint8_t *)v6 = *(uint8_t *)v6 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v5 & 7));
    v7 = v4->f0x20_64;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    for (;;) {
        *(uint32_u *)(v4->f0x0_64 + v4->f0x8_32 * v5) = v7;
        v8 = v4->f0x20_64;
        v9 = v7 == v8;
        v4->f0x20_64 = v9 ? ((v7 & 0xffffffff00000000) | v5) + 0x100000000 : v8;
        if (v7 != v8) {
            v7 = v9 ? v7 : v8;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, v3);
    }
    *(uint32_u *)&g_1498cc200 = 0;
    return;
}
