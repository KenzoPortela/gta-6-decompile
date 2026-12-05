#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d19f50.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14012afe0.h"
#include "unsorted/140731720.h"
#include "unsorted/140826460.h"
#include "unsorted/14196bc60.h"
#include "unsorted/142d19770.h"
#include "unsorted/142d19940.h"
#include "unsorted/142d19bc0.h"
#include "unsorted/143aa1120.h"
#include "unsorted/1457e60a0.h"

void class_146376aa0::vf18(struct s_142d19f50_1 *a2, struct s_142d19770_2 *a3)
{
    struct s_142d19f50_32 *v1;
    uint16_t v2, v6;
    struct s_142d19f50_33 *v3;
    uint32_t v4;
    uint64_t v5, v10;
    void *v7;
    uint128_t v8, v9;
    struct s_143aa1120_3 *v11;
    int32_t v12, v14;
    bool v13;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct s_142d19f50_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_16;
    if (v2 == 0) {
        return;
    }
    sub_142d19940(a3, a3->f0xa_16 + (uint32_t)v2, a3->f0x8_16);
    if (v1->f0x30_16 == 0) {
        return;
    }
    v3 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 32));
    v4 = 0;
    do {
        v5 = v3->f0x8_64 + ((uint64_t)v4 << 6);
        v6 = a3->f0x8_16;
        a3->f0x8_16 = v6 + 1;
        v7 = (void *)((uint64_t)v6 * 464 + a3->f0x0_64);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_a8[20] = 0x3f800000;
        *(uint32_u *)&local_a8[40] = 0x3f800000;
        if ((uint8_t)this->sub_14196be30(*(uint32_u *)(v5 + 44), ((struct s_1400044d0_32 *)(&local_b8)), ((struct s_1400044d0_32 *)(&local_c8))) == 0) {
            v8 = (uint32_t)sub_1457e60a0(this->f0x40_32, *(uint32_u *)(v5 + 36));
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        } else {
            v9 = v_fmul32x4(v_fsub32x4(local_c8, local_b8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
        *(uint128_t *)&local_a8[48] = *(uint128_t *)(v5 + 16);
        v10 = sub_142d19bc0(this->f0x28_8);
        v11 = (struct s_143aa1120_3 *)((struct class_14669c1d0 *)((struct class_14669c1d0 *)this))->sub_140731720();
        local_d8 = v9;
        sub_143aa1120(((struct s_143aa1120_0 *)(v7)), local_a8, &local_d8, v11, (uint32_t)v10);
        v12 = v4 + 1;
        v13 = v12 >= v3->f0x10_16;
        v3 = v13 ? NULL : v3;
        v14 = v13 ? 0 : v12;
        v4 = v14;
    } while (v4 != 0 || v3 != NULL);
    return;
}
