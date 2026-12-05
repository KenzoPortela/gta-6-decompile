#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428fc960.h"
#include "unsorted/14011f640.h"
#include "unsorted/1406fdbf0.h"
#include "unsorted/140d11850.h"
#include "unsorted/1428de8c0.h"
#include "unsorted/1428ed750.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145765f20.h"
#include "unsorted/145b17420.h"

void sub_1428fc960(void)
{
    sub_145765f20(&g_147b97380);
    *(uint64_u *)&g_147b97378 = 0;
    return;
}

void sub_1428fc980(void)
{
    struct s_1428fc980_32 *v1;
    uint64_t v2, v3, v4;
    uint16_t v5, v6;

    sub_1428fc960();
    sub_1428fca30(*(uint64_u *)&g_148564288);
    v1 = *(ptr_u *)&g_148564288;
    if (v1 == NULL) {
        *(uint64_u *)&g_148564288 = 0;
        return;
    }
    if (v1->f0x52_16 != 0) {
        v2 = v1->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (v1->f0x42_16 != 0) {
        v3 = v1->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (v1->f0x32_16 != 0) {
        v4 = v1->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = v1->f0x1a_16;
    if (v5 != 0) {
        sub_145b17610(v1->f0x10_64, v5);
    }
    v6 = v1->f0xa_16;
    if (v6 != 0) {
        sub_145b17610(v1->f0x0_64, v6);
    }
    sub_144d9c130(v1);
    *(uint64_u *)&g_148564288 = 0;
    return;
}

void sub_1428fca30(struct s_1428fca30_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    uint64_t v2;
    bool v8;

    sub_1428fcab0(a1);
    sub_1428fcad0(a1);
    v1 = a1->f0x58_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x5c_32 == a1->f0x60_32) {
        return;
    }
    v2 = v1;
    for (;;) {
        do {
            v3 = a1->f0x5c_32;
            v4 = v3 + 1;
            v5 = v2 - 1;
            v6 = *(uint32_u *)(a1->f0x68_64 + ((uint64_t)(v3 & v5) << 2));
            if (v6 != v4) continue;
            v7 = a1->f0x5c_32;
            v8 = v3 == v7;
            a1->f0x5c_32 = v8 ? v4 : v7;
            if (v8) {
                *(uint32_u *)(a1->f0x68_64 + ((uint64_t)((uint32_t)(v8 ? (uint64_t)v3 : (uint64_t)v7) & v5) << 2)) = v3 + (uint32_t)v2;
                break;
            }
        } while (v4 <= v6);
        if (a1->f0x5c_32 == a1->f0x60_32) break;
        v2 = a1->f0x58_32;
    }
    return;
}

int32_t sub_1428fcab0(struct s_1428fcab0_0 *a1)
{
    a1->f0x30_16 = 0;
    a1->f0x8_16 = 0;
    a1->f0x18_16 = 0;
    a1->f0x40_16 = 0;
    return 0;
}

void sub_1428fcad0(struct s_1428fcad0_0 *a1)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (a1->f0x50_16 == 0) {
        a1->f0x50_16 = 0;
        return;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        sub_1428ed950(*(uint64_u *)*(uint64_u *)(a1->f0x48_64 + v2));
        v3 = *(ptr_u *)(a1->f0x48_64 + v2);
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_144d9c130(v4);
            v3 = *(ptr_u *)(a1->f0x48_64 + v2);
            if (v3 == NULL) goto continue_b5;
        }
        sub_144d9c130(v3);
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < a1->f0x50_16);
    a1->f0x50_16 = 0;
    return;
}
