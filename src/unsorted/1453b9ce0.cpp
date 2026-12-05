#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b9ce0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140049600.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140129c60.h"
#include "unsorted/140602480.h"
#include "unsorted/140765e40.h"
#include "unsorted/1424e5c40.h"
#include "unsorted/1424e5cb0.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a2faf0.h"

uint128_t sub_1453b9ce0(struct s_1453b9ce0_0 *a1, void *a2, struct s_1453b9ce0_2 *a3, struct s_1453b9ce0_3 *a4, uint64_t a5)
{
    uint64_t v1, v17, v18, v20, v35;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v23, v26, v33, v34, v47, v51;
    void *v7, *v11, *v21, *v36;
    uint128_t v8, v12, v44, v45, v48;
    int32_t v22, v24;
    struct s_1453b9ce0_35 *v25, *v27, *v29, *v31, *v40;
    struct s_1453b9ce0_37 *v28;
    struct s_1453b9ce0_39 *v30;
    struct s_1453b9ce0_41 *v32;
    float v37, v38, v39, v41, v42, v43, v46, v49, v50;
    uint8_t local_f8[16];
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_dc[4];
    uint8_t local_d8[8];

    if (a2 != NULL) {
        if (VCALL(a2, 21)(a2)   != 0) {
            sub_1400746e0(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), 0x383414af, a1);
            sub_1400746e0(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), 0x45edb022, ((char *)((void *)a1)) + 4);
            sub_1400746e0(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), 0x5397cb76, ((char *)((void *)a1)) + 8);
            sub_1400746e0(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), 0x6958f6f8, ((char *)((void *)a1)) + 12);
        }
    }
    v1 = a5;
    v2 = a3->f0x20_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
        v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (void *)a3->f0x28_64;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & (v2 - 1);
            v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != v3) goto continue_1453b9e5f;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto break_1453b9e78;
                    v17 = *(uint64_u *)(a3->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v7)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                    a1->f0x10_64 = v17;
                    a1->f0x18_64 = v1;
                    if (v17 == 0) goto L_1453b9e84;
                    if (a4 != NULL && a4->f0x8_32 != 0) {
                        v18 = a4->f0x0_64;
                        v19 = a1->f0x54_32;
                        if (v19 == a1->f0x50_32) {
                            sub_1424e5c40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 80)), (v19 > 1 ? v19 >> 1 : 1) + v19);
                            v20 = a1->f0x54_32;
                        } else {
                            v20 = v19;
                        }
                        v21 = (void *)a1->f0x58_64;
                        a1->f0x54_32 = v20 + 1;
                        *(uint64_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 3)) = v18;
                    }
                    a1->f0xbc_64 = 0;
                    v22 = *(uint32_u *)&g_1492e32b8;
                    if (v22 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_1492e32b8);
                        v23 = *(uint32_u *)&g_1492e32b8;
                        if (v23 != -1) {
                            v24 = v23;
                        } else {
                            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                            atexit(sub_1424e5cb0);
                            sub_1455db934(&g_1492e32b8);
                            v24 = *(uint32_u *)&g_1492e32b8;
                        }
                    } else {
                        v24 = v22;
                    }
                    v25 = (struct s_1453b9ce0_35 *)a1->f0x10_64;
                    v26 = *(uint32_u *)((v25 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v25) + 72);
                    a1->f0xdc_32 = v26;
                    a1->f0xd8_32 = v26;
                    if (v24 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_1492e32b8);
                        if (*(uint32_u *)&g_1492e32b8 == -1) {
                            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                            atexit(sub_1424e5cb0);
                            sub_1455db934(&g_1492e32b8);
                        }
                    }
                    v27 = (struct s_1453b9ce0_35 *)a1->f0x10_64;
                    v28 = (struct s_1453b9ce0_37 *)a1->f0x20_64;
                    a1->f0x104_8 = *(uint8_t *)((v27 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v27) + 301);
                    if (v28 == NULL) {
                        if (*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_1492e32b8);
                            if (*(uint32_u *)&g_1492e32b8 == -1) {
                                ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                                atexit(sub_1424e5cb0);
                                sub_1455db934(&g_1492e32b8);
                            }
                        }
                        v29 = (struct s_1453b9ce0_35 *)a1->f0x10_64;
                        v30 = ((struct s_1400c69e0_33 *)(*(ptr_u *)((v29 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v29) + 16)));
                        if (v30 != NULL && v30->f0x28_16 != 0) {
                            if (*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                sub_1455db8cc(&g_1492e32b8);
                                if (*(uint32_u *)&g_1492e32b8 == -1) {
                                    ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                                    atexit(sub_1424e5cb0);
                                    sub_1455db934(&g_1492e32b8);
                                }
                            }
                            v31 = (struct s_1453b9ce0_35 *)a1->f0x10_64;
                            sub_1407674c0(((struct s_1407674c0_0 *)(local_f8)), ((struct s_140481920_32 *)(*(uint64_u *)((v31 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v31) + 16))));
                            v32 = (struct s_1453b9ce0_41 *)a1->f0x28_64;
                            if (v32 != NULL) {
                                v33 = v32->f0x8_32;
                                v32->f0x8_32 = v33 - 1;
                                if (v33 == 1) {
                                    VCALL(v32, 1)(v32);
                                    v34 = v32->f0xc_32;
                                    v32->f0xc_32 = v34 - 1;
                                    if (v34 == 1) {
                                        VCALL(v32, 2)(v32);
                                    }
                                }
                            }
                            *(uint128_u *)&a1->f0x20_64 = *(uint128_t *)local_f8;
                        }
                        v28 = (struct s_1453b9ce0_37 *)a1->f0x20_64;
                        if (v28 == NULL) {
                            a1->f0x70_64 = 0x429d1463441d1463;
                            *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x4416000044160000;
                            a1->f0x80_32 = 0x43d17084;
                            return u128(0x4416000044160000, 0x429d1463441d1463);
                        }
                    }
                    local_e0 = 0;
                    local_e4 = 0;
                    v35 = VCALL(v28, 3)(v28);
                    v36 = (void *)v28->f0x18_64;
                    sub_140767480(v28->f0x14_32, v36, (uint32_t)(v35 - 1), &local_e0, ((uint64_t)(local_dc)));
                    sub_140767480(v28->f0x14_32, v36, 1, &local_e4, ((uint64_t)(local_dc)));
                    v37 = as_f32(local_e0);
                    v38 = as_f32(local_e4);
                    a1->f0x70_64 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v38), 0, 4, 2, 3), u128(0x3dd677503dd67750, 0x3dd677503dd67750));
                    VCALL(v28, 4)(v28, local_f8, local_d8, &local_e4);
                    v39 = *(float_u *)&local_d8[4];
                    if (*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_1492e32b8);
                        if (*(uint32_u *)&g_1492e32b8 == -1) {
                            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                            atexit(sub_1424e5cb0);
                            sub_1455db934(&g_1492e32b8);
                        }
                    }
                    v40 = (struct s_1453b9ce0_35 *)a1->f0x10_64;
                    v41 = v39 * *(float_u *)((v40 != NULL ? (uint64_t)v40 : (uint64_t)&g_1492e3158) + 32);
                    a1->f0x78_f32 = v41;
                    a1->f0x7c_f32 = v41;
                    v42 = *(float_u *)local_d8;
                    v43 = *(float_u *)local_f8;
                    v44 = (uint128_t)as_u32(v42);
                    v45 = (uint128_t)as_u32(v43);
                    v46 = 0.0f;
                    v47 = 20;
                    do {
                        v48 = sub_14519d240(a1, as_f32((uint32_t)v45) * 0.10471976f);
                        v49 = a1->f0x78_f32;
                        if (f32_lessgreater(as_f32((uint32_t)v48), v49) || f32_unordered(as_f32((uint32_t)v48), v49)) {
                            if (as_f32((uint32_t)v48) > v46) {
                                v44 = v45;
                                v46 = as_f32((uint32_t)v48);
                            }
                        } else {
                            v44 = v45;
                            v46 = v49;
                        }
                        if (as_f32((uint32_t)v48) > 0.0f && as_f32((uint32_t)v45) >= v38 && v37 >= as_f32((uint32_t)v45)) {
                            a1->f0x7c_f32 = f32_min_x86(a1->f0x7c_f32, as_f32((uint32_t)v48));
                        }
                        v45 = insert128(v45, as_u32(as_f32((uint32_t)v45) + (v42 - v43) * 0.05f), 0, 32);
                        v47 = v47 - 1;
                    } while (v47 != 0);
                    v50 = as_f32((uint32_t)v44) * 0.10471976f;
                    a1->f0x80_f32 = v50;
                    return insert128(v44, as_u32(v50), 0, 32);
                continue_1453b9e5f:
                    v51 = (v14 - 1) & v14;
                    v14 = v51;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_1453b9e78:
    a1->f0x10_64 = 0;
    a1->f0x18_64 = v1;
L_1453b9e84:
    a1->f0x70_64 = 0x429d1463441d1463;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x43c8000043c80000;
    a1->f0x80_32 = 0x43d17084;
    a1->f0xd8_32 = 0x3f800000;
    return u128(0x43c8000043c80000, 0x429d1463441d1463);
}
