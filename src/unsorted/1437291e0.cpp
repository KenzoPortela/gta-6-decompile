#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437291e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140080b90.h"
#include "unsorted/140a652c0.h"
#include "unsorted/142cc3ee0.h"
#include "unsorted/143729180.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f81f90.h"

int8_t class_1464ecdd0::vf1(struct s_14002dec0_36 *a2, uint64_t a3)
{
    struct s_1437291e0_32 *v1;
    struct s_1437291e0_33 *v2;
    void *v3, *v13, *v14;
    struct s_1437291e0_34 *v4;
    int32_t v5;
    struct s_1437291e0_35 *v6;
    uint64_t v7, v9;
    float v8, v18;
    uint32_t v10, v11, v12;
    uint128_t v15, v16, v17;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1437291e0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1437291e0_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)sub_144f81f90(v2->f0x128_32);
    if (v3 == NULL) {
        return 0;
    }
    sub_142cc3ee0(a2->f0x80_64);
    v4 = (struct s_1437291e0_34 *)sub_140a66d80(v3, v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x61e8_32;
    if (v5 < 1) {
        return 0;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    local_b0 = a3;
    v7 = 0;
    v8 = 100000000.0f;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(((char *)((void *)v4)) + v7 + 0x6180);
        if (v10 == 0x1ffff) goto continue_b12;
        v11 = v10 & 0x1ffff;
        v12 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v6->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b12;
        v13 = (void *)v6->f0x0_64;
        if (v13 == NULL) goto continue_b12;
        v14 = ((char *)(v13)) + v11 * v6->f0x8_32;
        if (v14 != v1) {
            local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_98, &local_78);
            local_a8 = *(uint128_t *)(((char *)(v14)) + 112);
            sub_144dc3790(&local_a8, &local_88);
            v15 = v_fsub32x4(local_78, local_88);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v9 = v8 > v18 ? (uint64_t)v14 : v9;
            v8 = f32_min_x86(v18, v8);
        }
    continue_b12:
        v7 = v7 + 24;
    } while ((uint64_t)(((int64_t)v5 << 3) + ((int64_t)v5 << 4)) != v7);
    if (v9 != 0) {
        sub_144ed0120(((void *)(local_b0)), this->f0xc_32, ((void *)(v9)));
        return 1;
    }
    return 0;
}
