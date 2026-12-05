#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145356820.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a690.h"
#include "unsorted/14001a900.h"
#include "unsorted/14012c410.h"
#include "unsorted/140188d30.h"
#include "unsorted/140655950.h"
#include "unsorted/140655960.h"
#include "unsorted/140655d00.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140865fa0.h"
#include "unsorted/140866260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e993b0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1453506d0.h"
#include "unsorted/1454f4750.h"

void sub_145356820(struct class_146321c50 *a1)
{
    uint32_t v1, v8, v9, v12, v14, v18, v21, v29, v30, v32;
    struct s_145356820_32 *v2, *v3, *v4, *v38;
    struct s_145356820_33 *v5, *v22, *v23, *v26;
    struct s_140655960_1 *v6;
    bool v7, v35;
    uint64_t v10, v11, v13, v15, v16, v17, v19, v20, v31, v33, v34, v36, v37, v41;
    struct s_145356820_35 *v24, *v25;
    void *v27, *v39, *v40;
    struct s_145356820_34 *v28;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint64_t local_60;

    if (a1->f0xc_32 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v1 << 3));
            if (sub_1450fb340(v2->f0x10_32) == 0) {
                sub_140865fa0(a1, v1);
            } else {
                if ((uint8_t)sub_145356d40(v2, a1->f0x28_64) != 0) {
                    if (v2->f0x80_64 == 0) {
                        if (v2->f0x78_64 == 0) {
                            if (a1->f0x80_64 != (uint64_t)v2) {
                                v3 = (struct s_145356820_32 *)a1->f0x88_64;
                                if (v3 == NULL) {
                                    a1->f0x88_64 = (uint64_t)v2;
                                } else {
                                    v3->f0x78_64 = (uint64_t)v2;
                                    v2->f0x80_64 = a1->f0x88_64;
                                    a1->f0x88_64 = (uint64_t)v2;
                                    if (a1->f0x80_64 != 0) goto L_1453568d5;
                                }
                                a1->f0x80_64 = (uint64_t)v2;
                            L_1453568d5:
                                a1->f0x90_64 = a1->f0x90_64 + 1;
                            }
                        }
                    }
                }
                v1 = v1 + 1;
            }
        } while (v1 < a1->f0xc_32);
    }
    v4 = (struct s_145356820_32 *)a1->f0x80_64;
    while (v4 != NULL) {
        v5 = (struct s_145356820_33 *)v4->f0x88_64;
        if (v5 == NULL) goto continue_b23;
        do {
            v6 = (struct s_140655960_1 *)sub_140655950(v5->f0x38_32);
            if (v6 != NULL) {
                if ((uint8_t)sub_144e996d0(v4, v6) != 0) {
                    v7 = v5->f0x3c_32 != 0;
                    sub_140655960(v5, v6);
                    v8 = v5->f0x3c_32;
                    if (v7 ^ (v8 != 0)) {
                        if (v8 == 0) {
                            v9 = v4->f0xa4_32;
                            if (v9 != 0) {
                                local_a0 = v4->f0xa8_64;
                                v10 = 0;
                                for (;;) {
                                    v11 = local_a0;
                                    v12 = v5->f0x38_32;
                                    local_98 = v10;
                                    local_90 = *(uint32_u *)(v11 + v10);
                                    local_88 = (uint64_t)v4;
                                    *(uint32_u *)local_80 = v12;
                                    local_78 = (uint64_t)v6;
                                    local_70 = (uint64_t)v5;
                                    local_68 = 0;
                                    a1->vt->vf6__purecall(a1);
                                    v10 = local_98 + 8;
                                    if ((uint64_t)v9 << 3 == v10) break;
                                }
                            }
                        } else {
                            v13 = sub_1450fb340(v4->f0x10_32);
                            local_98 = v13;
                            if (v13 != 0) {
                                v14 = v4->f0xa4_32;
                                if (v14 != 0) {
                                    v15 = v4->f0xa8_64;
                                    local_60 = (uint64_t)v14 << 3;
                                    local_a0 = v15;
                                    v16 = 0;
                                    for (;;) {
                                        v17 = local_98;
                                        local_90 = *(uint32_u *)(local_a0 + v16);
                                        local_88 = (uint64_t)v4;
                                        *(uint64_u *)local_80 = v17;
                                        local_78 = (uint64_t)v6;
                                        local_70 = (uint64_t)v5;
                                        local_68 = 0;
                                        a1->vt->vf5__purecall(a1);
                                        v16 = v16 + 8;
                                        if (local_60 == v16) break;
                                    }
                                }
                            }
                        }
                    }
                    v5 = (struct s_145356820_33 *)v5->f0x48_64;
                    continue;
                }
            }
            if (v5->f0x3c_32 != 0) {
                v18 = v4->f0xa4_32;
                if (v18 != 0) {
                    local_a0 = v4->f0xa8_64;
                    v19 = 0;
                    do {
                        v20 = local_a0;
                        v21 = v5->f0x38_32;
                        local_98 = v19;
                        local_90 = *(uint32_u *)(v20 + v19);
                        local_88 = (uint64_t)v4;
                        *(uint32_u *)local_80 = v21;
                        local_78 = (uint64_t)v6;
                        local_70 = (uint64_t)v5;
                        local_68 = 0;
                        a1->vt->vf6__purecall(a1);
                        v19 = local_98 + 8;
                    } while ((uint64_t)v18 << 3 != v19);
                }
            }
            v22 = (struct s_145356820_33 *)v5->f0x48_64;
            v23 = (struct s_145356820_33 *)v4->f0x88_64;
            if (v23 != v5) {
                v24 = (struct s_145356820_35 *)v4->f0x90_64;
                if ((void *)v24 == v5) {
                    v4->f0x90_64 = v24->f0x50_64;
                    v5->f0x50_64 = 0;
                    v25 = (struct s_145356820_35 *)v4->f0x90_64;
                    if (v25 != NULL) {
                        v25->f0x48_64 = 0;
                    }
                } else {
                    *(ptr_u *)(v5->f0x50_64 + 72) = v22;
                    v22->f0x50_64 = v5->f0x50_64;
                    *(uint128_u *)&v5->f0x48_64 = 0;
                }
            } else {
                v4->f0x88_64 = v23->f0x48_64;
                v5->f0x48_64 = 0;
                v26 = (struct s_145356820_33 *)v4->f0x88_64;
                if (v26 == NULL) {
                    v4->f0x90_64 = 0;
                } else {
                    v26->f0x50_64 = 0;
                }
            }
            v4->f0x98_64 = v4->f0x98_64 - 1;
            v27 = (void *)v5->f0x20_64;
            if (v27 != NULL) {
                VCALL(v27, 0)(v27, 1);
            }
            v5->f0x20_64 = 0;
            v28 = *(ptr_u *)&g_147bd2700;
            v29 = ((uint64_t)v5 - v28->f0x0_64) / v28->f0x8_32;
            v30 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
            v31 = v28->f0x20_64;
            v32 = v30 < 0xfffe0000 ? v30 + 0x20000 : (v29 & 0x1ffff) | 0x20000;
            v28->f0x10_32 = v28->f0x10_32 - 1;
            v33 = v32 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v28->f0x28_64 + (v33 << 2)) = ((uint32_t)v31 & 0x1ffff) | (v32 & 0xfffe0000);
                v34 = v28->f0x20_64;
                v35 = v31 == v34;
                v28->f0x20_64 = v35 ? ((v31 & 0xffffffff00000000) | v33) + 0x100000000 : v34;
                if (v31 != v34) {
                    v31 = v35 ? v31 : v34;
                } else {
                    break;
                }
            }
            if (v28->f0x18_64 == 0) {
                v5 = v22;
            } else {
                sub_140189080(v28, v5);
                v5 = v22;
            }
        } while (v5 != NULL);
    continue_b23:
        v4 = (struct s_145356820_32 *)v4->f0x78_64;
    }
    v36 = a1->f0x90_64;
    if (v36 != 0) {
        do {
            v37 = a1->f0x80_64 + 120;
            a1->f0x80_64 = *(uint64_u *)v37;
            *(uint64_u *)v37 = 0;
            v38 = (struct s_145356820_32 *)a1->f0x80_64;
            *(uint64_u *)(v38 == NULL ? (uint64_t)&a1->f0x88_64 : (uint64_t)&v38->f0x80_64) = 0;
            v36 = v36 - 1;
        } while (v36 != 0);
        a1->f0x90_64 = 0;
    }
    v39 = (void *)a1->f0x30_64;
    if (v39 != NULL) {
        sub_1406559e0(a1, v39, 0);
    }
    v40 = (void *)a1->f0x38_64;
    if (v40 != NULL) {
        sub_1406559e0(a1, v40, 1);
    }
    v41 = (uint64_t)a1->vt->vf4;
    if (v41 != (uint64_t)sub_140004380) {
        if (v41 != (uint64_t)class_1463244c0__vf4) {
            ((fn_t)v41)(a1);
        } else {
            class_1463244c0__vf4((struct class_1463244c0 *)a1);
        }
    }
    return;
}

int8_t sub_145356d40(struct s_145356d40_0 *a1, struct s_1406559a0_0 *a2)
{
    struct s_145356d40_32 *v1;
    uint128_t v2, v3, v4, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    float v5, v9;
    uint32_t v6, v7;
    struct s_145356d40_33 *v8, *v20;
    uint8_t local_78[32];
    uint128_t local_58;
    uint8_t local_48[32];
    uint128_t local_28;

    v1 = (struct s_145356d40_32 *)sub_1450fb340(a1->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    local_28 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_28, &local_58);
    if (a1->f0x18_64 != 0) {
        v2 = v_fsub32x4(local_58, *(uint128_u *)((void *)a1 + 48));
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > a1->f0x70_f32)) {
            v5 = a1->f0x8_f32;
            if (v5 >= 0.0f) {
                v6 = a1->f0x20_32;
                if (v6 == 0) goto L_b13;
                v7 = *(uint32_u *)&g_14abbef40;
                if (v7 > v6) {
                    if ((float)(int64_t)(uint64_t)(v7 - v6) * 0.001f > v5) goto L_b13;
                }
            }
            v8 = (struct s_145356d40_33 *)a1->f0x88_64;
            for (;;) {
                if (v8 == NULL) {
                    return 0;
                }
                if (v8->f0x40_8 == 1) {
                    return 1;
                }
                v8 = (struct s_145356d40_33 *)v8->f0x48_64;
            }
        }
    }
L_b13:
    *(uint128_t *)((void *)a1 + 48) = local_58;
    a1->f0x20_32 = *(uint32_u *)&g_14abbef40;
    VCALL(v1, 71)(v1, local_78);
    v9 = a1->f0xc_f32;
    if (v9 != 0.0f) {
        sub_145350840(local_48, v1->f0x9c_32);
        v10 = a1->f0xc_32;
        v11 = *(uint128_t *)local_78;
        v12 = *(uint128_t *)&local_78[16];
        v13 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_48);
        v14 = v_fmin_x86_32x4(v_fadd32x4(v11, v13), v11);
        v15 = v_fmax_x86_32x4(v_fadd32x4(v12, v13), v12);
    } else {
        v13 = 0;
        v14 = *(uint128_t *)local_78;
        v15 = *(uint128_t *)&local_78[16];
    }
    *(uint128_t *)((void *)a1 + 64) = v13;
    v16 = a1->f0x0_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_fsub32x4(v14, v17);
    v19 = v_fadd32x4(v15, v17);
    *(uint128_t *)local_78 = v18;
    *(uint128_t *)&local_78[16] = v19;
    *(uint128_t *)((void *)a1 + 80) = v18;
    *(uint128_t *)((void *)a1 + 96) = v19;
    *(uint128_t *)local_48 = v18;
    *(uint128_t *)&local_48[16] = v19;
    v20 = (struct s_145356d40_33 *)a1->f0x18_64;
    if (v20 == NULL) {
        v8 = (struct s_145356d40_33 *)sub_1454f4750(a2, local_48, a1);
        a1->f0x18_64 = (uint64_t)v8;
        return 1;
    }
    ((void (*)(FD_ANYARGS))sub_1406559a0)(a2, v20, local_48,   &v8);
    return 1;
}
