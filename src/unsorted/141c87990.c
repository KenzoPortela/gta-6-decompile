#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c87990.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1402713e0.h"
#include "unsorted/140bbed00.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14513bd30.h"
#include "unsorted/1451b46d0.h"

int8_t sub_141c87990(void *a1, uint128_t a2, void *a3, uint64_t a4)
{
    void *v1;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14a9e88c0;
    local_18 = *(uint128_t *)a1;
    return sub_141c879d0(v1, &local_18, a2, a3, a4);
}

int8_t sub_141c879d0(void *a1, void *a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v10, *v18, *v20;
    uint32_t v2, v6, v12, v16;
    uint64_t v3, v11, v13, v21;
    struct s_141c879d0_32 *v4;
    uint16_t v5, v15;
    bool v7, v17;
    int32_t v9, v32, v33;
    struct s_141c879d0_34 *v14;
    uint128_t v19, v22, v23, v24, v25, v26, v27;
    float v28, v29;
    uint8_t v30, v31;
    uint8_t local_e8[16];
    uint8_t local_d8[116];

    v1 = (void *)a5;
    sub_140bbed00(local_d8);
    *(uint128_t *)local_d8 = *(uint128_t *)a2;
    *(uint32_u *)&local_d8[16] = 0x41f00000;
    *(ptr_u *)&local_d8[40] = (void *)sub_140272090;
    *(uint32_u *)v1 = 0;
    sub_14513bd30(a1, local_d8);
    v2 = *(uint32_u *)&local_d8[112];
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v3 > 4799) {
        return 0;
    }
    v4 = *(ptr_u *)(a1 + (v3 << 3) + 3120);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x8_16;
    v6 = v2 >> 16;
    v7 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        return 0;
    }
    if (((v5 != 0) | v7) == 0) {
        return 0;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (uint32_t)sub_141c87d00(a1, v2, a3);
    if (v9 < 0) {
        return 0;
    }
    v10 = v8 + (uint64_t)v6 * 52;
    v11 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint16_u *)(v10 + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)(v9 + *(int16_u *)(v10 + 38)) << 5);
    v12 = *(uint32_u *)(v11 + 4);
    v13 = (uint64_t)v12 & 0xffff;
    if (v13 == 0xffff || (uint32_t)v13 > 4799) {
        return 0;
    }
    v14 = *(ptr_u *)(a1 + (v13 << 3) + 3120);
    if (v14 == NULL) {
        return 0;
    }
    v15 = v14->f0x8_16;
    v16 = v12 >> 16;
    v17 = v14->f0x48_16 != 0;
    if (v16 >= v15 || ((v15 != 0) | v17) == 0) {
        return 0;
    }
    v18 = (void *)v14->f0x0_64;
    if (v18 == NULL) {
        return 0;
    }
    v19 = *(uint128_u *)v10;
    v20 = v18 + (uint64_t)v16 * 52;
    if (*(uint8_t *)(v20 + 44) > 2) {
        sub_144eb5a10(a1, local_e8, v10, v20);
        v21 = (uint64_t)local_e8;
    } else if (*(uint8_t *)(v10 + 44) > 2) {
        sub_144eb5a60(a1, local_e8, v10, v20);
        v21 = (uint64_t)local_e8;
    } else {
        sub_1451b5e10(a1, local_e8, v10, v20, 0);
        v21 = (uint64_t)local_e8;
    }
    v22 = *(uint128_t *)v21;
    v23 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), 0x3f800000));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    if ((*(uint8_t *)(v11 + 20) & 0x20) != 0) {
        v28 = *(float_u *)(v11 + 8) * 0.5f;
    } else {
        v29 = *(float_u *)(v11 + 8);
        v30 = *(uint8_t *)(v11 + 27);
        v31 = *(uint8_t *)(v11 + 26);
        if (v30 == 0) {
            v32 = v31;
            v28 = (float)v32 * 0.5f * v29;
        } else if (v31 == 0) {
            v33 = v30;
            v28 = (float)v33 * 0.5f * v29;
        } else {
            v28 = f32_fma(*(float_u *)(v11 + 12), 0.5f, v29 * (float)(int32_t)(uint32_t)v30);
        }
    }
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), v19);
    *(float_u *)v1 = as_f32((uint32_t)as_u128(atan2f(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v22, v22, 1, 1, 3, 3)))) * 57.295776f;
    return 1;
}

int32_t sub_141c87d00(void *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1, v4, v9, v19, v20, v22, v26;
    struct s_141c87d00_32 *v2;
    uint16_t v3, v25;
    uint8_t v5, v8, v16, v18;
    void *v6, *v7, *v13, *v21, *v28;
    uint128_t v10, v29, v30, v31, v32, v33, v34, v35;
    uint64_t v11, v14, v23;
    struct s_141c87d00_33 *v12;
    float v15, v17, v36;
    struct s_141c87d00_34 *v24;
    bool v27;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff) {
        return 0xffffffff;
    }
    if (v1 > 4799) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 3120);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = v2->f0x8_16;
    v4 = a2 >> 16;
    v5 = v2->f0x48_16 != 0;
    if (v4 >= v3) {
        return 0xffffffff;
    }
    if (((v3 != 0) | v5) == 0) {
        return 0xffffffff;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0xffffffff;
    }
    v7 = v6 + (uint64_t)v4 * 52;
    v8 = *(uint8_t *)(v7 + 44);
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = *(uint128_u *)v7;
        v11 = *(int16_u *)(v7 + 38);
        v12 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v7 + 20) << 3) + 3120);
        v13 = (void *)v12->f0x10_64;
        v14 = 0;
        v15 = 99999.0f;
        v16 = 0;
        v17 = 99999.0f;
        v18 = 1;
        v19 = 0xffffffff;
        v20 = 0;
        for (;;) {
            v21 = v13 + ((uint64_t)(uint32_t)(v11 + v14) << 5);
            if (*(uint8_t *)(v21 + 27) != 0) {
                v22 = *(uint32_u *)(v21 + 4);
                v23 = (uint64_t)v22 & 0xffff;
                if (v23 == 0xffff || (uint32_t)v23 > 4799) break;
                v24 = *(ptr_u *)(a1 + (v23 << 3) + 3120);
                if (v24 == NULL) break;
                v25 = v24->f0x8_16;
                v26 = v22 >> 16;
                v27 = v24->f0x48_16 != 0;
                if (v26 >= v25 || ((v25 != 0) | v27) == 0) break;
                v28 = (void *)v24->f0x0_64;
                if (v28 == NULL) break;
                v29 = v_fsub32x4(*(uint128_u *)(v28 + (uint64_t)v26 * 52), v10);
                v30 = v_shuffle32x4(v29, 0, 0, 1, 6, 3);
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rsqrtps(v33);
                v35 = v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v29);
                v36 = as_f32((uint32_t)(insert128(a3, as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)as_u128(atan2f(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v35, v35, 1, 1, 7, 7))))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                if ((*(uint8_t *)(v21 + 20) & 4) != 0) {
                    if ((v16 & 1) != 0) {
                        v18 = __clobbered_rax;
                    } else if (!(v17 > v36)) {
                        v18 = __clobbered_rax;
                    } else {
                        v18 = __clobbered_rax;
                        v17 = v36;
                        v20 = v14;
                    }
                } else {
                    if (v15 > v36) {
                        v15 = v36;
                        v18 = __clobbered_rax;
                        v16 = 1;
                        v19 = v14;
                        goto continue_b18;
                    }
                    v18 = __clobbered_rax;
                }
            }
        continue_b18:
            v14 = v14 + 1;
            v18 = v14 < v8;
            if (v14 == v8) break;
        }
        v9 = (v18 & 1) == 0 ? ((v16 & 1) == 0 ? v20 : v19) : 0xffffffff;
    }
    return v9;
}
