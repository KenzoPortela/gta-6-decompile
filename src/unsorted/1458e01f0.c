#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e01f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14006c4f0.h"
#include "unsorted/140d35050.h"
#include "unsorted/1419b72e0.h"
#include "unsorted/144e9d8c0.h"

void sub_1458e01f0(struct s_1458e01f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1458e0240_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1458e0240_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_1458e0240(v3, a2); return;
        }
    }
    return;
}

uint64_t sub_1458e0240(struct s_1458e0240_0 *a1, uint32_t a2)
{
    struct s_14006c4f0_0 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_1b0[80];
    uint8_t local_160[24];
    uint8_t local_148[80];
    uint8_t local_f8[24];
    uint8_t local_e0[104];
    uint8_t local_78[104];

    v1 = (struct s_14006c4f0_0 *)sub_144e9dbe0(a1->f0x9c_32);
    v2 = a2 > 2;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if (((v1 == NULL) | v2) != 0) {
        return v3;
    }
    if (a2 != 2) {
        if (a2 != 1) {
            return v3;
        }
        *(uint128_u *)&local_78[80] = 0;
        *(uint64_u *)&local_78[96] = 0;
        sub_1419b8e40(v1, &g_146700b88, 4, 0, 0, 0, local_78);
        v4 = (uint64_t)local_148;
        v5 = (uint64_t)local_f8;
    } else {
        *(uint128_u *)&local_e0[80] = 0;
        *(uint64_u *)&local_e0[96] = 0;
        sub_1419b8e40(v1, &g_146700b88, 4, 1, 0, 0, local_e0);
        v4 = (uint64_t)local_1b0;
        v5 = (uint64_t)local_160;
    }
    *(uint64_u *)(v5 + 16) = 0;
    *(uint128_u *)v5 = 0;
    v3 = sub_1419b8e40(v1, &g_1466cea34, 4, 0, 0, 0, v4);
    return v3;
}
