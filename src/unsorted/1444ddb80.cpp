#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ddb80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/14020c490.h"
#include "unsorted/140321750.h"
#include "unsorted/14044cb70.h"
#include "unsorted/1404a5530.h"
#include "unsorted/14050c660.h"
#include "unsorted/140632170.h"
#include "unsorted/140a725b0.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/141a53340.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141c87010.h"
#include "unsorted/1433bdb60.h"
#include "unsorted/1438cf680.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb7510.h"
#include "unsorted/14526e340.h"

void sub_1444ddb80(uint64_t a1, uint32_t a2, void *a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    float v1, v22, v24;
    uint8_t v2, v4, v5;
    uint32_t v3, v9, v10, v31;
    int32_t v6;
    uint64_t v7, v12, v13, v14, v16, v19, v20, v21, v27, v28, v34, v35, v36, v38, v42, v44, v45, v46,
        v48;
    struct s_1444ddb80_32 *v8;
    struct s_1444ddb80_33 *v11;
    bool v15, v37, v47;
    void *v17, *v18, *v30, *v39, *v49;
    uint128_t v23, v25, v41;
    struct s_1444ddb80_34 *v26;
    struct s_1444ddb80_35 *v29;
    struct s_1438cf680_0 *v32;
    struct s_1444ddb80_38 *v33;
    struct class_1463fc780 *v40;
    struct s_1444ddb80_37 *v43;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;

    local_e0 = a1;
    v1 = as_f32(a9);
    v2 = a10;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    v6 = a5;
    v7 = sub_1404a56a0(a2);
    if ((uint16_t)v7 == 0) {
        return;
    }
    v8 = ((struct s_140b91260_32 *)(*(ptr_u *)&g_14ab83d78));
    v9 = (uint16_t)v7;
    v10 = v8->f0xc_32;
    if (v10 <= v9 && v10 + v8->f0x9c_32 > v9) {
        return;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = v11->f0x20_64;
        v15 = v12 == v14;
        v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
        if (v12 == v14) {
            v11->f0x10_32 = v11->f0x10_32 + 1;
            v16 = v11->f0x28_64 + v13;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
            v17 = (void *)v11->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v18);
            }
            v19 = (uint32_t)v4 << 6;
            v20 = v5 != 0 ? v19 : v19 + 256;
            v21 = v6 > -1 ? v20 : v20 + 2048;
            v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v23 = fmodf(v22 + as_f32((uint32_t)a4), 6.2831855f);
            v24 = as_f32((uint32_t)v23) - v22;
            v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
            local_a8 = *(uint128_t *)a3;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v18))->ctor((uint32_t)v7, v2 == 0 ? v21 : v21 | 0x10000000000, 0, ((uint64_t)(&local_a8)), (uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a4)), a4, v25), v25), 0);
            v26 = (struct s_1444ddb80_34 *)local_e0;
            if (v6 >= 1) {
                ((struct class_1463fc300 *)((struct class_1463fc300 *)v18))->vf134((float)v6 * 0.001f, 1, 1);
            }
            v27 = v26->f0x0_64;
            v28 = v26->f0x8_64;
            *(uint64_u *)local_d8 = v27;
            *(uint64_u *)&local_d8[8] = v28;
            if (v27 == 0) {
                v29 = NULL;
            } else {
                v29 = (struct s_1444ddb80_35 *)sub_14526e340(((struct s_1404372d0_0 *)(local_d8)));
            }
            v30 = ((char *)(v18)) + 412;
            *(uint8_t *)v30 = *(uint8_t *)v30 | 8;
            if (v3 != 0) {
                sub_141c87010(((struct class_1463fa7c0 *)(v18)), v3);
            }
            if (v1 >= 0.0f) {
                *(float_u *)(((char *)(v18)) + 2760) = v1;
            }
            if (v29 != NULL) {
                v31 = v29->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v31) != 0) {
                    v32 = (struct s_1438cf680_0 *)sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v31) + 1616))), 16);
                    if (v32 != NULL) {
                        sub_1438cf680(v32, ((struct class_1463fa7c0 *)(v18))); return;
                    }
                    v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v34 = v33->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v34 == 0x1fffe) break;
                        v35 = (uint64_t)(uint32_t)v34 << 2;
                        v36 = v33->f0x20_64;
                        v37 = v34 == v36;
                        v33->f0x20_64 = v37 ? (*(uint32_u *)(v33->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000) : v36;
                        if (v34 == v36) {
                            v33->f0x10_32 = v33->f0x10_32 + 1;
                            v38 = v33->f0x28_64 + v35;
                            *(uint32_u *)v38 = *(uint32_u *)v38 | v33->f0x30_32;
                            v39 = (void *)v33->f0x0_64;
                            if (v39 == NULL) break;
                            v40 = ((struct class_1463fc780 *)(((char *)(v39)) + v33->f0x8_32 * (uint32_t)v34));
                            if (v33->f0x18_64 != 0) {
                                sub_14004c030(v33, v40);
                            }
                            ((struct class_146517f10 *)((struct class_146517f10 *)v40))->ctor(((struct s_1400016d0_33 *)(v18)));
                            *(uint8_t *)(((char *)((void *)v40)) + 881) = 1;
                            v41 = *(uint128_u *)v26;
                            v42 = (uint64_t)local_b8;
                            goto L_b38;
                        }
                        v34 = v37 ? v34 : v36;
                    }
                    __trap("bp");
                }
            }
            v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v44 = v43->f0x20_64;
            for (;;) {
                if ((uint32_t)v44 == 0x1fffe) break;
                v45 = (uint64_t)(uint32_t)v44 << 2;
                v46 = v43->f0x20_64;
                v47 = v44 == v46;
                v43->f0x20_64 = v47 ? (*(uint32_u *)(v43->f0x28_64 + v45) & 0x1ffff) | (v44 & 0xffffffff00000000) : v46;
                if (v44 == v46) {
                    v43->f0x10_32 = v43->f0x10_32 + 1;
                    v48 = v43->f0x28_64 + v45;
                    *(uint32_u *)v48 = *(uint32_u *)v48 | v43->f0x30_32;
                    v49 = (void *)v43->f0x0_64;
                    if (v49 == NULL) break;
                    v40 = ((struct class_1463fc780 *)(((char *)(v49)) + v43->f0x8_32 * (uint32_t)v44));
                    if (v43->f0x18_64 != 0) {
                        sub_14004c030(v43, v40);
                    }
                    ((struct class_1463fc780 *)(v40))->ctor(((struct s_1401774e0_36 *)(v18)));
                    v41 = *(uint128_u *)v26;
                    v42 = (uint64_t)local_c8;
                    goto L_b38;
                }
                v44 = v47 ? v44 : v46;
            }
            __trap("bp");
        }
        v12 = v15 ? v12 : v14;
    }
    __trap("bp");
L_b38:
    *(uint128_t *)v42 = v41;
    sub_141a5f680(((struct s_141322e40_0 *)(v42)), ((struct s_1400016d0_33 *)(v40)), 181, 0.0, 0, 0, 0, 0, 0);
    return;
}
