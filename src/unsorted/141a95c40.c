#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a95c40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1402713e0.h"
#include "unsorted/140bbed00.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14513bd30.h"
#include "unsorted/1451b46d0.h"

int8_t sub_141a95c40(void *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14a9e88c0;
    local_18 = *(uint128_t *)a1;
    return sub_141a95c70(v1, &local_18, a2, a3);
}

int8_t sub_141a95c70(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v5, v10, v14;
    uint64_t v2, v9, v11, v19, v36;
    struct s_141a95c70_32 *v3;
    uint16_t v4, v13;
    bool v6, v15;
    void *v7, *v8, *v16, *v18;
    struct s_141a95c70_34 *v12;
    uint128_t v17, v20, v21, v22, v23, v24, v25, v26, v34, v35, v37, v38, v39, v40, v41;
    float v27, v28, v32, v33;
    uint8_t v29, v30;
    int32_t v31;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[116];

    sub_140bbed00(local_c8);
    *(uint128_t *)local_c8 = *(uint128_t *)a2;
    *(uint32_u *)&local_c8[16] = 0x41f00000;
    *(ptr_u *)&local_c8[40] = (void *)sub_140272090;
    sub_14513bd30(a1, local_c8);
    v1 = *(uint32_u *)&local_c8[112];
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)(a1 + (v2 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if (((v4 != 0) | v6) == 0) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7 + (uint64_t)v5 * 52;
    v9 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint16_u *)(v8 + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)*(int16_u *)(v8 + 38) << 5);
    v10 = *(uint32_u *)(v9 + 4);
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff || (uint32_t)v11 > 4799) {
        return 0;
    }
    v12 = *(ptr_u *)(a1 + (v11 << 3) + 3120);
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12->f0x8_16;
    v14 = v10 >> 16;
    v15 = v12->f0x48_16 != 0;
    if (v14 >= v13 || ((v13 != 0) | v15) == 0) {
        return 0;
    }
    v16 = (void *)v12->f0x0_64;
    if (v16 == NULL) {
        return 0;
    }
    v17 = *(uint128_u *)v8;
    v18 = v16 + (uint64_t)v14 * 52;
    if (*(uint8_t *)(v18 + 44) > 2) {
        sub_144eb5a10(a1, &local_e8, v8, v18);
        v19 = (uint64_t)&local_e8;
    } else if (*(uint8_t *)(v8 + 44) > 2) {
        sub_144eb5a60(a1, &local_e8, v8, v18);
        v19 = (uint64_t)&local_e8;
    } else {
        sub_1451b5e10(a1, &local_e8, v8, v18, 0);
        v19 = (uint64_t)&local_e8;
    }
    v20 = *(uint128_t *)v19;
    v21 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), 0x3f800000));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
    if ((*(uint8_t *)(v9 + 20) & 0x20) != 0) {
        v27 = *(float_u *)(v9 + 8) * 0.5f;
    } else {
        v28 = *(float_u *)(v9 + 8);
        v29 = *(uint8_t *)(v9 + 27);
        v30 = *(uint8_t *)(v9 + 26);
        if (v29 == 0) {
            v31 = v30;
        } else {
            if (v30 != 0) {
                v32 = *(float_u *)(v9 + 12) * 0.5f;
                v27 = f32_fma(v28, (float)(int32_t)(uint32_t)v29, v32);
                v33 = f32_fma(v28, (float)(int32_t)(uint32_t)v30, v32);
                goto L_b22;
            }
            v31 = v29;
        }
        v27 = (float)v31 * 0.5f * v28;
    }
    v33 = v27;
L_b22:
    v34 = v_fmuladd32x4(v26, v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v17);
    v35 = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v17);
    *(uint128_t *)a4 = v34;
    local_e8 = v34;
    local_d8 = v35;
    if (a3 == 0) {
        v36 = (uint64_t)&local_e8;
    } else if (a3 != 1) {
        v37 = *(uint128_t *)a2;
        v38 = v_fsub32x4(v34, v37);
        v39 = v_fsub32x4(v35, v37);
        v40 = v_fmul32x4(v38, v38);
        v41 = v_fmul32x4(v39, v39);
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) ? (uint64_t)&local_e8 : (uint64_t)&local_d8;
    } else {
        v36 = (uint64_t)&local_d8;
    }
    *(uint128_t *)a4 = *(uint128_t *)v36;
    return 1;
}
