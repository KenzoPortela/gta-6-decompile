#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14172aeb0.h"
#include "unsorted/140004380.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1406f96b0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140bfadd0.h"
#include "unsorted/144e62f00.h"
#include "unsorted/144efb860.h"
#include "unsorted/144f62d70.h"
#include "unsorted/14521d610.h"

void sub_14172aeb0(void *a1, struct s_144efb860_0 *a2, void *a3)
{
    struct s_14172aeb0_32 *v1;
    struct s_14172aeb0_33 *v2;
    uint128_t v3, v5, v11;
    struct s_14172aeb0_34 *v4, *v6;
    uint32_t v7;
    uint64_t v8;
    void *v9;
    uint16_t v10;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_14172aeb0_32 *)sub_144e62f40(a3);
    v2 = (struct s_14172aeb0_33 *)sub_144f62d70(a2);
    if (v2 == NULL) {
        v3 = 0;
        *(uint128_t *)a1 = v3;
        return;
    }
    v4 = (struct s_14172aeb0_34 *)v2->f0x90_64;
    if (v4 == NULL) {
        v3 = 0;
        *(uint128_t *)a1 = v3;
        return;
    }
    v5 = *(uint128_t *)((void *)v4 + 704);
    *(ptr_u *)local_48 = a1;
    *(uint64_u *)&local_48[8] = 0;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_140bfadd0;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    *(uint128_t *)a1 = v5;
    sub_14521d610(v1->f0x68_64, local_38);
    v6 = (struct s_14172aeb0_34 *)v2->f0x90_64;
    v7 = v6->f0x330_32;
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
        return;
    }
    v9 = *(ptr_u *)v8;
    if (v9 == NULL) {
        return;
    }
    v10 = v6->f0x334_16;
    if (v10 != 0xfffe) {
        if ((uint16_t)sub_1403dc2f0(v9, v10) == 0xffff) {
            return;
        }
    }
    v11 = v6->f0x340_32;
    v3 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_t *)((void *)v6 + 800), *(uint128_u *)a1);
    *(uint128_t *)a1 = v3;
    return;
}
