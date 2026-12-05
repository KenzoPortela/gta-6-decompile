#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a21050.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1409dd790.h"
#include "unsorted/1413b6800.h"
#include "unsorted/144d9a260.h"

int8_t sub_141a21050(struct s_141a21120_0 *a1, struct s_141a21050_1 *a2, struct s_141a21180_0 *a3)
{
    uint64_t rax;
    uint32_t v1, v5, v8;
    uint64_t v2, v3;
    uint8_t v4, v7;
    struct s_141a21180_1 *v6;

    v1 = a2->f0x14_32;
    if (v1 == 0) {
        return 1;
    }
    if (a3 == NULL) {
        v2 = 0;
        for (;;) {
            v3 = sub_141a21120(a1, sub_141a21100(a2->f0x14_32, a2->f0x18_64, (uint32_t)v2));
            v4 = (uint8_t)v3 == 1;
            if (((v1 - 1 == (uint32_t)v2) | v4) != 0) {
                return v4;
            }
            v2 = (uint32_t)(v2 + 1);
        }
    }
    v5 = 0;
    for (;;) {
        v6 = (struct s_141a21180_1 *)sub_141a21100(a2->f0x14_32, a2->f0x18_64, v5);
        v7 = (uint8_t)sub_141a21120(a1, v6);
        if (v7 == 2) {
            sub_141a21180(a3, v6);
        } else if (v7 == 1) {
            rax = v7;
            break;
        }
        v8 = v5 + 1;
        if (v1 == v8) {
            return 0;
        }
        v5 = v8;
    }
    return 1;
}

void *sub_141a21100(uint32_t a1, uint64_t a2, uint32_t a3)
{
    return (void *)(a1 > a3 ? a2 + (uint64_t)a3 * 24 : 0);
}

int32_t sub_141a21120(struct s_141a21120_0 *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1, v2;
    uint64_t v3, v5;
    void *v4;

    v1 = (rbx & 0xffffffffffffff00) | 2;
    if (a2 == NULL) {
        return v1;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)((void *)a1 + v3 + 8);
        v5 = VCALL(v4, 1)(v4);
        if ((uint8_t)(v5 - 3) > 253) break;
        v3 = v3 + 8;
        if ((uint64_t)v2 << 3 == v3) {
            return v1;
        }
    }
    return v5;
}

void sub_141a21180(struct s_141a21180_0 *a1, struct s_141a21180_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v8, v11;
    struct s_1403c9020_0 *v3, *v6;
    void *v9, *v10, *v12;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_1403c9020_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_1403c9020_0 *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 4;
            v8 = 0;
            do {
                v9 = (void *)v3 + v8;
                if (v9 != NULL) {
                    v10 = (void *)v6 + v8;
                    *(uint128_u *)v9 = *(uint128_u *)v10;
                    *(uint128_u *)v10 = 0;
                }
                v8 = v8 + 16;
            } while (v7 != v8);
            do {
                sub_1403c9020(v6);
                v6 = (void *)v6 + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v12 = (void *)v3 + ((uint64_t)(uint32_t)v2 << 4);
        if ((int8_t)a2->f0xf_8 >= 0) {
            sub_1401bd1f0(v12, a2->f0x0_64, a2->f0x8_16); return;
        }
        *(uint128_u *)v12 = *(uint128_u *)a2;
    }
    return;
}
