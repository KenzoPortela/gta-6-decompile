#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f9f40.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f76b0.h"
#include "unsorted/140196350.h"
#include "unsorted/140ba5050.h"
#include "unsorted/14100ae30.h"

void sub_1422f9f40(struct s_1422f9f40_0 *a1, struct s_1422f9f40_1 *a2)
{
    uint32_t v1, v2, v7, v9;
    struct s_1422f9f40_32 *v3;
    struct s_1422f9f40_34 *v4;
    struct s_1422f9f40_33 *v5;
    uint64_t v6, v12;
    void *v8, *v10;
    uint128_t v11;
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = (struct s_1422f9f40_32 *)a1->f0x0_64;
    if (v3->f0x0_32 != v1) {
        v4 = (struct s_1422f9f40_34 *)a1->f0x8_64;
        *(uint32_u *)local_60 = v1;
        *(uint32_u *)&local_60[4] = v2;
        sub_1422fa000(v4->f0x10_64, local_60);
    } else {
        v5 = (struct s_1422f9f40_33 *)a1->f0x18_64;
        v6 = a1->f0x10_64;
        v7 = v5->f0x20_32;
        v8 = (void *)v5->f0x28_64;
        local_38 = insert128((uint128_t)v1, v3->f0x4_32, 32, 32);
        sub_14100ae30(v7, v8, v6, &local_38, v1, v2);
        v9 = v5->f0x30_32;
        v10 = (void *)v5->f0x38_64;
        v11 = *(uint64_u *)a1->f0x0_64;
        v12 = *(uint64_u *)(a1->f0x8_64 + 24);
        local_58 = insert128((uint128_t)v1, v2, 32, 32);
        local_48 = v11;
        sub_140ba5050(v9, v10, &local_48, &local_58, v12);
    }
    return;
}

void sub_1422fa000(struct s_1422fa000_0 *a1, struct s_1422fa000_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v1 + 1;
    if (v2 != NULL) {
        v3 = v2 + ((uint64_t)v1 << 3);
        *(uint32_u *)v3 = a2->f0x0_32;
        *(uint32_u *)(v3 + 4) = a2->f0x4_32;
    }
    return;
}
