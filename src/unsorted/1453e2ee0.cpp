#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453e2ee0.h"
#include "unsorted/140040120.h"
#include "unsorted/1400eb8d0.h"
#include "unsorted/140432eb0.h"

uint128_t class_14667c550::vf13(void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct class_14667c550 *self = this;
    uint64_t v1, v2, v3, v8, v10;
    void *v4, *v7;
    struct s_1453e2ee0_32 *v5;
    bool v6;
    int64_t v9;

    v1 = a5;
    v2 = self->f0x38_64;
    v3 = self->f0x28_64;
    v4 = *(ptr_u *)self->f0x40_64;
    v5 = (struct s_1453e2ee0_32 *)self->f0x8_64;
    v6 = v5 == NULL;
    if (v6 || self->f0x18_16 != 0) {
        v7 = (void *)self->f0x10_64;
        v8 = (uint64_t)self->vt->vf4;
        if (v8 != (uint64_t)sub_140432eb0) {
            v9 = (uint32_t)((fn_t)v8)(self);
        } else {
            v9 = *(uint16_u *)(v6 ? (uint64_t)&self->f0x18_16 : (uint64_t)&v5->f0x8_16);
        }
    } else {
        v7 = (void *)v5->f0x0_64;
        v10 = (uint64_t)self->vt->vf4;
        if (v10 != (uint64_t)sub_140432eb0) {
            v9 = (uint32_t)((fn_t)v10)(self);
        } else {
            v9 = v5->f0x8_16;
        }
    }
    sub_1453e2fc0(v9, v7, v4, a2, a4, v1, v3, v2);
    return 0;
}

void sub_1453e2fc0(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v10, *v11, *v17, *v20, *v23, *v25, *v43, *v48, *v51;
    struct s_1453e2fc0_32 *v4;
    uint128_t v5, v6, v18, v19, v21, v22, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v49, v50, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100;
    float v7;
    int32_t v8, v101;
    uint32_t v9;
    uint64_t v12;
    uint16_t v13, v14, v15, v16;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = (struct s_1453e2fc0_32 *)a5;
    if (a1 < 1) {
        return;
    }
    v5 = v4->f0x18_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v4->f0xc_f32;
    v8 = v4->f0x0_32;
    v9 = 0;
    do {
        v10 = ((char *)(a2)) + 6;
        v11 = ((char *)(a3)) + 48;
        v12 = 0;
        do {
            v13 = *(uint16_u *)(((char *)(v10)) - 6);
            v14 = *(uint16_u *)(((char *)(v10)) - 4);
            v15 = *(uint16_u *)(((char *)(v10)) - 2);
            v16 = *(uint16_u *)v10;
            v17 = ((char *)(v1)) + ((uint32_t)v13 << 4);
            v18 = *(uint128_t *)v17;
            v19 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v13 << 2)), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v14 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v15 << 2)), 0, 1, 4, 3);
            v20 = ((char *)(v1)) + ((uint32_t)v14 << 4);
            v21 = *(uint128_t *)v20;
            v22 = v_shuffle32x4(v19, (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v16 << 2)), 0, 1, 2, 4);
            v23 = ((char *)(v1)) + ((uint32_t)v15 << 4);
            v24 = *(uint128_t *)v23;
            v25 = ((char *)(v1)) + ((uint32_t)v16 << 4);
            v26 = *(uint128_t *)v25;
            v27 = v_shuffle32x4(v18, v24, 0, 4, 1, 5);
            v28 = v_shuffle32x4(v21, v26, 0, 4, 1, 5);
            v29 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
            v30 = v_shuffle32x4(v27, v28, 2, 6, 3, 7);
            v31 = v_shuffle32x4(v_shuffle32x4(v18, v24, 2, 6, 3, 7), v_shuffle32x4(v21, v26, 2, 6, 3, 7), 0, 4, 1, 5);
            v32 = *(uint128_t *)(((char *)(v11)) - 48);
            v33 = v_fsub32x4(v_shuffle32x4(v30, v30, 0, 3, 6, 5), v_shuffle32x4(v30, v30, 2, 1, 7, 4));
            v34 = v_fsub32x4(v_shuffle32x4(v31, v31, 0, 3, 6, 5), v_shuffle32x4(v31, v31, 2, 1, 7, 4));
            v35 = v_shuffle32x4(v22, v22, 0, 3, 6, 5);
            v36 = v_fsub32x4(v_shuffle32x4(v29, v29, 0, 3, 6, 5), v_shuffle32x4(v29, v29, 2, 1, 7, 4));
            v37 = v_fmuladd32x4(v34, v34, v_fmuladd32x4(v33, v33, v_fmul32x4(v36, v36)));
            v38 = rsqrtps(v37);
            v39 = v_shuffle32x4(v22, v22, 2, 1, 7, 4);
            v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v37, v_fmul32x4(v38, v38)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
            v41 = v_fmax_x86_32x4(v40, u128(0x358637bd358637bd, 0x358637bd358637bd));
            v42 = rcpps(v41);
            v43 = ((char *)(v2)) + v12;
            v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v32);
            v45 = v_fmul32x4(v34, v44);
            v46 = v_fmul32x4(v44, v33);
            v47 = v_fmul32x4(v44, v36);
            v48 = ((char *)(v3)) + v12;
            v49 = *(uint128_t *)v48;
            v50 = v_fmax_x86_32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)(v11)) - 32)), u128(0x219392f7219392f7, 0x219392f7219392f7));
            v51 = ((char *)(v48)) + 16;
            v52 = *(uint128_t *)v51;
            v53 = v_fmuladd32x4(v_fadd32x4(v39, v35), v_fmul32x4(v32, v32), v50);
            v54 = rcpps(v53);
            v55 = v_fmul32x4(v_fmuladd32x4(v32, v40, v_fmuladd32x4(v49, v50, v_fneg32x4(v_fsub32x4(*(uint128_t *)v43, u128(0xbf800000bf800000, 0xbf800000bf800000))))), v_fmuladd32x4(v_fmuladd32x4(v54, v53, u128(0xbf800000bf800000, 0xbf800000bf800000)), v54, v_fneg32x4(v54)));
            v56 = v_fmul32x4(v55, v35);
            v57 = v_fmul32x4(v55, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
            v58 = v_fmul32x4(v56, v47);
            v59 = v_fmul32x4(v45, v56);
            v60 = v_fmul32x4(v56, v46);
            v61 = v_fmul32x4(v45, v57);
            v62 = v_fmul32x4(v57, v46);
            v63 = v_fmul32x4(v57, v47);
            *(uint128_t *)v48 = v_fadd32x4(v55, v49);
            v64 = v_shuffle32x4(v22, v22, 3, 1, 4, 4);
            v65 = v_fadd32x4(v_fadd32x4(v29, v_shuffle32x4(v58, v58, 0, 3, 6, 5)), v_shuffle32x4(v63, v63, 3, 1, 4, 6));
            v66 = v_fadd32x4(v_fadd32x4(v30, v_shuffle32x4(v60, v60, 0, 3, 6, 5)), v_shuffle32x4(v62, v62, 3, 1, 4, 6));
            v67 = v_shuffle32x4(v19, v19, 0, 2, 0, 0);
            v68 = v_fadd32x4(v_fadd32x4(v31, v_shuffle32x4(v59, v59, 0, 3, 6, 5)), v_shuffle32x4(v61, v61, 3, 1, 4, 6));
            v69 = v_fsub32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 4), v_shuffle32x4(v68, v68, 3, 1, 4, 4));
            v70 = v_fsub32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 4), v_shuffle32x4(v66, v66, 3, 1, 4, 4));
            v71 = v_fsub32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 4), v_shuffle32x4(v65, v65, 3, 1, 4, 4));
            v72 = *(uint128_t *)(((char *)(v11)) - 16);
            v73 = v_fmax_x86_32x4(v_fmul32x4(v6, *(uint128_u *)v11), u128(0x219392f7219392f7, 0x219392f7219392f7));
            v74 = v_fmuladd32x4(v69, v69, v_fmuladd32x4(v70, v70, v_fmul32x4(v71, v71)));
            v75 = rsqrtps(v74);
            v76 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v74);
            v77 = v_fmuladd32x4(v_fadd32x4(v64, v67), v_fmul32x4(v72, v72), v73);
            v78 = v_fmax_x86_32x4(v76, u128(0x358637bd358637bd, 0x358637bd358637bd));
            v79 = rcpps(v78);
            v80 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79), v72);
            v81 = rcpps(v77);
            v82 = v_fmul32x4(v80, v70);
            v83 = v_fmul32x4(v69, v80);
            v84 = v_fmul32x4(v80, v71);
            v85 = v_fmul32x4(v_fmuladd32x4(v72, v76, v_fmuladd32x4(v52, v73, v_fneg32x4(v_fsub32x4(*(uint128_t *)(((char *)(v43)) + 16), u128(0xbf800000bf800000, 0xbf800000bf800000))))), v_fmuladd32x4(v_fmuladd32x4(v81, v77, u128(0xbf800000bf800000, 0xbf800000bf800000)), v81, v_fneg32x4(v81)));
            v86 = v_fmul32x4(v85, v67);
            v87 = v_fmul32x4(v86, v82);
            v88 = v_fmul32x4(v86, v83);
            v89 = v_fmul32x4(v86, v84);
            v90 = v_fmul32x4(v85, v64 ^ u128(0x8000000080000000, 0x8000000080000000));
            v91 = v_fmul32x4(v90, v84);
            v92 = v_fmul32x4(v90, v83);
            v93 = v_fmul32x4(v90, v82);
            *(uint128_t *)v51 = v_fadd32x4(v52, v85);
            v12 = v12 + 32;
            v94 = v_fadd32x4(v_fadd32x4(v65, v_shuffle32x4(v89, v89, 0, 2, 5, 7)), v_shuffle32x4(v91, v91, 3, 1, 6, 4));
            v95 = v_fadd32x4(v_fadd32x4(v66, v_shuffle32x4(v87, v87, 0, 2, 5, 7)), v_shuffle32x4(v93, v93, 3, 1, 6, 4));
            v96 = v_shuffle32x4(v95, 0, 2, 6, 3, 7);
            v97 = v_fadd32x4(v_fadd32x4(v68, v_shuffle32x4(v88, v88, 0, 2, 5, 7)), v_shuffle32x4(v92, v92, 3, 1, 6, 4));
            v98 = v_shuffle32x4(v95, 0, 0, 4, 1, 5);
            v99 = v_shuffle32x4(v94, v97, 0, 4, 1, 5);
            v100 = v_shuffle32x4(v94, v97, 2, 6, 3, 7);
            *(uint128_t *)v17 = v_shuffle32x4(v99, v98, 0, 4, 1, 5);
            *(uint128_t *)v20 = v_shuffle32x4(v99, v98, 2, 6, 3, 7);
            *(uint128_t *)v23 = v_shuffle32x4(v100, v96, 0, 4, 1, 5);
            *(uint128_t *)v25 = v_shuffle32x4(v100, v96, 2, 6, 3, 7);
            v10 = ((char *)(v10)) + 36;
            v11 = ((char *)(v11)) + 80;
        } while ((uint64_t)(uint32_t)a1 << 5 != v12);
        v101 = v9 + 1;
        if (v101 >= v8) break;
        v9 = v101;
    } while (0.0f > v7);
    return;
}
