#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144df1540.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401a1530.h"
#include "unsorted/144df1ba0.h"
#include "unsorted/144df1bf0.h"
#include "unsorted/144df1cf0.h"
#include "unsorted/144df2140.h"
#include "unsorted/144df21b0.h"
#include "unsorted/144df2390.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f64570.h"
#include "unsorted/144f64580.h"
#include "unsorted/145010070.h"

int32_t sub_144df1540(struct s_144df1540_0 *a1, struct s_144df1540_1 *a2, uint32_t a3, struct s_144e157b0_0 *a4, uint8_t a5)
{
    uint64_t v1, v5, v6, v7, v14, v15, v16, v20, v28, v29, v30;
    struct s_144df1540_32 *v2, *v11, *v23;
    uint32_t v3, v12, v26, v46;
    void *v4, *v8, *v13, *v17, *v27, *v31;
    uint8_t v9, v19, v45;
    struct s_144e079f0_1 *v10;
    struct s_144df6280_1 *v18;
    struct s_144df6280_2 *v21;
    float v22, v44;
    uint128_t v24, v25, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v47, v48, v49, v50,
        v51;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[32];
    uint8_t local_348[16];
    uint8_t local_328[41];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_260[40];
    uint8_t local_238[232];
    uint8_t local_100[48];
    uint8_t local_d0[72];

    sub_144df1bf0(((struct class_1465e5fc0 *)(local_100)), a1, a1);
    sub_144df1ba0(((struct s_14002dec0_2 *)(local_260)), a1, a1, 0);
    sub_144df1c70(((struct s_1400df830_33 *)(local_d0)), a1, 0.0f);
    v1 = ((uint64_t)(sub_145012550(a2, a3)));
    v2 = (struct s_144df1540_32 *)a1->f0x0_64;
    v3 = a1->f0x8_32;
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        *(uint64_u *)local_238 = 0;
        *(uint64_u *)&local_238[8] = 0x3f80000000000000;
    } else {
        v4 = (void *)v2->f0x0_64;
        v5 = *(uint64_u *)(((char *)(v4)) + 240);
        if (v5 != (uint64_t)sub_144e05fe0) {
            v6 = ((fn_t)v5)(v2, v3, 0.0);
            v4 = (void *)v2->f0x0_64;
        } else {
            v6 = sub_144e05fe0(v2, v3);
        }
        v7 = *(uint64_u *)(((char *)(v4)) + 264);
        if (v7 != (uint64_t)class_146696f80__vf33) {
            ((fn_t)v7)(v2, (uint32_t)v6, local_238);
        } else {
            v8 = ((char *)((void *)v2)) + 16;
            sub_144f64580(((struct class_146696f80 *)(v8)), (uint32_t)v6, local_238);
        }
    }
    local_2d8 = *(uint128_t *)local_238;
    local_2e8 = *(uint128_u *)a1;
    local_2f8 = *(uint128_u *)a1;
    ((struct class_1465e8fd0 *)((struct class_1465e8fd0 *)local_238))->ctor(((void *)(v1)), ((uint64_t)(local_100)), ((uint64_t)(local_260)), ((uint64_t)(local_d0)), ((uint64_t)(&local_2f8)), ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2d8)), 0, 0, 1, 0, 0, 0);
    if ((*(uint64_u *)&local_238[208] | *(uint64_u *)&local_238[200]) != 0) {
        v9 = a5;
        v10 = (struct s_144e079f0_1 *)sub_144df8430(((void *)(a2->f0x10_64)));
        sub_144df2140(local_328, 1);
        sub_144df21b0(local_328, 2);
        sub_144e079f0(((struct s_14001cf40_0 *)(local_238)), v10, local_328, v9);
        v11 = (struct s_144df1540_32 *)a1->f0x0_64;
        v12 = a1->f0x8_32;
        if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
            *(uint64_u *)local_368 = 0;
            *(uint64_u *)&local_368[8] = 0x3f80000000000000;
            *(uint128_t *)&local_368[16] = 0;
        } else {
            v13 = (void *)v11->f0x0_64;
            v14 = *(uint64_u *)(((char *)(v13)) + 240);
            if (v14 != (uint64_t)sub_144e05fe0) {
                v15 = ((fn_t)v14)(v11, v12);
                v13 = (void *)v11->f0x0_64;
            } else {
                v15 = sub_144e05fe0(v11, v12);
            }
            v16 = *(uint64_u *)(((char *)(v13)) + 264);
            if (v16 != (uint64_t)class_146696f80__vf33) {
                ((fn_t)v16)(v11, (uint32_t)v15, local_368);
            } else {
                v17 = ((char *)((void *)v11)) + 16;
                sub_144f64580(((struct class_146696f80 *)(v17)), (uint32_t)v15, local_368);
            }
        }
        v18 = ((struct class_1465e8fd0 *)(*(ptr_u *)&local_238[200]));
        local_388 = *(uint128_t *)local_368;
        local_378 = 0;
        if (v18 == NULL) {
            v19 = 0;
            v20 = v12;
        } else {
            v21 = ((struct class_1465e6000 *)(*(ptr_u *)&local_238[224]));
            *(uint8_t *)&local_328[40] = 0;
            *(uint64_u *)&local_328[32] = 0;
            *(uint64_u *)local_328 = 0;
            *(uint64_u *)&local_328[8] = 0x3f80000000000000;
            *(uint64_u *)&local_328[16] = 0;
            *(uint64_u *)&local_328[24] = 0x3f80000000000000;
            sub_144df6280(((struct s_14001f4e0_0 *)(local_328)), v18, v21);
            v22 = *(float_u *)&local_328[32];
            if (!(v22 > 0.0f)) {
                v19 = 0;
                v20 = v12;
            } else {
                v23 = (struct s_144df1540_32 *)a1->f0x0_64;
                v24 = *(uint128_t *)local_328;
                v25 = *(uint128_t *)&local_328[16];
                v26 = a1->f0x8_32;
                if (v26 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v23->f0x8_64)))) {
                    *(uint64_u *)local_348 = 0;
                    *(uint64_u *)&local_348[8] = 0x3f80000000000000;
                } else {
                    v27 = (void *)v23->f0x0_64;
                    v28 = *(uint64_u *)(((char *)(v27)) + 240);
                    if (v28 != (uint64_t)sub_144e05fe0) {
                        v29 = ((fn_t)v28)(v23, v26);
                        v27 = (void *)v23->f0x0_64;
                    } else {
                        v29 = sub_144e05fe0(v23, v26);
                    }
                    v30 = *(uint64_u *)(((char *)(v27)) + 264);
                    if (v30 != (uint64_t)class_146696f80__vf33) {
                        ((fn_t)v30)(v23, (uint32_t)v29, local_348);
                    } else {
                        v31 = ((char *)((void *)v23)) + 16;
                        sub_144f64580(((struct class_146696f80 *)(v31)), (uint32_t)v29, local_348);
                    }
                }
                v32 = (uint32_t)v25;
                v33 = *(uint128_t *)local_348;
                v34 = v_shuffle32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24, 0, 1, 2, 7);
                v35 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
                v36 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
                v37 = v_shuffle32x4(v35, v34, 0, 5, 2, 7);
                v38 = v_shuffle32x4(v35, v34, 4, 1, 2, 7);
                v39 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle64x2(v34, v35, 1, 2), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fmul32x4(v34, v_shuffle32x4(v25, v25, 3, 3, 7, 7)))));
                v40 = v_shuffle32x4(v36, v33, 0, 5, 2, 7);
                v41 = (uint32_t)v39;
                v42 = v_shuffle32x4(v36, v33, 4, 1, 2, 7);
                local_278 = v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0);
                local_288 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_shuffle32x4(v42, v42, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_shuffle64x2(v33, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 3, 2, 5, 4), v_fmul32x4(v33, v_shuffle32x4(v39, v39, 3, 3, 7, 7)))));
                v19 = (uint8_t)sub_144e09710(&local_288, &local_278, &local_388, &local_378);
                v20 = v26;
            }
        }
        if (*(uint64_u *)&local_238[208] != 0) {
            local_298 = 0;
            sub_144df69c0(local_348, local_328, local_368, ((struct s_14001cf40_0 *)(local_238)), ((uint64_t)(&local_298)));
            if (*(float_u *)local_348 > 0.0f) {
                v43 = *(uint128_t *)local_328;
                local_2a8 = *(uint128_t *)local_348;
                local_2b8 = v43;
                v19 = v19 | (uint8_t)sub_144e09710(&local_2b8, &local_2a8, &local_388, &local_378);
            }
        }
        v44 = as_f32((uint32_t)local_378);
        v45 = (f32_lessgreater(v44, 0.0f) | f32_unordered(v44, 0.0f)) & v19;
        v46 = (v20 & 0xffffffffffffff00) | v45;
        if (v45 == 1) {
            v47 = local_388;
            v48 = v_fmul32x4(v47, v47);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            local_388 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
            local_2c8 = local_388;
            sub_144df2390(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, &local_2c8);
            if (a4 != NULL) {
                sub_144e065a0(local_328, a1, a4);
            }
        }
    } else {
        v46 = 0;
    }
    sub_144df1cf0(((struct class_1465e8fd0 *)(local_238)));
    return v46;
}
