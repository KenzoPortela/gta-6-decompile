#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f86f70.h"
#include "unsorted/140216c50.h"
#include "unsorted/1410161a0.h"
#include "unsorted/141154cf0.h"
#include "unsorted/141e07720.h"
#include "unsorted/145caf5c0.h"

void sub_141f86f70(struct s_141f86f70_0 *a1, struct s_141f86f70_1 *a2)
{
    uint32_t v1, v2, v4, v7, v8;
    void *v3, *v5, *v9;
    uint16_t v6;
    uint64_t v10;
    uint32_t local_4c;
    uint8_t local_48[32];

    a2->f0x10_64 = a1->f0x38_64;
    *(uint128_u *)a2 = *(uint128_u *)&a1->f0x28_64;
    if ((void *)&a1->f0x28_64 == a2) {
        a2->f0x178_16 = a1->f0x1a0_16;
        a2->f0x170_64 = a1->f0x198_64;
        a2->f0x17c_32 = a1->f0x1a4_32;
    } else {
        a2->f0x1c_32 = 0;
        v1 = a1->f0x44_32;
        if (v1 != 0) {
            if (a2->f0x18_32 < v1) {
                a2->f0x18_32 = v1;
            }
            memcpy((void *)a2 + 32, (void *)a1 + 72, (uint64_t)v1 << 3);
            a2->f0x1c_32 = v1;
        }
        a2->f0x164_32 = 0;
        v2 = a1->f0x18c_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x190_64;
            sub_141e07720((void *)a2 + 352, v2);
            memcpy(a2->f0x168_64, v3, (uint64_t)v2 << 3);
            a2->f0x164_32 = v2;
        }
        a2->f0x178_16 = a1->f0x1a0_16;
        a2->f0x170_64 = a1->f0x198_64;
        a2->f0x17c_32 = a1->f0x1a4_32;
        a2->f0x184_32 = 0;
        v4 = a1->f0x1ac_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x1b0_64;
            sub_145caf5c0((void *)a2 + 384, v4);
            memcpy(a2->f0x188_64, v5, (uint64_t)v4 << 5);
            a2->f0x184_32 = v4;
        }
    }
    a2->f0x190_32 = a1->f0x1b8_32;
    if ((a1->f0x11cb_8 & 2) == 0) {
        v6 = 0;
    } else {
        v7 = a1->f0x338_32;
        v6 = *(uint16_u *)((v7 < a1->f0x330_16 ? (uint64_t)v7 * 20 + a1->f0x328_64 : 0) + 12);
    }
    a2->f0x174_16 = v6;
    sub_141154cf0(a1->f0x14_32, a1->f0x28_64, &local_4c);
    a2->f0x170_32 = local_4c;
    a2->f0x17c_32 = a1->f0x308_32;
    sub_141017e90(a2);
    v8 = a1->f0x1c4_32;
    if (v8 != 0) {
        v9 = (void *)a1 + 456;
        v10 = (uint64_t)v8 << 3;
        do {
            *(v256_u *)local_48 = v256(0, 0, 0, 0);
            sub_141019110(a2, v9, local_48);
            v9 = v9 + 8;
            v10 = v10 - 8;
        } while (v10 != 0);
    }
    return;
}
