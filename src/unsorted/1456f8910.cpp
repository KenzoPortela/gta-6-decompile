#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f8910.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014650.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019da0.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14008e810.h"
#include "unsorted/1401e87d0.h"
#include "unsorted/14020a340.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/1402d9de0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14038d8d0.h"
#include "unsorted/140462760.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/140810f10.h"
#include "unsorted/140821290.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/140c7cc80.h"
#include "unsorted/140c7d270.h"
#include "unsorted/140c7d290.h"
#include "unsorted/140c7d2b0.h"
#include "unsorted/140c7d320.h"
#include "unsorted/140c7db70.h"
#include "unsorted/140c7dc70.h"
#include "unsorted/140c7dea0.h"
#include "unsorted/140c7e5a0.h"
#include "unsorted/140c7e5c0.h"
#include "unsorted/140c7e620.h"
#include "unsorted/140c7e670.h"
#include "unsorted/1413956b0.h"
#include "unsorted/1417b13a0.h"
#include "unsorted/1417b1950.h"
#include "unsorted/1418dc5e0.h"
#include "unsorted/1418ed660.h"
#include "unsorted/14190a140.h"
#include "unsorted/141a03550.h"
#include "unsorted/141a03790.h"
#include "unsorted/141b40fc0.h"
#include "unsorted/141bb5860.h"
#include "unsorted/141bb68d0.h"
#include "unsorted/141be4a60.h"
#include "unsorted/143a4e7e0.h"
#include "unsorted/1442d9130.h"
#include "unsorted/1442f0bd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144f7b090.h"
#include "unsorted/144fde390.h"
#include "unsorted/144fde660.h"
#include "unsorted/1452290f0.h"

int32_t sub_1456f8910(struct class_146523ca0 *a1)
{
    uint64_t v1, v6, v39, v58, v60, v63, v64, v66, v68, v70, v71, v72, v73, v76, v79, v82, v85;
    struct s_1456f8910_32 *v2;
    struct s_140c7cc90_1 *v3;
    int16_t v4;
    uint32_t v5, v9, v10, v55, v59, v65, v75;
    struct s_1456f8910_36 *v7;
    struct s_1452290f0_2 *v8;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v56, v78, v81, v84, v87;
    struct s_1456f8910_34 *v57;
    struct s_1456f8910_35 *v61;
    struct s_140c05810_0 *v62;
    struct s_1456f8910_33 *v67, *v74;
    struct s_1456f8910_37 *v69;
    int64_t v77, v80, v83, v86;
    uint8_t local_1f5;
    uint8_t local_1f4[12];
    uint8_t local_1e8[64];
    uint32_t local_1a4;
    uint8_t local_1a0[12];
    uint8_t local_190[16];
    uint8_t local_180[12];
    uint8_t local_170[12];
    uint8_t local_160[24];
    uint8_t local_148[79];
    uint8_t local_f8[64];

    v1 = ((uint64_t)(sub_141be4a60()));
    if (v1 != 0) {
        ((struct class_1463cbb20 *)((struct class_1463cbb20 *)v1))->ctor();
        a1->f0x7d8_64 = v1;
        v2 = (struct s_1456f8910_32 *)a1->f0x488_64;
        v3 = (struct s_140c7cc90_1 *)a1->f0x10_64;
        v4 = (uint16_t)sub_1456f9370(v2->f0x328_32, v2->f0x330_64);
        v5 = *(uint32_u *)(a1->f0x488_64 + 808);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v8 = NULL;
            } else {
                v9 = v7->f0x30_32;
                v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v8 = (struct s_1452290f0_2 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0);
            }
        } else {
            v8 = NULL;
        }
        sub_1456f93e0(a1, local_f8);
        v11 = *(uint128_t *)local_f8;
        v12 = *(uint128_t *)&local_f8[16];
        v13 = *(uint128_t *)&local_f8[32];
        v14 = *(uint32_u *)&local_f8[40];
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = *(uint128_t *)&local_f8[48];
        v17 = v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
        v18 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v13, 0, 5, 2, 3);
        v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
        v20 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 6), v_shuffle32x4(v17, v17, 1, 2, 4, 5));
        v21 = v_fadd32x4(v20, v_shuffle32x4(v17, v17, 0, 1, 6, 4));
        v22 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v17, v20), v21, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = rsqrtps(v22);
        v24 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v11, 2, 0, 5, 4);
        v25 = v_fadd32x4(v24, v19);
        v26 = v_fsub32x4(v24, v19);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v28 = v_shuffle32x4(v25, v26, 4, 1, 2, 3);
        v29 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
        v30 = (uint32_t)v27;
        v31 = v_fmuladd32x4(v11, v11, v_fmuladd32x4(v12, v12, v_fmul32x4(v13, v13)));
        v32 = *(uint32_u *)local_f8;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = *(uint32_u *)&local_f8[20];
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = (uint32_t)v_fcmp_olt32x4(0, v21);
        *(uint128_t *)local_1e8 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_shuffle32x4(v26, v22, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v15) & v_fcmp_olt32x4(v35, v15), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v25, v26, 1, 0, 6, 6), v22, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v35), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v29, v29, 1, 2), v22, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 4), v22, 4, 1, 2, 3)))));
        v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v38 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37), v16));
        v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
        v40 = rsqrtps(v31);
        *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
        *(uint128_t *)&local_1e8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v31);
        sub_1452290f0(((struct s_141c96c90_0 *)(local_148)), local_1e8, v8, (uint32_t)v4);
        *(uint8_t *)&local_148[78] = 1;
        sub_144fde390(((struct s_140380920_0 *)(local_148)), local_1e8, 0);
        v41 = *(uint128_t *)local_1e8;
        v42 = *(uint32_u *)&local_1e8[12];
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = *(uint128_t *)&local_1e8[32];
        v45 = v_fadd32x4(v41, v41);
        v46 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        v47 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
        v48 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
        v49 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
        v50 = v_fmuladd32x4(v47, v45, v_fmul32x4(v48, v43));
        v51 = v_fmuladd32x4(v_fneg32x4(v43), v49, v_fmul32x4(v46, v45));
        v52 = v_fmuladd32x4(v_fneg32x4(v49), v47, v_fneg32x4(v_fmuladd32x4(v46, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmul32x4(v_shuffle32x4(v51, v_shuffle32x4(v52, v50, 0, 5, 2, 3), 4, 5, 2, 3), v44) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            return 0;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmul32x4(v_shuffle32x4(v50, v_shuffle32x4(v51, v52, 0, 5, 2, 3), 4, 5, 2, 3), v44) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            return 0;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmul32x4(v_shuffle32x4(v52, v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3), v44) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            return 0;
        }
        v53 = *(uint128_t *)&local_1e8[16];
        v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v53) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            return 0;
        }
        sub_140c7dc70(a1, ((struct s_140c7dc70_1 *)(local_1f4)));
        local_1f5 = 0;
        if ((uint8_t)sub_144e2c670(0x320cd115) != 0) {
            v55 = a1->f0xd0_32;
            if ((v55 & 0x1fc0000) != 0x80000) {
                ((void (*)(FD_ANYARGS))sub_1456f94f0)(a1->f0x498_64, a1->f0x7d8_64, &local_1f5,   &v56);
            } else {
                *(uint8_t *)local_1f4 = *(uint8_t *)local_1f4 | 4;
                local_1f5 = 1;
                ((__regs_t (*)(FD_ANYARGS))sub_141a03790)(v55, a1->f0x6b8_64,   &v56);
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_1456f94f0)(a1->f0x498_64, a1->f0x7d8_64, &local_1f5,   &v56);
        }
        sub_140c7d290(((struct s_14008e810_0 *)(a1->f0x7d8_64)), ((struct class_146657060 *)(a1->f0x6b8_64)));
        v57 = (struct s_1456f8910_34 *)sub_1418ed7f0(((void *)(a1->f0x908_64)));
        if (v57 != NULL) {
            sub_140019da0(v57->f0x8_32, local_190);
            v58 = *(uint64_u *)local_1f4;
            v59 = *(uint32_u *)&local_1f4[8];
            *(uint32_u *)&local_1a0[8] = 0;
            *(ptr_u *)local_1a0 = (void *)&g_1466e1730;
            v60 = a1->f0x7d8_64;
            *(uint64_u *)local_170 = v58;
            *(uint32_u *)&local_170[8] = v59;
            sub_140c7d270(((struct s_14020bbd0_32 *)(local_1e8)), ((uint64_t)(local_1a0)), ((struct s_14001b020_1 *)(local_170)));
            sub_140c7cc80(((struct s_14008e810_0 *)(v60)), v3, ((struct s_1403823f0_1 *)(local_148)), ((struct s_140c7cc90_3 *)(local_1e8)), 1);
        } else {
            v61 = (struct s_1456f8910_35 *)sub_140c7d2b0(((void *)(a1->f0x908_64)));
            if (v61 == NULL) {
                v60 = 0;
            } else {
                sub_140019da0(v61->f0x8_32, local_1e8);
                v62 = (struct s_140c05810_0 *)sub_140c05930(*(uint32_u *)local_1e8);
                if (v62 == NULL) {
                    return 0;
                }
                sub_140019da0(v61->f0x10_32, &local_1a4);
                v63 = ((uint64_t)(sub_140c05810(v62, local_1a4, 1)));
                if (v63 == 0) {
                    return 0;
                }
                v64 = *(uint64_u *)local_1f4;
                *(uint32_u *)&local_160[8] = 0;
                *(ptr_u *)local_160 = (void *)&g_1466e1760;
                v65 = *(uint32_u *)&local_1f4[8];
                *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_160[16] = v63;
                v66 = a1->f0x7d8_64;
                *(uint64_u *)local_180 = v64;
                *(uint32_u *)&local_180[8] = v65;
                sub_140c7d270(((struct s_14020bbd0_32 *)(local_1a0)), ((uint64_t)(local_160)), ((struct s_14001b020_1 *)(local_180)));
                sub_140c7cc80(((struct s_14008e810_0 *)(v66)), v3, ((struct s_1403823f0_1 *)(local_148)), ((struct s_140c7cc90_3 *)(local_1a0)), 1);
                sub_1456f9640(a1, ((struct s_140c7e5c0_0 *)(local_1e8)), local_1f5 ^ 1);
                v67 = (struct s_1456f8910_33 *)a1->f0x498_64;
                if (v67 != NULL) {
                    if (v67->f0x40_32 - 3 < 2) {
                        v68 = a1->f0x7d8_64;
                        v69 = (struct s_1456f8910_37 *)sub_141bb7df0(*(uint64_u *)(v68 + 1920), *(uint32_u *)(v68 + 1992));
                        v69->f0x40_32 = (uint32_t)sub_143a51350(a1);
                        VCALL(v69, 20)(v69);
                    }
                }
                *(uint32_u *)&local_1e8[52] = 0;
                v70 = *(uint64_u *)&local_1e8[56];
                if (v70 != 0) {
                    sub_144d9c130(v70);
                }
                *(uint32_u *)&local_1e8[48] = 0;
                *(uint64_u *)&local_1e8[56] = 0;
                *(uint32_u *)&local_1e8[36] = 0;
                v71 = *(uint64_u *)&local_1e8[40];
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                *(uint32_u *)&local_1e8[32] = 0;
                *(uint64_u *)&local_1e8[40] = 0;
                *(uint32_u *)&local_1e8[20] = 0;
                v72 = *(uint64_u *)&local_1e8[24];
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                *(uint32_u *)&local_1e8[16] = 0;
                *(uint64_u *)&local_1e8[24] = 0;
                *(uint32_u *)&local_1e8[4] = 0;
                v73 = *(uint64_u *)&local_1e8[8];
                if (v73 == 0) {
                    v60 = (uint64_t)local_1e8;
                } else {
                    sub_144d9c130(v73);
                    v60 = (uint64_t)local_1e8;
                }
            }
        }
        if (sub_1418ed7f0(((void *)(a1->f0x908_64))) != 0) {
            v74 = (struct s_1456f8910_33 *)a1->f0x498_64;
            if (v74 == NULL) {
                if ((uint8_t)sub_1404e3730((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x488_64 + 1154)) != 0) goto L_1456f91e7;
            } else {
                v75 = v74->f0x40_32;
                if (v75 - 1 <= 1) {
                    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x7d8_64 + 1944))), 0, 1.0f);
                    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x7d8_64 + 1944))), 1, 0.0f);
                    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x7d8_64 + 1944))), 2, 0.0f);
                    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x7d8_64 + 1944))), 3, 1.0f);
                    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x7d8_64 + 1944))), 5, 0.25f);
                    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x7d8_64 + 1944))), 7, 0.125f);
                    v76 = a1->f0x7d8_64;
                    v77 = 9;
                    v78 = 0x3f400000;
                    sub_141bb5860(((void *)(*(uint64_u *)(v76 + 1944))), v77, v78);
                    goto L_b23;
                }
                if ((uint8_t)sub_1404e3730((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x488_64 + 1154)) != 0) goto L_1456f91e7;
                if (v75 - 3 <= 1) {
                    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x7d8_64 + 1944))), 0, 1.0f);
                    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x7d8_64 + 1944))), 1, 0.5f);
                    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x7d8_64 + 1944))), 4, 0.0f);
                    v79 = a1->f0x7d8_64;
                    v80 = 3;
                    v81 = 0x3f000000;
                    sub_141bb5860(((void *)(*(uint64_u *)(v79 + 1944))), v80, v81);
                    goto L_b23;
                }
            }
            sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x7d8_64 + 1944))), 3, 2.0f);
            sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x7d8_64 + 1944))), 4, 0.0f);
            v82 = a1->f0x7d8_64;
            v83 = 1;
            v84 = 0x3f800000;
            sub_141bb5860(((void *)(*(uint64_u *)(v82 + 1944))), v83, v84);
            goto L_b23;
        L_1456f91e7:
            sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x7d8_64 + 1944))), 0, 1.0f);
            sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x7d8_64 + 1944))), 1, 0.0f);
            sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x7d8_64 + 1944))), 2, 1.0f);
            sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x7d8_64 + 1944))), 3, 0.5f);
            v85 = a1->f0x7d8_64;
            v86 = 5;
            v87 = 0x3e800000;
            sub_141bb5860(((void *)(*(uint64_u *)(v85 + 1944))), v86, v87);
        }
    L_b23:
        sub_140c7d320(((struct s_14008e810_0 *)(a1->f0x7d8_64)), v56);
        sub_140821290(((struct s_14008e810_0 *)(a1->f0x7d8_64)));
        return (v60 & 0xffffffffffffff00) | 1;
    }
    a1->f0x7d8_64 = 0;
    return 0;
}

int32_t sub_1456f9370(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1456f9370_32 *v2;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v2 != NULL) {
            v3 = v2->f0x30_32;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            return sub_1417b1950(((struct s_1400016d0_33 *)((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0)), a2);
        }
    }
    return sub_1417b1950(0, a2);
}

void sub_1456f93e0(struct class_146523ca0 *a1, void *a2)
{
    struct s_1456f93e0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1456f93e0_33 *v4;
    uint128_t v7, v8;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_141a03550(((struct s_1401e87d0_0 *)(a1)), ((struct s_140005a50_0 *)(&local_58)));
    v1 = (struct s_1456f93e0_32 *)a1->f0x488_64;
    v2 = v1->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6) && v4->f0x0_64 != 0) {
                local_28 = *(uint128_t *)(((char *)((void *)v1)) + 96);
                sub_1417b1710(v2, v1->f0x330_64, ((struct s_140005a50_0 *)(local_68)), &local_28);
                v1 = (struct s_1456f93e0_32 *)a1->f0x488_64;
                goto L_b2;
            }
        }
    }
    *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)v1)) + 48);
L_b2:
    v7 = *(uint32_u *)local_68;
    v8 = *(uint64_u *)&local_68[4];
    local_48 = local_58;
    local_38 = v8;
    sub_140c7dea0(v1, a2, v7, &local_38, ((uint64_t)(&local_48)), 1);
    return;
}

void sub_1456f94f0(struct s_1456f94f0_0 *a1, struct s_1456f94f0_1 *a2, void *a3)
{
    struct s_1456f94f0_32 *v1;
    void *v2, *v3;
    uint64_t v4, v5, v10;
    struct s_1456f94f0_33 *v6;
    struct s_1456f94f0_34 *v7;
    int32_t v8, v9;
    int64_t v11, v12;
    uint8_t local_48[44];

    if (a1 == NULL) {
        *(uint8_t *)a3 = 0;
        return;
    }
    if (a1->f0x40_32 - 3 >= 2) {
        *(uint8_t *)a3 = 0;
        return;
    }
    v1 = (struct s_1456f94f0_32 *)sub_141bb7df0(a2->f0x780_64, a2->f0x7c8_32);
    if (v1 == NULL) {
        *(uint8_t *)a3 = 0;
        return;
    }
    v2 = (void *)v1->f0x2a0_64;
    if (v2 == NULL) {
        *(uint8_t *)a3 = 0;
        return;
    }
    v3 = (void *)v1->f0xf8_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        VCALL(v3, 5)(v3, v1->f0x1a0_64,   &v5);
        v4 = (uint32_t)v5;
    }
    v6 = (struct s_1456f94f0_33 *)VCALL(v2, 37)(v2, v4);
    if (v6 == NULL) {
        *(uint8_t *)a3 = 0;
        return;
    }
    *(uint64_u *)local_48 = v6->f0x40_64;
    *(uint64_u *)&local_48[8] = 0xffffffff;
    *(uint64_u *)&local_48[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[32] = 0x3f80000000000000;
    *(uint32_u *)&local_48[40] = 0x9c1956e;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_48)));
    v7 = ((struct s_140014650_34 *)(*(ptr_u *)local_48));
    v8 = *(uint32_u *)&local_48[8];
    v9 = v7->f0x1c_32 & 0x7fffffff;
    if (((v8 >= *(int32_u *)&local_48[16]) & (v8 < v9)) != 0) {
        v10 = v7->f0x20_64;
        if ((((uint64_t)&v7->f0x20_64 + v10 == 0) | (v10 == 1)) == 0) {
            v11 = (int32_t)(v8 + *(uint32_u *)&local_48[12]);
            v12 = v11 / (uint32_t)v9;
            if ((int32_t)v12 != v12) __trap("de");
            (void)(v11 % (uint32_t)v9);
            *(uint8_t *)a3 = 1;
            sub_140816f40(v1); return;
        }
    }
    *(uint8_t *)a3 = 0;
    return;
}

void sub_1456f9640(struct class_146523ca0 *a1, struct s_14190bc80_2 *a2, uint8_t a3)
{
    struct s_1456f9640_32 *v1, *v19;
    uint32_t v2;
    struct s_1442d9960_3 *v3;
    struct s_144fde660_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_140c7db70_0 *v20;
    uint8_t local_d8[48];
    uint8_t local_a8[64];

    v1 = (struct s_1456f9640_32 *)a1->f0x7d8_64;
    v2 = v1->f0x7c8_32;
    v3 = ((struct class_14667eb80 *)(*(ptr_u *)(((char *)(sub_141bb7df0(v1->f0x780_64, v2))) + 672)));
    v4 = (struct s_144fde660_0 *)VCALL(v1, 22)(v1, v2);
    sub_144fde390(v4, local_d8, 0);
    v5 = *(uint128_t *)local_d8;
    v6 = *(uint32_u *)&local_d8[12];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)&local_d8[32];
    v9 = *(uint128_t *)&local_d8[16];
    v10 = v_fadd32x4(v5, v5);
    v11 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v12, v10, v_fmul32x4(v13, v7));
    v16 = v_fmuladd32x4(v_fneg32x4(v7), v14, v_fmul32x4(v11, v10));
    v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_a8 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3), v8);
    *(uint128_t *)&local_a8[16] = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v8);
    *(uint128_t *)&local_a8[32] = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v8);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v9);
    sub_1456f97f0(a1, a2, local_a8, v3, a3);
    v19 = (struct s_1456f9640_32 *)a1->f0x7d8_64;
    v20 = (struct s_140c7db70_0 *)sub_141bb7df0(v19->f0x780_64, v19->f0x7c8_32);
    sub_140c7db70(v20, ((struct s_1400016d0_33 *)(a1->f0x10_64)), a2, 0); return;
}

void sub_1456f97f0(struct class_146523ca0 *a1, struct s_1456f97f0_1 *a2, void *a3, struct s_1442d9960_3 *a4, uint8_t a5)
{
    struct s_1456f97f0_32 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v31, v33, v35, v43, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v74, v85, v111,
        v112, v113, v114, v115, v124, v125, v129, v130, v131, v132, v133, v134, v135;
    void *v6, *v78, *v79, *v83, *v84, *v88, *v89, *v93, *v97, *v101, *v117, *v118, *v122, *v123;
    float v28, v29, v30, v32, v71, v73, v136, v137;
    struct s_1456f97f0_33 *v34, *v104;
    uint32_t v36, v39, v40, v41, v42, v45, v46, v75, v76, v80, v81, v86, v91, v95, v99, v105, v108, v109,
        v110, v119, v120;
    uint64_t v37, v77, v82, v87, v90, v92, v94, v96, v98, v100, v106, v116, v121;
    struct s_1456f97f0_35 *v38;
    struct s_1456f97f0_36 *v44;
    uint8_t v102, v127;
    struct s_1456f97f0_34 *v103, *v126, *v128;
    struct s_1456f97f0_37 *v107;
    uint8_t local_238[16];
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];

    v1 = (struct s_1456f97f0_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(((char *)(a3)) + 16);
    v4 = *(uint128_t *)(((char *)(a3)) + 48);
    v5 = *(uint128_t *)(((char *)(a3)) + 32);
    v6 = ((char *)((void *)v1)) + 112;
    v7 = *(uint128_t *)v6;
    *(uint128_t *)&local_228[16] = v4;
    *(uint128_t *)&local_228[32] = v2;
    *(uint128_t *)&local_228[48] = v3;
    v8 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v7), v4);
    v12 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v16 = v_fmuladd32x4(v_fneg32x4(v15), v14, v_fmul32x4(v13, v12));
    v17 = v_fmuladd32x4(v_fneg32x4(v9), v13, v_fmul32x4(v8, v15));
    v18 = v_fmuladd32x4(v_fneg32x4(v12), v8, v_fmul32x4(v9, v14));
    v19 = v_shuffle32x4(v_fmul32x4(v5, v16), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rcpps(v21);
    v23 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v17, v16, 0, 4, 1, 5);
    v25 = (uint32_t)v11;
    v26 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22) & v_fcmp_une32x4(v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = v_fmuladd32x4(v_fmul32x4(v26, v_shuffle32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v26, v_shuffle32x4(v24, v23, 2, 6, 3, 7)), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v26, v_fmul32x4(v_shuffle32x4(v24, v23, 0, 4, 1, 5), v_shuffle32x4(v25, v25, 0, 0, 0, 0)))));
    v28 = as_f32((uint32_t)sub_144f7b090(v27, v_shuffle32x4(v27, v27, 1, 1, 3, 3)));
    v29 = 3.1415927f + v28;
    v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v31 = fmodf(v30 + v29, 6.2831855f);
    v32 = as_f32((uint32_t)v31) - v30;
    v33 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32));
    a1->f0x81c_32 = (uint32_t)v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v29 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28 + 6.2831855f), insert128(0x40490fdb, as_u32(v29), 0, 32), v33), v33) ^ 0x80000000;
    v34 = (struct s_1456f97f0_33 *)a1->f0x488_64;
    v35 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v36 = v34->f0x328_32;
    v37 = (uint64_t)v36 & 0x1ffff;
    if (v37 != 0x1ffff) {
        v38 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
        if (v38 == NULL) {
            *(uint128_t *)local_1e8 = *(uint128_t *)(((char *)((void *)v34)) + 64);
            v39 = v36;
        } else {
            v40 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
            if (((v40 >> 17) & 0x3ff) != v36 >> 22) {
                *(uint128_t *)local_1e8 = *(uint128_t *)(((char *)((void *)v34)) + 64);
                v39 = v36;
            } else {
                v41 = v38->f0x30_32;
                if ((v40 & v41) != v41) {
                    *(uint128_t *)local_1e8 = *(uint128_t *)(((char *)((void *)v34)) + 64);
                    v39 = v36;
                } else if (v38->f0x0_64 == 0) {
                    *(uint128_t *)local_1e8 = *(uint128_t *)(((char *)((void *)v34)) + 64);
                    v39 = v36;
                } else {
                    *(uint128_t *)local_128 = *(uint128_t *)(((char *)((void *)v34)) + 112);
                    sub_141b40fc0(v36, v34->f0x330_64, ((struct s_140005a50_0 *)(local_1e8)), local_128);
                    v34 = (struct s_1456f97f0_33 *)a1->f0x488_64;
                    v42 = v34->f0x328_32;
                    v37 = v42 & 0x1ffff;
                    v39 = v42;
                }
            }
        }
    } else {
        *(uint128_t *)local_1e8 = *(uint128_t *)(((char *)((void *)v34)) + 64);
        v39 = v36;
    }
    v43 = *(uint128_u *)local_1e8 ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((uint32_t)v37 != 0x1ffff) {
        v44 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
        if (v44 == NULL) {
            *(uint128_t *)local_228 = *(uint128_t *)(((char *)((void *)v34)) + 48);
        } else {
            v45 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)(uint32_t)v37 << 2));
            if (((v45 >> 17) & 0x3ff) != v39 >> 22) {
                *(uint128_t *)local_228 = *(uint128_t *)(((char *)((void *)v34)) + 48);
            } else {
                v46 = v44->f0x30_32;
                if ((v45 & v46) != v46) {
                    *(uint128_t *)local_228 = *(uint128_t *)(((char *)((void *)v34)) + 48);
                } else if (v44->f0x0_64 == 0) {
                    *(uint128_t *)local_228 = *(uint128_t *)(((char *)((void *)v34)) + 48);
                } else {
                    *(uint128_t *)local_128 = *(uint128_t *)(((char *)((void *)v34)) + 96);
                    sub_1417b1710(v39, v34->f0x330_64, ((struct s_140005a50_0 *)(local_228)), local_128);
                    v34 = (struct s_1456f97f0_33 *)a1->f0x488_64;
                }
            }
        }
    } else {
        *(uint128_t *)local_228 = *(uint128_t *)(((char *)((void *)v34)) + 48);
    }
    v47 = *(uint32_u *)local_228;
    v48 = *(uint64_u *)&local_228[4];
    local_168 = v43;
    local_158 = v48;
    sub_140c7dea0(v34, local_128, v47, &local_158, ((uint64_t)(&local_168)), 0);
    v49 = *(uint128_t *)local_128;
    v50 = *(uint128_t *)&local_128[16];
    v51 = *(uint128_t *)&local_128[32];
    v52 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
    v53 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
    v54 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
    v55 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
    v56 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
    v57 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
    v58 = v_fmuladd32x4(v_fneg32x4(v55), v54, v_fmul32x4(v52, v53));
    v59 = v_fmuladd32x4(v_fneg32x4(v52), v57, v_fmul32x4(v56, v54));
    v60 = v_fmuladd32x4(v_fneg32x4(v56), v53, v_fmul32x4(v55, v57));
    v61 = v_shuffle32x4(v_fmul32x4(v58, v51), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = rcpps(v63);
    v65 = v_shuffle32x4(v59, 0, 0, 4, 1, 5);
    v66 = v_shuffle32x4(v60, v58, 0, 4, 1, 5);
    v67 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64) & v_fcmp_une32x4(v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
    v68 = (uint32_t)v35;
    v69 = v_fmuladd32x4(v_fmul32x4(v67, v_shuffle32x4(v_shuffle32x4(v60, v58, 2, 6, 3, 7), v_shuffle32x4(v59, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v67, v_shuffle32x4(v66, v65, 2, 6, 3, 7)), v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v67, v_fmul32x4(v_shuffle32x4(v66, v65, 0, 4, 1, 5), v_shuffle32x4(v68, v68, 0, 0, 0, 0)))));
    v70 = sub_144f7b090(v69, v_shuffle32x4(v69, v69, 1, 1, 3, 3));
    v71 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v70)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v72 = fmodf(v71 + as_f32((uint32_t)v70), 6.2831855f);
    v73 = as_f32((uint32_t)v72) - v71;
    v74 = v_select32x4(insert128(v72, (uint32_t)-(int32_t)(v73 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v72, as_u32(v73), 0, 32));
    a1->f0x820_32 = v_select32x4(insert128(v70, (uint32_t)-(int32_t)(as_f32((uint32_t)v70) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v70)), v70, v74), v74) ^ u128(0x8000000080000000, 0x8000000080000000);
    v75 = a1->f0x81c_32;
    v76 = a2->f0x4_32;
    if (v76 != a2->f0x0_32) {
        v77 = v76;
    } else {
        sub_140c7e5c0(a2, (v76 > 1 ? v76 >> 1 : 1) + v76);
        v77 = a2->f0x4_32;
    }
    v78 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v77 + 1;
    v79 = ((char *)(v78)) + ((uint64_t)(uint32_t)v77 << 3);
    *(uint32_u *)v79 = 0x772452c5;
    *(uint32_u *)(((char *)(v79)) + 4) = v75;
    v80 = a1->f0x820_32;
    v81 = a2->f0x4_32;
    if (v81 != a2->f0x0_32) {
        v82 = v81;
    } else {
        sub_140c7e5c0(a2, (v81 > 1 ? v81 >> 1 : 1) + v81);
        v82 = a2->f0x4_32;
    }
    v83 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v82 + 1;
    v84 = ((char *)(v83)) + ((uint64_t)(uint32_t)v82 << 3);
    *(uint32_u *)v84 = 0xf5ff52dd;
    *(uint32_u *)(((char *)(v84)) + 4) = v80;
    ((void (*)(FD_ANYARGS))sub_1456fa2b0)(*(uint32_u *)(a1->f0x488_64 + 452), v1->f0x20_64, v1->f0x9c_32,   &v85);
    v86 = a2->f0x4_32;
    if (v86 != a2->f0x0_32) {
        v87 = v86;
    } else {
        sub_140c7e5c0(a2, (v86 > 1 ? v86 >> 1 : 1) + v86);
        v87 = a2->f0x4_32;
    }
    v88 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v87 + 1;
    v89 = ((char *)(v88)) + ((uint64_t)(uint32_t)v87 << 3);
    *(uint32_u *)v89 = 0x52fdf336;
    *(uint32_u *)(((char *)(v89)) + 4) = v85;
    v90 = a1->f0x7f8_32;
    v91 = a2->f0x14_32;
    if (v91 != a2->f0x10_32) {
        v92 = v91;
    } else {
        sub_140c7e5c0(((struct s_140c7e5c0_0 *)(((char *)((void *)a2)) + 16)), (v91 > 1 ? v91 >> 1 : 1) + v91);
        v92 = a2->f0x14_32;
    }
    v93 = (void *)a2->f0x18_64;
    a2->f0x14_32 = v92 + 1;
    *(uint64_u *)(((char *)(v93)) + ((uint64_t)(uint32_t)v92 << 3)) = (v90 << 32) | 0x1cc27012;
    sub_140c7e620(local_1e8, ((struct class_1462e6510 *)(a1->f0x10_64)));
    v94 = *(uint32_u *)local_1e8;
    v95 = a2->f0x14_32;
    if (v95 != a2->f0x10_32) {
        v96 = v95;
    } else {
        sub_140c7e5c0(((struct s_140c7e5c0_0 *)(((char *)((void *)a2)) + 16)), (v95 > 1 ? v95 >> 1 : 1) + v95);
        v96 = a2->f0x14_32;
    }
    v97 = (void *)a2->f0x18_64;
    a2->f0x14_32 = v96 + 1;
    *(uint64_u *)(((char *)(v97)) + ((uint64_t)(uint32_t)v96 << 3)) = (v94 << 32) | 0xd161e912;
    sub_140c7e670(a1, local_1e8);
    v98 = *(uint32_u *)local_1e8;
    v99 = a2->f0x14_32;
    if (v99 != a2->f0x10_32) {
        v100 = v99;
    } else {
        sub_140c7e5c0(((struct s_140c7e5c0_0 *)(((char *)((void *)a2)) + 16)), (v99 > 1 ? v99 >> 1 : 1) + v99);
        v100 = a2->f0x14_32;
    }
    v101 = (void *)a2->f0x18_64;
    v102 = a5;
    a2->f0x14_32 = v100 + 1;
    *(uint64_u *)(((char *)(v101)) + ((uint64_t)(uint32_t)v100 << 3)) = (v98 << 32) + 0xde76e9b3;
    v103 = (struct s_1456f97f0_34 *)a1->f0x498_64;
    if (v103 != NULL) {
        if (v103->f0x40_32 - 3 < 2) {
            v104 = (struct s_1456f97f0_33 *)a1->f0x488_64;
            v105 = v104->f0x328_32;
            v106 = (uint64_t)v105 & 0x1ffff;
            if (v106 != 0x1ffff) {
                v107 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v105 >> 17) & 0x1f) << 3))));
                if (v107 == NULL) {
                    *(uint128_t *)local_238 = *(uint128_t *)(((char *)((void *)v104)) + 48);
                } else {
                    v108 = *(uint32_u *)(v107->f0x28_64 + (v106 << 2));
                    if (((v108 >> 17) & 0x3ff) != v105 >> 22) {
                        *(uint128_t *)local_238 = *(uint128_t *)(((char *)((void *)v104)) + 48);
                    } else {
                        v109 = v107->f0x30_32;
                        if ((v108 & v109) != v109) {
                            *(uint128_t *)local_238 = *(uint128_t *)(((char *)((void *)v104)) + 48);
                        } else if (v107->f0x0_64 == 0) {
                            *(uint128_t *)local_238 = *(uint128_t *)(((char *)((void *)v104)) + 48);
                        } else {
                            *(uint128_t *)local_1e8 = *(uint128_t *)(((char *)((void *)v104)) + 96);
                            sub_1417b1710(v105, v104->f0x330_64, ((struct s_140005a50_0 *)(local_238)), local_1e8);
                        }
                    }
                }
            } else {
                *(uint128_t *)local_238 = *(uint128_t *)(((char *)((void *)v104)) + 48);
            }
            local_178 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_178, &local_138);
            v110 = a2->f0x4_32;
            v111 = v_fsub32x4(*(uint128_t *)local_238, local_138);
            v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = rsqrtps(v114);
            if (v110 != a2->f0x0_32) {
                v116 = v110;
            } else {
                sub_140c7e5c0(a2, (v110 > 1 ? v110 >> 1 : 1) + v110);
                v116 = a2->f0x4_32;
            }
            v117 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v116 + 1;
            v118 = ((char *)(v117)) + ((uint64_t)(uint32_t)v116 << 3);
            *(uint32_u *)v118 = 0xb2d3577b;
            v119 = (uint32_t)(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v111) >> 64);
            *(uint32_u *)(((char *)(v118)) + 4) = v119;
            v120 = a2->f0x4_32;
            if (v120 != a2->f0x0_32) {
                v121 = v120;
            } else {
                sub_140c7e5c0(a2, (v120 > 1 ? v120 >> 1 : 1) + v120);
                v121 = a2->f0x4_32;
            }
            v122 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v121 + 1;
            v123 = ((char *)(v122)) + ((uint64_t)(uint32_t)v121 << 3);
            *(uint32_u *)v123 = 0xb08d53f2;
            *(uint32_u *)(((char *)(v123)) + 4) = v119;
        }
    }
    v124 = *(uint128_t *)&local_228[48];
    v125 = *(uint128_t *)&local_228[16];
    *(uint128_t *)local_1e8 = *(uint128_t *)&local_228[32];
    *(uint128_t *)&local_1e8[16] = v124;
    *(uint128_t *)&local_1e8[32] = v5;
    *(uint128_t *)&local_1e8[48] = v125;
    if (v102 == 0) {
        return;
    }
    v126 = (struct s_1456f97f0_34 *)a1->f0x498_64;
    v127 = 1;
    if (v126 != NULL && v126->f0x40_32 - 3 < 2) {
        v127 = *(uint8_t *)&g_149aa3328;
    }
    sub_14190b2c0(v1, local_1e8, a2, 0, 0, v127);
    v128 = (struct s_1456f97f0_34 *)a1->f0x498_64;
    if (v128 != NULL) {
        if (((v127 ^ 1) | (v128->f0x40_32 - 3 > 1)) == 0 && v128->f0x70_32 != 1) {
            sub_1442d9960(local_238, v1, a2, a4, 0);
            v129 = *(uint32_u *)local_238;
            v130 = *(uint32_u *)&local_238[4];
            v131 = *(uint128_t *)local_228;
            v132 = v_fmuladd32x4(v5, 0, v_fmuladd32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), *(uint128_t *)&local_228[48], v_fmuladd32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), *(uint128_t *)&local_228[32], *(uint128_u *)&local_228[16])));
            local_188 = *(uint128_t *)v6;
            sub_144dc3790(&local_188, &local_148);
            v133 = local_148;
            local_1a8 = v_fsub32x4(v132, v131);
            local_198 = v_fsub32x4(v133, v131);
            sub_1442f1bc0(local_238, &local_198, &local_1a8);
            v134 = *(uint128_t *)local_238;
            v135 = v_fmul32x4(v134, v134);
            v136 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7)));
            v137 = as_f32(rsqrtss(as_u32(v136)));
            *(uint32_u *)(a2->f0x38_64 + ((uint64_t)(a2->f0x34_32 - 1) << 5) + 24) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v136), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v137 * v137 * v136, -0.5f, 0.5f), v137, v137) * v136), 0, 32);
        }
    }
    return;
}

void sub_1456fa2b0(uint128_t a1, struct s_14038d8d0_0 *a2, uint32_t a3)
{
    sub_140c7e5a0(a1, a2, a3, 0); return;
}
