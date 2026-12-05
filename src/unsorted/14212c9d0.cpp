#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212c9d0.h"
#include "unsorted/140003340.h"
#include "unsorted/140034db0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401936f0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/1418a2810.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f626a0.h"
#include "unsorted/145162950.h"
#include "unsorted/145464ab0.h"
#include "unsorted/145647140.h"

void class_146698380::vf9(struct s_14212c9d0_1 *a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v5, *v12, *v15, *v16, *v17, *v19, *v23, *v26;
    struct s_14212c9d0_35 *v3, *v21, *v50, *v54, *v56;
    struct s_14212c9d0_34 *v4;
    int32_t v6, v20, v25, v48;
    uint64_t v7, v8, v10, v13, v18, v28, v47, v52, v53;
    struct s_14212c9d0_37 *v9;
    uint32_t v11, v24, v27, v58, v59;
    uint8_t v14, v57;
    struct s_14212c9d0_40 *v22;
    struct s_14212c9d0_36 *v29;
    uint128_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    bool v49;
    struct s_14212c9d0_43 *v51;
    struct s_14212c9d0_41 *v55;
    struct s_14212c9d0_44 *v60;
    struct s_14212c9d0_42 *v61;
    uint8_t local_3c28[32];
    uint64_t local_3c08;
    uint8_t local_3bf8[15168];

    __chkstk();
    if ((uint32_t)VCALL(a2, 1)(a2)   != 11) {
        return;
    }
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_3c08))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
    v3 = (struct s_14212c9d0_35 *)a2->f0x38_64;
    if (v3 != NULL) {
        v4 = ((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8));
        v5 = ((char *)((void *)this)) + 672;
        for (;;) {
            v6 = v4->f0x0_32;
            if (lshr32(v3->f0x8c_32, (uint32_t)(v6 != 0)) & 1) {
                v7 = 0xffff000000000000;
            } else {
                v7 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v6 << 1) + 240) << 48;
            }
            v8 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v6 << 3) + 40))), *(uint16_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v6 << 1) + 40));
            v9 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v11 = v9->f0x10_32;
                v10 = v11 + (v11 == 0);
            }
            sub_140cf2ee0(((uint64_t)(local_3c28)), ((struct s_140193c00_1 *)(&local_3c08)), ((uint64_t)(uint16_t)v8 << 32) | (v10 | v7));
            v12 = *(ptr_u *)local_3c28;
            if ((uint32_t)VCALL(v12, 52)(v12, *(uint32_u *)&local_3c28[8])   == 3) {
                v13 = 2;
                v14 = 0;
            } else {
                v15 = *(ptr_u *)local_3c28;
                if ((uint32_t)VCALL(v15, 52)(v15, *(uint32_u *)&local_3c28[8])   == 6) {
                    v13 = 3;
                    v14 = 0;
                } else {
                    v16 = *(ptr_u *)local_3c28;
                    if ((uint32_t)VCALL(v16, 52)(v16, *(uint32_u *)&local_3c28[8])   == 10) {
                        v14 = 0;
                        v13 = 0;
                    } else {
                        v17 = *(ptr_u *)local_3c28;
                        if ((uint32_t)VCALL(v17, 52)(v17, *(uint32_u *)&local_3c28[8])   == 14) {
                            v13 = 1;
                            v14 = 0;
                        } else {
                            v18 = *(uint64_u *)(a2->f0x28_64 + 32);
                            if (v18 == 0 || v18 != *(uint64_u *)(a2->f0x30_64 + 32)) {
                                v19 = *(ptr_u *)local_3c28;
                                if (((uint64_t)0x7f8000 >> (VCALL(v19, 52)(v19, *(uint32_u *)&local_3c28[8])   & 0x3f)) & 1) {
                                    this->f0x1e8_8 = this->f0x1e8_8 | 4;
                                }
                            }
                            v14 = 1;
                            v13 = 0xffffffff;
                        }
                    }
                }
            }
            a2->f0x10_32 = 0;
            v20 = a2->f0x14_32;
            if (v20 >= 1) {
                v21 = (struct s_14212c9d0_35 *)a2->f0x38_64;
                v22 = (struct s_14212c9d0_40 *)sub_145165400();
                a2->f0x40_64 = v21->f0x70_16 * v22->f0x14_32 + v22->f0x8_64;
                if (v14 == 0) {
                    v23 = ((char *)(v5)) + v13 * 1120;
                    v24 = 0;
                    v25 = v20;
                    for (;;) {
                        v26 = ((char *)(v23)) + 1024;
                        v27 = *(uint32_u *)v26;
                        if (v27 <= 11) {
                            *(uint32_u *)v26 = v27 + 1;
                            v28 = (uint64_t)v23 + 256 + ((uint64_t)v27 << 6);
                            *(uint128_t *)v28 = *(uint128_t *)(a2->f0x40_64 + ((int64_t)(int32_t)a2->f0x8_32 << 4));
                            v29 = (struct s_14212c9d0_36 *)a2->f0x40_64;
                            v30 = *(uint128_t *)(((char *)((void *)v29)) + 64);
                            v31 = v29->f0x60_32;
                            v32 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v33 = (uint32_t)v32;
                            v34 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v30, v30, 2, 1, 4, 5)));
                            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                            v38 = rsqrtps(v37);
                            v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
                            v40 = v29->f0x64_32;
                            v41 = v29->f0x68_32;
                            v42 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7)), v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_shuffle32x4(v30, v30, 1, 2, 4, 7))), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v30)));
                            if (a2->f0x8_32 != 0) {
                                v42 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v43 = a2->f0x48_32;
                            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                            v45 = rcpps(v44);
                            *(uint128_t *)(v28 + 16) = v_fcmp_une32x4(v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v42, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45));
                            v46 = *(uint128_t *)(a2->f0x40_64 + 64);
                            if (a2->f0x8_32 != 0) {
                                v46 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            *(uint128_t *)(v28 + 32) = v46;
                            *(uint32_u *)(v28 + 48) = *(uint32_u *)(a2->f0x40_64 + 44);
                            v47 = *(uint64_u *)(a2->f0x28_64 + 32);
                            *(uint8_t *)(v28 + 52) = (v47 == *(uint64_u *)(a2->f0x30_64 + 32)) & (v47 != 0);
                            v24 = a2->f0x10_32;
                            v25 = a2->f0x14_32;
                        }
                        v48 = v24 + 1;
                        a2->f0x10_32 = v48;
                        v49 = v48 >= v25;
                        if (!v49) {
                            *(ptr_u *)&local_3c28[24] = v5;
                            v50 = (struct s_14212c9d0_35 *)a2->f0x38_64;
                            *(ptr_u *)&local_3c28[16] = v4;
                            v51 = (struct s_14212c9d0_43 *)sub_145165400();
                            v5 = *(ptr_u *)&local_3c28[24];
                            v4 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_3c28[16]));
                            a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v50)) + ((int64_t)v48 << 1) + 112) * v51->f0x14_32 + v51->f0x8_64;
                        }
                        if (v49) break;
                        v24 = v48;
                    }
                } else {
                    v52 = 0;
                    do {
                        v53 = v52 + 1;
                        a2->f0x10_32 = v53;
                        if (v53 < (uint64_t)v20) {
                            v54 = (struct s_14212c9d0_35 *)a2->f0x38_64;
                            v55 = (struct s_14212c9d0_41 *)sub_145165400();
                            a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v54)) + (v52 << 1) + 114) * v55->f0x14_32 + v55->f0x8_64;
                        }
                        v52 = v53;
                    } while (v52 < (uint64_t)v20);
                }
            }
            v56 = (struct s_14212c9d0_35 *)a2->f0x38_64;
            if (v56 == NULL) break;
            v3 = (struct s_14212c9d0_35 *)v56->f0x20_64;
            a2->f0x38_64 = (uint64_t)v3;
            if (v3 == NULL) break;
            a2->f0x10_32 = 0;
            v57 = v3->f0x8b_8;
            a2->f0x14_32 = v57;
            if (v57 == 0) {
                v58 = 1;
                for (;;) {
                    v59 = v3->f0x8b_8;
                    if (v58 < v59) break;
                    v3 = (struct s_14212c9d0_35 *)v3->f0x20_64;
                    if (v3 == NULL || a2->f0x18_8 == 0) goto continue_b52;
                    do {
                        if (v3->f0x8b_8 != 0 && v3->f0x4c_8 != 1) goto continue_b52;
                        v3 = (struct s_14212c9d0_35 *)v3->f0x20_64;
                    } while (v3 != NULL);
                L_14212cf64:
                    a2->f0x10_32 = v57;
                    a2->f0x38_64 = 0;
                    goto break_b54;
                continue_b52:
                    if (v3 == NULL) goto L_14212cf64;
                    v58 = 0;
                }
                a2->f0x10_32 = v58;
                v60 = (struct s_14212c9d0_44 *)sub_145165400();
                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v3)) + ((uint64_t)v58 << 1) + 112) * v60->f0x14_32 + v60->f0x8_64;
                a2->f0x14_32 = v59;
                a2->f0x38_64 = (uint64_t)v3;
            } else {
                v61 = (struct s_14212c9d0_42 *)sub_145165400();
                a2->f0x40_64 = v3->f0x70_16 * v61->f0x14_32 + v61->f0x8_64;
            }
        }
    }
break_b54:
    local_3c08 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3bf8);
    return;
}
