#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424c9e20.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140aabe60.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14540ca30.h"
#include "unsorted/145eb30a0.h"

int8_t sub_1424c9e20(struct s_1424c9e20_0 *a1, void *a2, void *a3)
{
    bool v1, v2, v3;

    v1 = a2 == NULL;
    if (!v1) {
        *(uint128_t *)a2 = 0;
    }
    v2 = a3 == NULL;
    if (!v2) {
        *(uint128_t *)a3 = 0;
    }
    v3 = a1->f0x1e_16 == 0;
    if (v3) {
        return v3;
    }
    sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + 32));
    if (!v1) {
        *(uint128_t *)a2 = *(uint128_t *)a1->f0x0_64;
    }
    if (!v2) {
        *(uint128_t *)a3 = *(uint128_t *)(a1->f0x0_64 + 16);
    }
    return v3;
}

void sub_1424c9e90(struct s_1424c9e90_0 *a1)
{
    uint64_t v1, v2, v3, v4, v10, v11, v12, v13;
    uint128_t v5, v6, v14, v15;
    v256_t v7, v16;
    uint32_t v8, v17;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v18;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[129];

    a1->f0xa8_16 = 0;
    a1->f0xb8_16 = 0;
    if (a1->f0x214_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x218_64 + v1;
            v4 = sub_1424c9e20(v3 + 16, &local_e8, &local_f8);
            v5 = local_f8;
            v6 = local_e8;
            v7 = *(v256_u *)(v3 + 64);
            v8 = *(uint32_u *)(a1->f0x218_64 + v1 + 128);
            *(uint64_u *)&local_d8[8] = 0;
            *(v256_u *)&local_d8[16] = v7;
            *(uint128_t *)&local_d8[48] = v6;
            *(uint128_t *)&local_d8[64] = v5;
            *(uint64_u *)&local_d8[112] = 0;
            *(v256_u *)&local_d8[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_d8[120] = v8;
            *(uint8_t *)&local_d8[128] = v4;
            sub_145eb36b0((void *)a1 + 160, local_d8);
            v9 = *(ptr_u *)&local_d8[8];
            if (v9 != NULL) {
                sub_1452e2b10(v9, *(uint16_u *)local_d8);
            }
            v2 = v2 + 1;
            v1 = v1 + 144;
        } while (v2 < a1->f0x214_32);
    }
    if (a1->f0x224_32 == 0) {
        sub_140ab3370(a1, 1);
        return;
    }
    v10 = 0;
    v11 = 0;
    do {
        v12 = a1->f0x228_64 + v10;
        v13 = sub_1424c9e20(v12 + 16, &local_e8, &local_f8);
        v14 = local_f8;
        v15 = local_e8;
        v16 = *(v256_u *)(v12 + 64);
        v17 = *(uint32_u *)(a1->f0x228_64 + v10 + 128);
        *(uint64_u *)&local_d8[8] = 0;
        *(v256_u *)&local_d8[16] = v16;
        *(uint128_t *)&local_d8[48] = v15;
        *(uint128_t *)&local_d8[64] = v14;
        *(uint64_u *)&local_d8[112] = 0;
        *(v256_u *)&local_d8[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_d8[120] = v17;
        *(uint8_t *)&local_d8[128] = v13;
        sub_145eb36b0((void *)a1 + 176, local_d8);
        v18 = *(ptr_u *)&local_d8[8];
        if (v18 != NULL) {
            sub_1452e2b10(v18, *(uint16_u *)local_d8);
        }
        v11 = v11 + 1;
        v10 = v10 + 144;
    } while (v11 < a1->f0x224_32);
    sub_140ab3370(a1, 1);
    return;
}
