#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141794990.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401272f0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140358c00.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140549cd0.h"
#include "unsorted/140590d30.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1452fb8a0.h"

uint64_t class_146398d60::sub_141794990()
{
    uint64_t v1, v5, v7;
    struct s_141794a60_0 *v2;
    uint128_t v3;
    uint8_t v4, v8, v9;
    uint32_t v6;
    uint8_t local_39;
    uint128_t local_38;
    uint128_t local_28;

    v1 = this->vt->vf77(this);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 0x2ad0);
    if ((uint8_t)sub_141794a60(v2, &local_38) == 0) {
        v3 = local_38;
        local_39 = 0;
        local_28 = v3;
        sub_141794c20(&local_39, &local_28);
        v4 = local_39;
        v5 = sub_144fd53c0();
        if (v4 != 1) {
            v6 = this->f0x2c30_32;
            v1 = sub_144dc06d0(v6, (uint32_t)v5);
            if ((uint32_t)v1 > 0x240c83ff) {
                return v1;
            }
            v7 = sub_144fd53c0();
            v1 = sub_144dc06d0(v6, (uint32_t)v7);
            if ((uint32_t)v1 < 0x4e21) {
                return v1;
            }
            v8 = this->f0x2c21_8;
            if ((v8 & 4) == 0) {
                return (v1 & 0xffffffffffffff00) | v8;
            }
            v1 = (v1 & 0xffffffffffffff00) | (v8 & 0xfb);
            this->f0x2c21_8 = v1;
            return v1;
        }
    } else {
        v5 = sub_144fd53c0();
    }
    this->f0x2c30_32 = v5;
    v9 = this->f0x2c21_8;
    if ((v9 & 4) != 0) {
        v1 = (v5 & 0xffffffffffffff00) | v9;
    } else {
        v1 = (v5 & 0xffffffffffffff00) | (v9 | 4);
        this->f0x2c21_8 = v1;
    }
    return v1;
}

int32_t sub_141794a60(struct s_141794a60_0 *a1, void *a2)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;
    struct s_141794a60_32 *v3;
    uint128_t v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v18;
    struct s_141794a60_33 *v7;
    struct s_141794a60_34 *v8;
    struct s_141794a60_35 *v9;
    float v17;
    uint8_t v19;
    uint64_t v20;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 112;
    local_88 = *(uint128_t *)v1;
    sub_144dc3790(&local_88, &local_a8);
    v2 = a1->f0x9c_32;
    v3 = (struct s_141794a60_32 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = v_fsub32x4(*(uint128_t *)a2, local_a8);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (6400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            v7 = (struct s_141794a60_33 *)v3->f0x1078_64;
            if (v7 != NULL) {
                if ((uint8_t)sub_140590f90(v7->f0x148_32) != 0) {
                    return (rbx & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v8 = (struct s_141794a60_34 *)sub_144f68b80(v2);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_141794a60_35 *)sub_1452fb8a0(v8->f0x56f0_32, 0);
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(uint128_t *)(((char *)((void *)v9)) + 0x2ad0);
    v11 = v_fsub32x4(*(uint128_t *)a2, v10);
    local_98 = *(uint128_t *)v1;
    v12 = v_fmul32x4(v11, v11);
    sub_144dc3790(&local_98, &local_78);
    v13 = local_78;
    ((void (*)(FD_ANYARGS))sub_140f4bc40)(v9,   &v14);
    ((void (*)(FD_ANYARGS))sub_140f4bc40)(v9,   &v15);
    if (!(as_f32((uint32_t)v14) * as_f32((uint32_t)v14) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
        return 0;
    }
    v16 = v_fsub32x4(v13, v10);
    v17 = as_f32((uint32_t)v15) + 20.0f;
    v18 = v_fmul32x4(v16, v16);
    if (!(v17 * v17 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
        return 0;
    }
    if ((uint32_t)sub_144dc06c0(v9->f0x2c48_32) > 0xc34f) {
        v19 = 0;
    } else {
        v20 = sub_140363a10(((struct class_146399310 *)(v9)));
        v19 = (uint8_t)v20 ^ 1;
    }
    return (uint32_t)((v9->f0xb22c_32 == 1) | v19);
}

void sub_141794c20(void *a1, void *a2)
{
    struct s_141794c20_32 *v1;
    uint32_t v2, v6, v7, v8, v9, v13;
    void *v3, *v5, *v10;
    uint128_t v4, v11, v12;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint128_t *)a2;
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = v1->f0x8_32;
    v8 = 0;
    do {
        v9 = v8 & 0x1ffff;
        if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 2)) & v6) != 0) goto continue_141794c99;
        v10 = ((char *)(v3)) + v9 * v7;
        if (*(uint32_u *)(((char *)(v10)) + 0x2b58) != 1) goto continue_141794c99;
        if ((*(uint8_t *)(((char *)(v10)) + 0xb242) & 1) != 0 && (v11 = v_fsub32x4(v4, *(uint128_u *)(((char *)(v10)) + 0x2ad0)), v12 = v_fmul32x4(v11, v11), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 8100.0f))) {
            *(uint8_t *)a1 = 1;
            break;
        }
    continue_141794c99:
        v13 = v8 + 1;
        v8 = v13;
    } while (v2 != v8);
    return;
}
