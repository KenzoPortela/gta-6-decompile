#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142094940.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/14037d730.h"

uint64_t sub_142094940(struct s_142094940_0 *a1, struct s_142094940_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    bool v2, v7, v11;
    struct s_142094940_32 *v3;
    uint64_t v4, v5, v6, v8;
    void *v9, *v10, *v13, *v15;
    v256_t v12;
    uint32_t v14;
    uint128_t v16;
    struct s_142094940_33 *v17;

    v1 = a1->f0x2fc_8;
    v2 = v1 == 255;
    a1->f0x2fc_8 = v2 ? 254 : v1;
    if (v1 != 255) {
        return v2 ? (rax & 0xffffffffffffff00) | 255 : (rax & 0xffffffffffffff00) | v1;
    }
    v3 = *(ptr_u *)&g_1492e32d8;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) {
            return v4;
        }
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 != v6) {
            v4 = v7 ? v4 : v6;
        } else {
            break;
        }
    }
    v3->f0x10_32 = v3->f0x10_32 + 1;
    v8 = v3->f0x28_64 + v5;
    *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
    v9 = (void *)v3->f0x0_64;
    v10 = v9 + v3->f0x8_32 * (uint32_t)v4;
    v11 = v9 == NULL;
    if (v11 || v3->f0x18_64 == 0) {
        if (v11) {
            return (uint64_t)v9;
        }
    } else {
        sub_14004c030(v3, v10);
    }
    sub_14037d980(v10);
    v12 = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)v10 = *(v256_u *)a2;
    *(v256_u *)(v10 + 16) = v12;
    if (v10 != a2) {
        v13 = v10 + 52;
        *(uint32_u *)v13 = 0;
        v14 = a2->f0x34_32;
        if (v14 != 0) {
            v15 = v10 + 48;
            if (*(uint32_u *)v15 < v14) {
                *(uint32_u *)v15 = v14;
            }
            memcpy(v10 + 56, (void *)a2 + 56, (uint64_t)v14 << 2);
            *(uint32_u *)v13 = v14;
        }
    }
    v16 = *(uint128_u *)((void *)a2 + 68);
    *(uint128_u *)(v10 + 80) = *(uint128_u *)((void *)a2 + 80);
    *(uint128_u *)(v10 + 68) = v16;
    v17 = *(ptr_u *)&g_1492e32d8;
    v4 = ((uint64_t)v10 - v17->f0x0_64) / v17->f0x8_32;
    a1->f0x2fc_8 = v4;
    return v4;
}
