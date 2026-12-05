#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d4ba50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019da0.h"
#include "unsorted/14006e840.h"
#include "unsorted/14008ea00.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144edd980.h"
#include "unsorted/145441460.h"
#include "unsorted/1454bffd0.h"
#include "unsorted/145714400.h"
#include "unsorted/145714420.h"
#include "unsorted/145714440.h"
#include "unsorted/145714460.h"

void sub_143d4ba50(uint64_t a1, struct s_143d4ba50_1 *a2, struct s_143d4ba50_2 *a3, uint64_t a4)
{
    uint32_t v1, v3, v7, v8, v14;
    struct s_143d4ba50_32 *v2;
    void *v4, *v5, *v9, *v10, *v20, *v21, *v38;
    struct s_143d4ba50_33 *v6;
    int32_t v11, v23;
    struct s_143d4ba50_35 *v12;
    uint8_t v13;
    uint128_t v15, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42,
        v43, v44;
    struct s_143d4ba50_38 *v16;
    float v17, v18, v19;
    struct s_143d4ba50_39 *v22;
    struct s_143d4ba50_41 *v24;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[32];
    uint8_t local_d0[40];
    uint128_t local_98;

    v1 = a2->f0x9c_32;
    local_100 = a4;
    local_108 = (uint64_t)a2;
    v2 = (struct s_143d4ba50_32 *)sub_144e68150(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x304_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x308_64;
    v5 = v4;
    do {
        v6 = ((struct class_1463e2310 *)(*(ptr_u *)v5));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_d0))->ctor_109();
        if ((uint8_t)sub_144edd980(v6, ((struct s_1400fcfb0_32 *)(local_d0))) == 0) goto continue_b9;
        if (v6->f0x70_8 == 0) {
            v7 = 0;
        } else {
            v8 = *(uint32_u *)sub_1404248f0(((void *)(*(uint64_u *)(*(uint64_u *)v6->f0x30_64 + 16))));
            if (v8 == 0) goto continue_b9;
            v9 = (void *)local_108;
            if ((uint8_t)VCALL(v9, 81)(v9)   == 0) goto continue_b9;
            v10 = (void *)local_108;
            sub_14006e840(((struct class_146699e40 *)(VCALL(v10, 21)(v10))), ((struct s_14002cac0_1 *)(local_f8)), v8);
            if (*(uint8_t *)local_f8 == 0) goto continue_b9;
            v11 = *(uint32_u *)&local_f8[4];
            if (v11 <= -1) goto continue_b9;
            v7 = v11;
        }
        for (;;) {
            if ((uint8_t)sub_144e682e0(v6, ((struct s_144e68240_1 *)(local_d0))) == 0) break;
            v12 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_d0[32]));
            sub_140019da0(v12->f0x8_32, local_f8);
            if (a3->f0x8_64 == *(uint32_u *)local_f8) {
                v13 = (uint8_t)sub_145714400(v12);
                v14 = (uint64_t)v13 - 1;
                if (v14 < 2) {
                    ((void (*)(FD_ANYARGS))sub_145714420)(*(uint64_u *)&local_d0[32],   &v15);
                    v16 = ((struct s_14008ea00_33 *)(*(ptr_u *)(sub_144e98ae0(((struct s_140007c20_0 *)(*(uint64_u *)(sub_144e258f0(((struct s_1400016d0_33 *)(local_108))) + 368)))) + 120)));
                    sub_145441540(local_f8, ((void *)(v16->f0x30_64)), ((void *)(v16->f0x40_64)), 0, 0);
                    v17 = *(float_u *)&local_f8[20];
                    v18 = *(float_u *)&local_f8[4];
                    v19 = (v17 - v18) * (1.0f - as_f32((uint32_t)v15));
                    if (v13 != 1) {
                        *(uint128_t *)&local_f8[16] = v_shuffle32x4(*(uint128_t *)&local_f8[16], (uint128_t)as_u32(v17 - v19), 0, 4, 2, 3);
                    } else {
                        *(uint128_t *)local_f8 = v_shuffle32x4(*(uint128_t *)local_f8, (uint128_t)as_u32(v19 + v18), 0, 4, 2, 3);
                    }
                    v20 = (void *)local_100;
                    *(uint128_t *)v20 = *(uint128_t *)local_f8;
                    *(uint128_t *)(((char *)(v20)) + 16) = *(uint128_t *)&local_f8[16];
                    return;
                }
                if (v13 != 0) {
                    return;
                }
                v21 = (void *)local_108;
                v22 = (struct s_143d4ba50_39 *)VCALL(v21, 21)(v21, v14);
                v23 = v22->f0x1d0_32;
                if ((int32_t)v7 >= v23) {
                    v24 = (struct s_143d4ba50_41 *)(((int64_t)(int32_t)(v7 - v23) << 6) + v22->f0x1a0_64);
                } else {
                    v24 = (struct s_143d4ba50_41 *)(((uint64_t)v7 << 6) + *(uint64_u *)(v22->f0x18_64 + 48));
                }
                v25 = *(uint128_t *)v24;
                v26 = *(uint128_t *)(((char *)((void *)v24)) + 32);
                v27 = *(uint128_t *)(((char *)((void *)v24)) + 16);
                v28 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
                v29 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
                v30 = v24->f0x38_32;
                v31 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
                v32 = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
                v33 = v24->f0x30_32;
                v34 = v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v35 = v24->f0x34_32;
                sub_145714440(((void *)(*(uint64_u *)&local_d0[32])), local_f8);
                sub_145714460(((void *)(*(uint64_u *)&local_d0[32])), &local_98);
                v36 = local_98;
                v37 = *(uint128_t *)local_f8;
                v38 = (void *)local_100;
                v39 = v_fmul32x4(v_fadd32x4(v37, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v40 = v_fmul32x4(v_fsub32x4(v37, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v41 = (uint32_t)v39;
                v42 = (uint32_t)v40;
                v43 = v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0))))))));
                v44 = v_fmuladd32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                *(uint128_t *)v38 = v_fsub32x4(v43, v44);
                *(uint128_t *)(((char *)(v38)) + 16) = v_fadd32x4(v43, v44);
                return;
            }
        }
    continue_b9:
        v5 = ((char *)(v5)) + 8;
    } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    return;
}
