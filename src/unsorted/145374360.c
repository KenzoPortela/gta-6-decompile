#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145374360.h"
#include "unsorted/1401ef610.h"
#include "unsorted/144f03250.h"

void sub_145374360(uint64_t a1, uint32_t a2, uint8_t a3)
{
    struct s_145374360_33 *v1;
    uint16_t v2;
    uint32_t v3, v7, v11;
    void *v4, *v9;
    uint64_t v5, v6, v8;
    struct s_145374360_35 *v10;
    uint8_t local_c8[12];
    uint8_t local_b8[158];

    *(uint64_u *)local_b8 = a1;
    *(uint64_u *)&local_b8[16] = 8;
    *(uint32_u *)&local_b8[112] = 0;
    *(uint16_u *)&local_b8[116] = 0;
    *(uint64_u *)&local_b8[120] = 0;
    *(uint128_u *)&local_b8[88] = 0;
    *(uint32_u *)&local_b8[104] = 0;
    *(uint32_u *)&local_b8[128] = 0xffffffff;
    *(uint64_u *)&local_b8[136] = 0;
    sub_144f03b10(local_b8, 0, 0xffffffff, 26, a2);
    if (*(uint8_t *)&local_b8[157] != 0) {
        return;
    }
    if (a3 == 0) {
        for (;;) {
            sub_1453744c0(*(uint64_u *)(*(uint64_u *)&local_b8[88] + 16), local_c8);
            v1 = *(ptr_u *)local_c8;
            if (v1 == NULL) goto L_14537442f;
            v2 = v1->f0x10_16;
            v3 = *(uint32_u *)&local_c8[8];
            if (v3 >= v2) goto L_14537442f;
            v4 = (void *)v1->f0x0_64;
            v5 = v3;
            do {
                v6 = (uint32_t)v5;
                v7 = (uint32_t)v5 + 1;
                v8 = v6 << 5;
                *(uint64_u *)(v4 + v8 + 24) = 0;
                if (v7 >= v2) {
                    v5 = v7;
                    continue;
                }
                v9 = v4 + 56 + v8;
                v5 = v6 + 1;
                while (*(uint64_u *)v9 == 0) {
                    v5 = v5 + 1;
                    if (v2 == v5) goto L_14537442f;
                    v9 = v9 + 32;
                }
            } while ((uint32_t)v5 < v2);
        L_14537442f:
            sub_144f034f0(local_b8);
            if (*(uint8_t *)&local_b8[157] == 1) {
                return;
            }
        }
    }
    do {
        sub_1453744c0(*(uint64_u *)(*(uint64_u *)&local_b8[88] + 16), local_c8);
        v10 = *(ptr_u *)local_c8;
        if (v10 == NULL) goto continue_14537446b;
        v11 = *(uint32_u *)&local_c8[8];
        if (v11 < v10->f0x10_16) {
            *(uint64_u *)(v10->f0x0_64 + ((uint64_t)v11 << 5) + 24) = 0;
            break;
        }
    continue_14537446b:
        sub_144f034f0(local_b8);
    } while (*(uint8_t *)&local_b8[157] == 0);
    return;
}

void sub_1453744c0(struct s_1453744c0_0 *a1, struct s_1453744c0_1 *a2)
{
    void *v1;
    uint64_t v2;

    a2->f0x0_64 = (uint64_t)a1;
    v1 = (void *)(a1->f0x0_64 + 24);
    v2 = 0;
    while (*(uint64_u *)v1 == 0) {
        v2 = v2 + 1;
        if (v2 >= a1->f0x10_16) break;
        v1 = v1 + 32;
    }
    a2->f0x8_32 = v2;
    return;
}
