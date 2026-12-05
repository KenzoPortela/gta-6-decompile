#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416462c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140040120.h"
#include "unsorted/140281040.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403766b0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404e81d0.h"
#include "unsorted/140647160.h"
#include "unsorted/141510c10.h"
#include "unsorted/142e330c0.h"
#include "unsorted/1449c19a0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edc640.h"
#include "unsorted/144fe15b0.h"
#include "unsorted/14505a3a0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/145334cc0.h"

int32_t class_1466b7fc0::vf28()
{
    struct s_1416462c0_32 *v1;
    uint32_t v2, v3, v6;
    int32_t v4;
    struct s_1416462c0_33 *v5;

    if (this->f0x481_8 != 0) {
        return 1;
    }
    if (this->f0x530_64 == 0) {
        return 1;
    }
    v1 = (struct s_1416462c0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (this->f0x478_64 == 0) {
        this->f0x478_64 = *(uint64_u *)(sub_144e24670(v1->f0x9c_32) + 1792);
    }
    if (this->f0x5b4_8 == 1) {
        if (this->f0x5b5_8 != 0) {
            v2 = *(uint32_u *)&g_14abbef40;
            this->f0x5ac_32 = v2;
            this->f0x5b5_8 = 0;
            v3 = v2;
            v4 = v2;
        } else {
            v3 = this->f0x5ac_32;
            v4 = *(uint32_u *)&g_14abbef40;
        }
        if ((int32_t)(v3 + this->f0x5b0_32) <= v4) goto L_b13;
    }
    if (this->f0x5b8_32 == 0) {
        if (!(this->f0x5bc_f32 > 0.0f)) goto L_b10;
    L_b13:
        if ((uint8_t)sub_140482910(v1, 1) != 0) {
            return 2;
        }
    }
L_b10:
    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    sub_141646410(this, v1);
    sub_14505a930(sub_144eb3550(v1->f0x9c_32), 6, 1);
    v5 = (struct s_1416462c0_33 *)sub_144e24670(v1->f0x9c_32);
    v6 = v5->f0x10_32;
    if (((uint8_t)v6 & 0x40) == 0) {
        v5->f0x10_32 = v6 | 0x40;
        if ((v5->f0x30_64 | v5->f0x20_64) != 0) {
            ((fn_t)v5->f0x38_64)(((char *)((void *)v5)) + 32, 6, 1);
        }
    }
    sub_144ecf9b0();
    return 0;
}

void sub_141646410(struct class_1466b7fc0 *a1, struct s_141646410_1 *a2)
{
    struct s_141646410_32 *v1;
    int32_t v2, v3, v5, v10, v17, v19, v20, v21, v53;
    uint32_t v4, v6, v13, v15, v78, v91;
    struct s_141646410_33 *v7;
    float v8, v26, v38, v39, v57;
    uint64_t v9, v14, v18, v25, v28, v29, v54, v55, v56, v58, v77;
    uint128_t v11, v23, v24, v30, v31, v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v81, v83, v84, v85, v86, v87, v88, v89;
    struct s_141646410_35 *v12, *v16;
    struct s_141646410_34 *v22;
    void *v27, *v79, *v80, *v82;
    struct s_141646410_36 *v52, *v76;
    struct s_141646410_37 *v90;
    uint32_t local_180;
    uint8_t local_17c[4];
    uint8_t local_178[112];
    uint128_t local_108;
    uint8_t local_f8[32];

    v1 = (struct s_141646410_32 *)a1->f0x450_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x458_32;
    if (v2 >= (int32_t)((uint32_t)sub_1404e8550(v1->f0x8_16) - 1)) {
        return;
    }
    v3 = a1->f0x5b8_32;
    if (v3 >= 1) {
        if (v2 > (int32_t)a1->f0x5c4_32 || (v2 == 0 && a1->f0x46c_8 != 0)) {
            a1->f0x5ac_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x5b0_32 = v3;
            a1->f0x5b4_8 = 1;
            a1->f0x5c4_32 = v2;
        } else if ((a1->f0x4b0_8 & 4) != 0) {
            if ((uint8_t)sub_1449c48f0(a2->f0x9c_32) != 0) {
                a1->f0x5ac_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x5b0_32 = v3;
                a1->f0x5b4_8 = 1;
            }
        }
    }
    if (a1->f0x5b4_8 != 1) {
        return;
    }
    if (a1->f0x5b5_8 == 0) {
        v4 = a1->f0x5ac_32;
        v5 = *(uint32_u *)&g_14abbef40;
    } else {
        v6 = *(uint32_u *)&g_14abbef40;
        a1->f0x5ac_32 = v6;
        a1->f0x5b5_8 = 0;
        v4 = v6;
        v5 = v6;
    }
    if ((int32_t)(v4 + a1->f0x5b0_32) > v5) {
        return;
    }
    if ((a1->f0x4b0_8 & 8) != 0) {
        v7 = (struct s_141646410_33 *)sub_144edc640(a2->f0x9c_32);
        if (v7 != NULL && v5 - v7->f0x20_32 < 1501) {
            return;
        }
    }
    v8 = a1->f0x5bc_f32;
    v9 = *(uint16_u *)(a1->f0x530_64 + 8);
    v10 = v9 - 1;
    if (!(0.0f > v8)) {
        if (v8 != 0.0f) {
            VCALL(a2, 138)(a2, &local_108, (a1->f0x140_32 >> 10) & 1);
            v11 = local_108;
            *(uint16_u *)&local_178[48] = 0;
            *(uint64_u *)&local_178[52] = 0xffffffffffffffff;
            *(uint64_u *)&local_178[60] = 0;
            *(uint8_t *)&local_178[32] = 0;
            *(uint64_u *)&local_178[36] = 0x2300000000;
            *(uint128_t *)&local_178[16] = 0;
            *(v256_u *)&local_178[80] = v256(0, 0, 0, 0);
            *(uint128_t *)local_178 = v11;
            *(float_u *)&local_178[44] = v8;
            *(uint16_u *)&local_178[33] = 0;
            if ((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(a1->f0x478_64)), ((struct s_14000bae0_2 *)(local_178))) != 0) {
                v12 = (struct s_141646410_35 *)a1->f0x478_64;
                v13 = *(uint32_u *)&local_178[52];
                if (v12->f0x1640_32 != 1) {
                    v14 = sub_1449c4960(a1, v13);
                } else {
                    v14 = sub_140647fb0(v12, v13);
                }
                v15 = a1->f0x5b8_32;
                a1->f0x5ac_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x5b0_32 = v15;
                a1->f0x5b4_8 = 1;
                v10 = v14;
            }
            v9 = *(uint16_u *)(a1->f0x530_64 + 8);
        } else {
            v16 = (struct s_141646410_35 *)a1->f0x478_64;
            v17 = v16->f0x15f4_32;
            if (v17 < 0) {
                a1->f0x5b4_8 = 0;
                goto L_b34;
            }
            if (v16->f0x1640_32 != 1) {
                v18 = sub_1449c4960(a1, (uint32_t)v17);
            } else {
                v18 = sub_140647fb0(v16, (uint32_t)v17);
            }
            a1->f0x5ac_32 = v5;
            a1->f0x5b0_32 = v3;
            a1->f0x5b4_8 = 1;
            v10 = v18;
        }
        if (v10 >= (int32_t)v9) {
            v19 = a1->f0x458_32;
            v20 = (uint32_t)v9 - 1;
            v10 = v19 > -1 ? (v19 < v20 ? v19 : v20) : 0;
        }
    } else {
        a1->f0x5b4_8 = 0;
    }
L_b34:
    v21 = v10 + (uint32_t)(v10 == 0);
    sub_144fe3300(((struct s_1400016d0_33 *)(a2)), local_17c, &local_180);
    v22 = (struct s_141646410_34 *)a1->f0x530_64;
    v23 = local_180;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    if (v21 < v22->f0x8_16) {
        v25 = (uint32_t)v21;
        v26 = 0.0f;
        do {
            v27 = (void *)v22->f0x0_64;
            v28 = (uint32_t)v25;
            v29 = v28 * 80 + (uint64_t)v27;
            if ((int32_t)v25 <= v21) {
                v30 = *(uint128_t *)v29;
                v31 = v_fsub32x4(v30, *(uint128_u *)(((char *)(v27)) + (uint64_t)(uint32_t)(v25 - 1) * 80));
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rsqrtps(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
            } else {
                v30 = *(uint128_t *)v29;
                v31 = v_fsub32x4(v30, *(uint128_u *)(((char *)(v27)) + (uint64_t)(uint32_t)(v25 - 1) * 80));
                v35 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v34 = rsqrtps(v37);
                v38 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32) & insert128(v34, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v34) * as_f32((uint32_t)v34) * as_f32((uint32_t)v37), -0.5f, 0.5f), as_f32((uint32_t)v34), as_f32((uint32_t)v34)) * as_f32((uint32_t)v37)), 0, 32)));
                v39 = v38 + v26;
                if (v39 > 30.0f) goto L_b44;
                v26 = v39;
            }
            v40 = v_fmul32x4(v34, v31);
            v41 = v_fmuladd32x4(v_fneg32x4(v40), v24, v30);
            v42 = sub_140378240(((struct s_1400016d0_33 *)(a2)));
            v43 = v_shuffle64x2(v41, v41, 1, 2);
            v44 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
            v45 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
            v46 = v_fmuladd32x4(v44, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v45));
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
            *(uint128_t *)local_178 = v51;
            *(uint128_t *)&local_178[16] = v40;
            *(uint128_t *)&local_178[32] = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 2, 4, 7), v44));
            *(uint128_t *)&local_178[48] = v_shuffle32x4(v41, insert128(v43, as_u32(as_f32((uint32_t)v43) + as_f32((uint32_t)v42)), 0, 32), 0, 1, 4, 3);
            v52 = (struct s_141646410_36 *)a2->f0x20_64;
            if ((uint8_t)sub_141510c10(v52->f0x58_32, v52->f0x84_8, local_178, ((struct s_1400016d0_33 *)(a2))) == 0) {
                if ((int32_t)v25 > -1) goto L_b49;
                goto L_b44;
            }
            v22 = (struct s_141646410_34 *)a1->f0x530_64;
            v53 = (uint32_t)v25 + 1;
            v25 = (uint32_t)v53;
        } while (v53 < v22->f0x8_16);
    }
L_b44:
    v54 = (uint32_t)(v21 - 1);
    v28 = v54 + 1;
    v55 = (v54 << 4) + (v54 << 6);
    v56 = (uint64_t)(uint32_t)v21 * 80 - 160;
    v57 = 0.0f;
    while ((int32_t)v28 >= 2) {
        v58 = *(uint64_u *)a1->f0x530_64;
        v59 = *(uint128_t *)(v58 + v55);
        v60 = v_fsub32x4(v59, *(uint128_u *)(v58 + v56));
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = rsqrtps(v63);
        v57 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v63)), 0, 32) & insert128(v64, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v64) * as_f32((uint32_t)v64) * as_f32((uint32_t)v63), -0.5f, 0.5f), as_f32((uint32_t)v64), as_f32((uint32_t)v64)) * as_f32((uint32_t)v63)), 0, 32))) + v57;
        if (v57 > 30.0f) break;
        v65 = v_fmul32x4(v64, v60);
        v66 = v_fmuladd32x4(v_fneg32x4(v65), v24, v59);
        v67 = sub_140378240(((struct s_1400016d0_33 *)(a2)));
        v68 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
        v69 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
        v70 = v_fmuladd32x4(v68, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v69, 0x3f800000));
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v70);
        *(uint128_t *)local_178 = v75;
        *(uint128_t *)&local_178[16] = v65;
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v_fneg32x4(v69), v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 2, 4, 7), v68));
        *(uint128_t *)&local_178[48] = v_shuffle32x4(v66, insert128(v67, as_u32(as_f32((uint32_t)v67) + as_f32((uint32_t)v_shuffle64x2(v66, v66, 1, 2))), 0, 32), 0, 1, 4, 3);
        v76 = (struct s_141646410_36 *)a2->f0x20_64;
        v77 = sub_141510c10(v76->f0x58_32, v76->f0x84_8, local_178, ((struct s_1400016d0_33 *)(a2)));
        v28 = v28 - 1;
        if ((uint8_t)v77 == 0) {
            v25 = (uint32_t)v28;
            goto L_b49;
        }
        v55 = v55 - 80;
        v56 = v56 - 80;
    }
    v78 = a1->f0x5b8_32;
    a1->f0x5ac_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x5b0_32 = v78;
    a1->f0x5b4_8 = 1;
    return;
L_b49:
    v79 = *(ptr_u *)a1->f0x530_64;
    v80 = ((char *)(v79)) + v28 * 80;
    v81 = *(uint128_t *)v80;
    v82 = ((char *)(v79)) + (uint64_t)((uint32_t)v25 - 1) * 80;
    v83 = v_fsub32x4(v81, *(uint128_u *)v82);
    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))), v83)), v24, v81);
    v87 = sub_140378240(((struct s_1400016d0_33 *)(a2)));
    v88 = v_shuffle64x2(v86, v86, 1, 2);
    v89 = sub_145334cc0(*(uint32_u *)v80, *(uint32_u *)(((char *)(v80)) + 4), *(uint32_u *)v82, *(uint32_u *)(((char *)(v82)) + 4));
    v90 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v91 = (uint32_t)(((uint64_t)a2 - v90->f0x0_64) / v90->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_178 = (*(uint32_u *)(v90->f0x28_64 + ((uint64_t)v91 << 2)) & 0xfffe0000) | v91;
    *(uint128_t *)&local_178[16] = v_shuffle32x4(v86, insert128(v88, as_u32(as_f32((uint32_t)v88) + as_f32((uint32_t)v87)), 0, 32), 0, 1, 4, 3);
    *(uint32_u *)&local_178[32] = v89;
    *(ptr_u *)&local_178[40] = a1;
    *(ptr_u *)local_f8 = local_178;
    *(ptr_u *)&local_f8[8] = (void *)sub_1449c4a00;
    *(ptr_u *)&local_f8[16] = (void *)sub_142e330c0;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
    return;
}
