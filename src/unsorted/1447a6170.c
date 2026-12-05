#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447a6170.h"
#include "unsorted/140001000.h"
#include "unsorted/140013e80.h"
#include "unsorted/140064010.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1438a04a0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14502f880.h"
#include "unsorted/1452f6e20.h"

uint64_t sub_1447a6170(struct s_1447a6170_0 *a1, struct s_1447a6170_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v8;
    uint64_t v2, v3, v4, v5;
    struct s_1452f6e20_2 *v6;
    uint32_t v7;
    uint128_t v9, v10;
    uint8_t local_48[48];

    v1 = a1->f0xfa_8 - 9;
    if (v1 > 2) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = sub_144eb3750(a1->f0x9c_32);
    if (v2 == 0) {
        return v2;
    }
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    v5 = a2->f0x28_64;
    v6 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    sub_1452f6e20(local_48, v3, v6, v5, v4);
    v2 = sub_14502f880(&g_149e496d8, local_48);
    if (*(uint8_t *)v2 != 0) {
        return v2;
    }
    v7 = a1->f0x9c_32;
    v2 = sub_144eb3780(v7);
    if (v2 != 0 && *(uint8_t *)(v2 + 65) != 0) {
        return v2;
    }
    v8 = a1->f0x30_8;
    v2 = sub_144dd12a0(v8, v7, local_48);
    if ((uint8_t)v2 == 0) {
        v9 = 0;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v8 << 3)) + 8);
        v9 = *(uint128_t *)(v2 + ((uint64_t)*(uint32_u *)local_48 << 4));
    }
    v10 = v_fmul32x4(v9, v9);
    if (!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
        return sub_1438a04a0(a1);
    }
    return v2;
}
