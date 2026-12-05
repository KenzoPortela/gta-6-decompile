#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14515db60.h"
#include "unsorted/140001000.h"
#include "unsorted/14028caa0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/14515e2e0.h"
#include "unsorted/14515e360.h"
#include "unsorted/145238ab0.h"

int8_t sub_14515db60(struct s_14515db60_0 *a1, struct s_14515db60_1 *a2)
{
    void *v1, *v2, *v3, *v5, *v7, *v9, *v13, *v14, *v49;
    uint128_t v4, v6, v8, v10, v15, v16, v17, v18, v20, v21, v24, v25, v26, v27, v29, v31, v32, v34, v37,
        v39, v42, v43, v51, v52, v53, v56, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106;
    struct s_14515db60_32 *v11, *v30;
    int32_t v12, v22, v33, v35;
    float v19, v28;
    int16_t v23, v36;
    struct s_14515db60_33 *v38;
    struct s_14515db60_34 *v40;
    uint32_t v41, v44, v45, v46, v50, v71;
    uint64_t v47, v48, v54, v55, v57, v58;
    uint8_t v61;
    bool v70;
    uint8_t local_308[48];
    uint128_t local_2d8;
    uint8_t local_2c8[128];
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[176];
    uint8_t local_168[176];

    v1 = (void *)a2 + 128;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = (void *)a2 + 96;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = (void *)a2 + 16;
    v4 = *(uint128_t *)v3;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v5 = (void *)a2 + 32;
    v6 = *(uint128_t *)v5;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v7 = (void *)a2 + 48;
    v8 = *(uint128_t *)v7;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v9 = (void *)a2 + 64;
    v10 = *(uint128_t *)v9;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v11 = (struct s_14515db60_32 *)a2->f0x0_64;
    v12 = v11->f0x15f0_32;
    if (v12 < 1) {
        return 0;
    }
    v13 = (void *)a2->f0x8_64;
    v14 = v13 + 1676;
    if (*(uint32_u *)v14 < 2) {
        return 0;
    }
    v15 = *(uint32_u *)(v13 + 352);
    v16 = *(uint32_u *)(v13 + 356);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = *(uint32_u *)(v13 + 360);
    v19 = a2->f0x50_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v11, insert128(0xbf8ccccd, as_u32(-1.1f * v19), 0, 32), __noarg, v17,   &v20);
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v11, insert128(0x3dcccccd, as_u32(0.1f * v19), 0, 32), __noarg, __noarg,   &v21);
    local_228 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v8, v_fmuladd32x4(v17, v6, v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v4, v10)));
    v22 = f32_to_i32_trunc(as_f32((uint32_t)v21)) + 2;
    v23 = (uint16_t)sub_14515e2e0(v11, &local_228, f32_to_i32_trunc(as_f32((uint32_t)v20)), (uint32_t)(v22 >= v12 ? v12 : v22));
    *(uint16_u *)&local_308[46] = v23;
    *(uint64_u *)&local_168[168] = 0xffffffffffffffff;
    sub_14028ed00(v11, (uint32_t)v23, local_168);
    v24 = *(uint128_t *)v7;
    v25 = v_fmul32x4(v24, *(uint128_u *)v9);
    *(uint128_t *)(v13 + 1680) = v24;
    *(uint64_u *)&local_218[168] = 0xffffffffffffffff;
    v26 = *(uint32_u *)(v13 + 368);
    v27 = *(uint32_u *)(v13 + 372);
    v28 = a2->f0x50_f32;
    v29 = *(uint32_u *)(v13 + 376);
    v30 = (struct s_14515db60_32 *)a2->f0x0_64;
    v31 = v_fmuladd32x4(v24, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(*(uint128_t *)v3, v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)v9)));
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v30, v28 * -1.1f, __noarg, __noarg,   &v32);
    v33 = v30->f0x15f0_32;
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v30, v28 * 0.1f, __noarg, __noarg,   &v34);
    local_238 = v31;
    v35 = f32_to_i32_trunc(as_f32((uint32_t)v34)) + 2;
    v36 = (uint16_t)sub_14515e2e0(v30, &local_238, f32_to_i32_trunc(as_f32((uint32_t)v32)), (uint32_t)(v35 >= v33 ? v33 : v35));
    if (v36 != v23) {
        sub_14028ed00(v30, (uint32_t)v36, local_218);
    }
    v37 = v_shuffle32x4(v25, 0, 0, 1, 2, 7);
    if ((uint8_t)sub_144ee7100(a1) != 0) {
        v38 = (struct s_14515db60_33 *)sub_144eb3750(a1->f0x9c_32);
        if (v38 == NULL) {
            *(uint32_u *)&local_308[40] = 0;
            v39 = 0;
        } else {
            v40 = (struct s_14515db60_34 *)sub_145238d70(v38->f0x9c_32);
            if (v40 == NULL) {
                *(uint32_u *)&local_308[40] = 0;
                v39 = 0;
            } else {
                v41 = v40->f0x58_32;
                *(uint32_u *)&local_308[40] = 0;
                if (v41 == -1 || v40->f0x5c_32 == 0xffff) {
                    v39 = 0;
                } else {
                    v42 = v40->f0x18_32;
                    *(uint32_u *)&local_308[40] = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
                    v39 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                }
            }
        }
    } else {
        *(uint32_u *)&local_308[40] = 0;
        v39 = 0;
    }
    v43 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v44 = *(uint32_u *)v14;
    if (((uint8_t)v44 & 1) != 0) {
        v45 = 3;
    } else {
        v46 = v44 < 4 ? v44 : 4;
        v45 = v46 > 2 ? v46 : 2;
    }
    v47 = v45;
    v48 = 0;
    v49 = v13;
    do {
        if (((v48 ^ 2) | (v47 ^ 3)) == 0) {
            v50 = (uint32_t)(*(uint32_u *)(v13 + 1592) == *(uint32_u *)(v13 + 1596)) | 2;
        } else {
            v50 = v48;
        }
        v51 = *(uint32_u *)(v49 + 352);
        v52 = *(uint32_u *)(v49 + 356);
        v53 = *(uint32_u *)(v49 + 360);
        v54 = (uint64_t)local_308 + ((uint64_t)v50 << 5);
        v55 = v54 + 80;
        v56 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(*(uint128_t *)v3, v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)v9)));
        if ((uint16_t)v36 == *(uint16_u *)&local_308[46] || (v50 & 1) == 0) {
            *(uint128_t *)local_2c8 = v56;
            v57 = (uint64_t)local_168;
            v58 = (uint64_t)local_2c8;
        } else {
            local_2d8 = v56;
            v57 = (uint64_t)local_218;
            v58 = (uint64_t)&local_2d8;
        }
        sub_14515e360(v57, v58, v55, __noarg);
        v59 = *(uint128_t *)v55;
        v60 = *(uint128_t *)(v54 + 96);
        v61 = *(uint8_t *)&local_308[40];
        v62 = v_shuffle32x4(v_fmul32x4(v59, v24), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        *(uint128_t *)v49 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
        *(uint128_t *)(v49 + 704) = v59;
        v64 = *(uint128_t *)(v49 + 1056);
        if (v61 != 0) {
            v65 = v_fmul32x4(u128(0x3f800000, 0x0), v_fsub32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fadd32x4(v39, v64)));
        } else {
            v65 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), v64), v60);
        }
        v66 = v_fadd32x4(v65, *(uint128_u *)v1);
        v48 = v48 + 1;
        *(uint128_t *)v1 = v66;
        v49 = v49 + 16;
    } while (v47 != v48);
    v67 = (uint128_t)as_u32((float)(int32_t)v45);
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v69 = rcpps(v68);
    *(uint128_t *)v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v66);
    v70 = v45 < 4;
    if (v70) {
        if (v45 == 3) {
            v71 = *(uint32_u *)(v13 + 1592);
            if (v71 != *(uint32_u *)(v13 + 1596)) {
                v72 = *(uint128_t *)&local_2c8[16];
                v73 = *(uint128_t *)&local_2c8[48];
                v74 = v_fmul32x4(v_fadd32x4(v72, *(uint128_u *)&local_2c8[80]), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v75 = v_fadd32x4(v74, v73);
            } else {
                v73 = *(uint128_t *)&local_2c8[48];
                v74 = *(uint128_t *)&local_2c8[16];
                v75 = v_fmuladd32x4(v_fadd32x4(v73, *(uint128_u *)&local_2c8[112]), u128(0x3f0000003f000000, 0x3f0000003f000000), v74);
                v72 = v74;
            }
        } else {
            v74 = *(uint128_t *)&local_2c8[16];
            v73 = *(uint128_t *)&local_2c8[48];
            v75 = v_fadd32x4(v74, v73);
            v72 = v74;
        }
    } else {
        v72 = *(uint128_t *)&local_2c8[16];
        v73 = *(uint128_t *)&local_2c8[48];
        v74 = v_fmul32x4(v_fadd32x4(v72, *(uint128_u *)&local_2c8[80]), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v75 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v73, *(uint128_u *)&local_2c8[112]), v74);
    }
    v76 = v_fmul32x4(v75, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v77 = v_fsub32x4(v74, v76);
    *(uint128_t *)((void *)a2 + 144) = v76;
    v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = rsqrtps(v80);
    v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v77);
    if (v70) {
        if (v45 == 3) {
            v83 = v_fsub32x4(v72, v73);
            v84 = v_fsub32x4(v76, v73);
            v85 = v_shuffle32x4(v_fmul32x4(v84, v82), 0, 0, 1, 2, 7);
            v86 = v_shuffle32x4(v_fmul32x4(v83, v82), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v90 = rcpps(v89);
            v91 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v90, v89, u128(0xbf800000bf800000, 0xbf800000bf800000)), v90, v_fneg32x4(v90)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)), v83), v84);
        } else {
            v92 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v82, v82, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 1, 2, 4, 7), 0x3f800000));
            v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v91 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), 0x3f800000)), v92);
        }
    } else {
        v95 = *(uint128_t *)&local_2c8[112];
        v96 = v_fsub32x4(*(uint128_t *)&local_2c8[80], v95);
        v97 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v76, v95), v82), 0, 0, 1, 2, 7);
        v98 = v_shuffle32x4(v_fmul32x4(v96, v82), 0, 0, 1, 2, 7);
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v102 = rcpps(v101);
        v91 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v102, v102), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)), v96), v_fsub32x4(v95, v76));
    }
    *(uint128_t *)v2 = v82;
    v103 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v106 = rsqrtps(v105);
    *(uint128_t *)((void *)a2 + 112) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v91);
    return 1;
}
