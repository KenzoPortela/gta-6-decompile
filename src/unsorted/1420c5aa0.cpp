#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c5aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/140066af0.h"
#include "unsorted/1416e08c0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144fe4920.h"
#include "unsorted/1451db8e0.h"

void class_1465c7210::vf4(struct s_1400016d0_33 *a2, struct s_140001440_32 *a3)
{
    struct s_144fe4920_0 *v1;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v16, v27, v28;
    int32_t v3, v6, v20, v25;
    void *v4, *v26;
    bool v5;
    float v13, v17, v23;
    uint32_t v14, v15, v18, v22, v24;
    uint64_t v19, v21;
    uint128_t local_38;

    v1 = (struct s_144fe4920_0 *)sub_144db7a10(a3->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_144fe4920(v1, &local_38);
    v2 = local_38;
    v3 = this->f0x78_32;
    v4 = ((char *)((void *)this)) + 48;
    v5 = v3 < 4;
    v6 = v5 ? v3 : 4;
    v7 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a3)) + 64)), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a3)) + 80)), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a3)) + 96)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
    if (v3 == 0) {
        v13 = *(float_u *)&g_14abbef4c;
        if (!(v13 > 0.0f)) {
            return;
        }
        v14 = 0;
        v15 = as_u32(v13);
        v16 = v12;
    } else {
        v17 = *(float_u *)&g_14abbef4c;
        v18 = this->f0x74_32;
        v19 = (uint32_t)(v3 - v6) + (uint64_t)v18;
        v20 = v19 + 1;
        if (v3 < 2) {
            v13 = v17;
        } else {
            v21 = v3 + v18;
            v22 = v6 - 1;
            v23 = v17;
            do {
                v13 = v23 + *(float_u *)(((char *)((void *)this)) + 60 + ((int64_t)(int32_t)((uint32_t)v21 - (((int32_t)v21 > -1 ? (uint32_t)v21 : (uint32_t)(v21 + 3)) & 0xfffffffc)) << 4));
                v21 = (uint32_t)v21 - 1;
                v22 = v22 - 1;
                v23 = v13;
            } while (v22 != 0);
        }
        if (!(v13 > 0.0f)) {
            return;
        }
        v16 = *(uint128_t *)(((char *)(v4)) + ((int64_t)(int32_t)(v20 - ((v20 > -1 ? (uint32_t)v20 : (uint32_t)(v19 + 4)) & 0xfffffffc)) << 4));
        if (v3 != 4) {
            if (!v5) goto L_b9;
            v14 = v3;
            v15 = as_u32(v17);
        } else {
            this->f0x74_32 = v18 != 3 ? v18 + 1 : 0;
            v14 = 3;
            v15 = as_u32(v17);
        }
    }
    v24 = this->f0x70_32;
    v25 = v24 != 3 ? v24 + 1 : 0;
    v26 = ((char *)(v4)) + ((int64_t)v25 << 4);
    *(uint64_u *)v26 = v12;
    *(uint32_u *)(((char *)(v26)) + 8) = (uint32_t)(v12 >> 64);
    *(uint32_u *)(((char *)(v26)) + 12) = v15;
    this->f0x70_32 = v25;
    this->f0x78_32 = v14 + 1;
L_b9:
    v27 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    sub_1451db8e0(((struct class_1465c7450 *)(this)), 0xc0ba615f, insert128(v28, as_u32((as_f32((uint32_t)v28) - as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2))) / v13), 0, 32), a2, 0);
    return;
}
