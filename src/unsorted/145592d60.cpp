#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145592d60.h"
#include "unsorted/140001000.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/140132370.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1405510d0.h"
#include "unsorted/140613e80.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1409c98b0.h"
#include "unsorted/140c89510.h"
#include "unsorted/141743130.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef63d0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f81f90.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/145647140.h"

void sub_145592d60(struct s_145592d60_0 *a1, struct s_145592d60_1 *a2, uint8_t a3)
{
    uint64_t r15;
    void *rbp;
    uint64_t v1, v4, v5, v7, v16, v17, v18, v19, v21, v29, v30, v32, v33, v42, v46;
    struct s_145592d60_32 *v2;
    uint8_t v3, v6, v13, v14, v40, v43, v44;
    uint32_t v8, v9, v26, v31;
    uint16_t v10, v27;
    struct s_145592d60_33 *v11;
    void *v12, *v20, *v24;
    struct s_1409c98b0_0 *v15;
    uint128_t v22, v36, v37, v38, v39;
    struct s_145592d60_34 *v23;
    struct s_145592d60_35 *v25;
    struct s_145592d60_36 *v28;
    struct s_140081f60_0 *v34;
    float v35;
    struct class_14621d5c0 *v41;
    struct class_14621d5c0 *v45;
    uint8_t local_2168[80];
    uint128_t local_2118;
    uint8_t local_2108[48];
    uint128_t local_20d8;
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint8_t local_2098[32];
    uint8_t local_2068[16];
    uint8_t local_2058[8192];

    __chkstk();
    *(uint8_t *)&local_2168[59] = a3;
    if ((uint8_t)sub_144f862e0() != 0) {
        return;
    }
    v1 = ((uint64_t)(sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 90)));
    if (v1 != 0) {
        v2 = (struct s_145592d60_32 *)(v1 + 8);
        v3 = *(uint8_t *)&local_2168[59];
    } else {
        v4 = ((uint64_t)(sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 30)));
        if (v4 != 0) {
            v2 = (struct s_145592d60_32 *)(v4 + 80);
            v3 = *(uint8_t *)&local_2168[59];
        } else {
            v5 = ((uint64_t)(sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 146)));
            v6 = *(uint8_t *)&local_2168[59];
            if (v5 == 0) {
                *(uint32_u *)&local_2168[60] = 24 - (uint32_t)v6;
                v7 = 0;
                v8 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                v2 = NULL;
                goto L_b12;
            }
            v2 = (struct s_145592d60_32 *)(v5 + 16);
            v3 = v6;
        }
    }
    v9 = v2->f0x2c_32;
    if (v3 != 0) {
        if (((uint8_t)v9 & 2) != 0) {
            return;
        }
    } else if (((uint8_t)v9 & 1) != 0) {
        return;
    }
    v10 = v2->f0x8_16;
    if (v10 != 0) {
        rbp = (void *)v2->f0x0_64;
        r15 = 0;
        do {
            v11 = (struct s_145592d60_33 *)sub_144f1f810(*(uint32_u *)(((char *)(rbp)) + r15));
            if (v11 == NULL) goto continue_b28;
            local_20a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_20a8, local_2068);
            v12 = (void *)v11->f0x18_64;
            if (v12 == NULL) goto continue_b28;
            if ((uint8_t)VCALL(v12, 8)(v12, local_2068)   != 0) {
                v13 = v2->f0x2c_32;
                goto L_b10;
            }
        continue_b28:
            r15 = r15 + 4;
        } while ((uint32_t)v10 << 2 != r15);
        return;
    }
    v13 = v9;
L_b10:
    v14 = *(uint8_t *)&local_2168[59];
    v7 = (r15 & 0xffffffffffffff00) | 1;
    *(uint32_u *)&local_2168[60] = 24 - (uint32_t)v14;
    if (((v13 >> 2) & v14) != 0) {
        v8 = 0;
    } else {
        v8 = ((uint64_t)rbp & 0xffffffffffffff00) | (((v13 & 8) == 0) | v14);
    }
L_b12:
    v15 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    *(v256_u *)local_2098 = *(v256_u *)(((char *)((void *)a2)) + 144);
    v16 = sub_1409c98b0(v15, local_2098, local_2058, 1024);
    *(uint64_u *)&local_2108[40] = v7;
    if ((int32_t)v16 < 1) {
        *(uint64_u *)&local_2168[64] = 0;
    } else {
        v17 = (uint32_t)v16;
        if ((uint8_t)v7 == 0) {
            *(uint64_u *)&local_2168[64] = 0;
            v18 = 0;
            do {
                v19 = *(uint64_u *)(*(uint64_u *)(local_2168 + (v18 << 3) + 272) - 32) & 0xfffffffffffffff0;
                if (v19 == 0 || v19 == (uint64_t)a1) goto continue_b16;
                local_20b8 = *(uint128_t *)(v19 + 112);
                sub_144dc3790(&local_20b8, &local_2118);
                *(uint128_t *)local_2108 = local_2118;
                v20 = (void *)a2->f0x18_64;
                if (v20 != NULL) {
                    VCALL(v20, 8)(v20, local_2108);
                }
            continue_b16:
                v18 = v18 + 1;
            } while (v17 != v18);
        } else {
            *(uint32_u *)&local_2168[76] = v8;
            *(uint64_u *)&local_2168[64] = 0;
            v21 = 0;
            v22 = 0x7f7fffff;
            do {
                v23 = (struct s_145592d60_34 *)(*(uint64_u *)(*(uint64_u *)(local_2168 + (v21 << 3) + 272) - 32) & 0xfffffffffffffff0);
                if (v23 == NULL || (void *)v23 == a1) goto continue_b41;
                local_20c8 = *(uint128_t *)(((char *)((void *)v23)) + 112);
                sub_144dc3790(&local_20c8, &local_2118);
                *(uint128_t *)local_2108 = local_2118;
                v24 = (void *)a2->f0x18_64;
                if (v24 == NULL) goto continue_b41;
                if ((uint8_t)VCALL(v24, 8)(v24, local_2108)   == 0) goto continue_b41;
                if (v2->f0x28_32 != 0) {
                    v25 = (struct s_145592d60_35 *)sub_144ef6110(v23->f0x9c_32);
                    if (v25 != NULL) {
                        if (sub_144f81f90(v25->f0x128_32) != 0 && (v26 = v25->f0x158_32, (*(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)(v26 >> 5) << 2) + 40) >> (v26 & 0x1f)) & 1)) goto L_14559320e;
                    }
                }
                v27 = v2->f0x18_16;
                if (v27 != 0) {
                    v28 = (struct s_145592d60_36 *)sub_144e23c00(v23->f0x9c_32);
                    if (v28 != NULL) {
                        v29 = v2->f0x10_64;
                        v30 = 0;
                        for (;;) {
                            *(uint64_u *)&local_2108[32] = v29;
                            v31 = v28->f0x48_32;
                            *(uint64_u *)&local_2108[24] = v30;
                            *(ptr_u *)&local_2108[16] = v28;
                            v32 = sub_140c89640(v31);
                            v33 = *(uint64_u *)&local_2108[24];
                            v29 = *(uint64_u *)&local_2108[32];
                            if (*(uint32_u *)(v29 + v33) == (uint32_t)v32) goto L_14559320e;
                            v28 = ((struct s_14001cf20_0 *)(*(ptr_u *)&local_2108[16]));
                            v30 = v33 + 4;
                            if ((uint32_t)v27 << 2 == v30) break;
                        }
                    }
                }
                v34 = (struct s_140081f60_0 *)v2->f0x20_64;
                if (v34 == NULL) goto continue_b41;
                sub_144ef63d0(((struct s_144ef63d0_0 *)(local_2098)), ((struct s_1400ffa50_34 *)(sub_144e59150(v23->f0x9c_32))));
                if ((uint8_t)sub_140081f60(v34, ((struct s_140081f60_1 *)(local_2098))) == 0) goto continue_b41;
            L_14559320e:
                local_20d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_20d8, local_2098);
                v35 = as_f32((uint32_t)v22) * as_f32((uint32_t)v22);
                v36 = v_fsub32x4(*(uint128_t *)local_2098, local_2118);
                v37 = v_fmul32x4(v36, v36);
                v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                v22 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < v35), 0, 32), v39, v22);
                v40 = *(uint8_t *)&local_2168[76];
                *(uint64_u *)&local_2168[64] = v35 > as_f32((uint32_t)v39) ? (uint64_t)v23 : *(uint64_u *)&local_2168[64];
                if (v40 == 0) goto continue_b41;
                if ((uint8_t)sub_14506d5a0(v23->f0x9c_32) == 0) goto continue_b41;
                v41 = (struct class_14621d5c0 *)sub_140871a00();
                if (v41 == NULL) {
                    v42 = v23->f0x9c_32;
                    v41 = NULL;
                } else {
                    ((struct class_14621d5c0 *)(v41))->ctor(a1, *(uint32_u *)&local_2168[60], 0, 0, 0xffffffff);
                    v42 = v23->f0x9c_32;
                }
                sub_140871790(v42, v41);
            continue_b41:
                v21 = v21 + 1;
            } while (v21 != v17);
        }
    }
    v43 = *(uint8_t *)&local_2168[59];
    if (*(uint8_t *)&local_2108[40] != 0) {
        v44 = v2->f0x2c_32;
        if (((v44 >> 4) & v43) != 0) {
            return;
        }
        if (((v44 >> 5) & (v43 ^ 1)) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v45 = (struct class_14621d5c0 *)sub_140871a00();
    if (v45 == NULL) {
        v46 = a1->f0x9c_32;
        v45 = NULL;
    } else {
        ((struct class_14621d5c0 *)(v45))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)&local_2168[64])), *(uint32_u *)&local_2168[60], 0, 0, 0xffffffff);
        v46 = a1->f0x9c_32;
    }
    sub_140871790(v46, v45);
    return;
}
