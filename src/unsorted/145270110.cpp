#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145270110.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/140118050.h"
#include "unsorted/14011d0a0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401a5f20.h"
#include "unsorted/140ac20f0.h"
#include "unsorted/142760f80.h"
#include "unsorted/1435c9e90.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"
#include "unsorted/14536aba0.h"

void class_14633e180__vf46_off1(struct class_1462e6510 *self, struct s_1401a5f20_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_145270110_32 *v3;
    struct s_145270110_33 *v5;
    uint128_t v6, v7;
    uint8_t local_38;

    v1 = a5;
    sub_1452701e0(self, a2);
    if (self->f0xc0_16 == 10) {
        local_38 = 0;
        sub_14011d0a0(self, a2, (uint8_t)a3, 0);
    } else {
        ((struct class_1462e6510 *)(self))->vf46(a2, a3, a4, v1);
        if (v1 == 0) {
            return;
        }
        v2 = self->f0x9c_32;
        v3 = (struct s_145270110_32 *)sub_144dd11e0(v2);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v3->f0x26c_32 = 0x1ffff;
            v4 = self->f0x9c_32;
        }
        v5 = (struct s_145270110_33 *)sub_14536aba0(v4);
        if (v5 != NULL) {
            v6 = *(uint128_t *)((v5->f0x8_64 & 0xfffffffffffffff0) + 112);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)((void *)v5)) + 32) = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        }
    }
    return;
}

uint64_t sub_1452701e0(struct class_1462e6510 *a1, struct s_1452701e0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    void *v5, *v70, *v71;
    uint64_t v6, v65, v66, v67, v69;
    uint32_t v9, v16;
    uint8_t v10, v17;
    struct s_1452701e0_32 *v64;
    bool v68;
    v256_t v72, v73;
    uint128_t local_c8;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v5 = (void *)sub_144e3bfa0(a1);
    v6 = sub_144e8f490(v5, *(uint32_u *)&g_14925497c);
    if ((uint8_t)v6 != 0) {
        return v6;
    }
    local_c8 = v4;
    v7 = v_shuffle32x4(v4, v4, 0, 1, 2, 7);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) == 0) {
        v9 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000) & v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000)) & (v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0))), 31));
        v10 = ~(uint8_t)v9;
        if ((v10 & 7) == 0) {
            return ((uint64_t)v9 & 0xffffffffffffff00) | v10;
        }
    }
    v11 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v4);
    v15 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v11);
    v16 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(v14, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    v17 = ~(uint8_t)v16;
    if ((v17 & 7) == 0) {
        v18 = *(uint128_t *)a2;
        v19 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v20 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v21 = a2->f0x28_32;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 6), v_shuffle32x4(v23, v23, 1, 2, 4, 5));
        v25 = v_fadd32x4(v24, v_shuffle32x4(v23, v23, 0, 1, 6, 4));
        v26 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v23, v24), v25, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = rsqrtps(v26);
        v28 = v_shuffle32x4(v_shuffle32x4(v19, v20, 4, 5, 2, 3), v18, 2, 0, 5, 4);
        v29 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v20, 0, 5, 2, 3);
        v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 4);
        v31 = v_fadd32x4(v28, v30);
        v32 = v_fsub32x4(v28, v30);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v26, v_fmul32x4(v27, v27)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v34 = v_shuffle32x4(v31, v32, 4, 1, 2, 3);
        v35 = v_shuffle32x4(v31, v32, 0, 5, 2, 3);
        v36 = (uint32_t)v33;
        v37 = a2->f0x0_32;
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = a2->f0x14_32;
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
        v42 = (uint32_t)v_fcmp_olt32x4(0, v25);
        v43 = v_select32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_shuffle32x4(v32, v26, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v22) & v_fcmp_olt32x4(v38, v22), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v31, v32, 1, 0, 6, 6), v26, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v26, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 5, 4), v26, 4, 1, 2, 3)))));
        v44 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 6), v_shuffle32x4(v44, v44, 1, 2, 4, 5));
        v46 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
        v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 4);
        v48 = v_fadd32x4(v45, v_shuffle32x4(v44, v44, 0, 1, 6, 4));
        v49 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v44, v45), v48, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v50 = rsqrtps(v49);
        v51 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
        v52 = v_fadd32x4(v47, v51);
        v53 = v_fsub32x4(v51, v47);
        v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v55 = v_shuffle32x4(v52, v53, 4, 1, 2, 3);
        v56 = v_shuffle32x4(v52, v53, 0, 5, 2, 3);
        v57 = (uint32_t)v54;
        v58 = (uint32_t)v1;
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
        v61 = (uint32_t)v_fcmp_olt32x4(0, v48);
        v62 = v_select32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v_shuffle32x4(v53, v49, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v60, v41) & v_fcmp_olt32x4(v59, v41), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v52, v53, 1, 0, 6, 6), v49, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v59, v60), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v56, v56, 1, 2), v49, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v55, v55, 0, 2, 5, 4), v49, 4, 1, 2, 3), v_shuffle32x4(v57, v57, 0, 0, 0, 0)))));
        v63 = v_fcmp_ole32x4(v_fadd32x4(v62, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v43);
        if ((~(v63 & v_fcmp_ole32x4(v43, v_fadd32x4(v62, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_eq32x4(v63, v63)) == 0) {
            return ((uint64_t)v16 & 0xffffffffffffff00) | v17;
        }
    }
    v64 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1080));
    v65 = v64->f0x20_64;
    for (;;) {
        if ((uint32_t)v65 == 0x1fffe) break;
        v66 = (uint64_t)(uint32_t)v65 << 2;
        v67 = v64->f0x20_64;
        v68 = v65 == v67;
        v64->f0x20_64 = v68 ? (*(uint32_u *)(v64->f0x28_64 + v66) & 0x1ffff) | (v65 & 0xffffffff00000000) : v67;
        if (v65 == v67) {
            v64->f0x10_32 = v64->f0x10_32 + 1;
            v69 = v64->f0x28_64 + v66;
            *(uint32_u *)v69 = *(uint32_u *)v69 | v64->f0x30_32;
            v70 = (void *)v64->f0x0_64;
            if (v70 == NULL) break;
            v71 = ((char *)(v70)) + v64->f0x8_32 * (uint32_t)v65;
            if (v64->f0x18_64 != 0) {
                sub_14004c030(v64, v71);
            }
            v72 = zext256_32((uint32_t)v3);
            v73 = zext256_32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
            *(ptr_u *)v71 = (void *)&g_146471580;
            *(v256_u *)(((char *)(v71)) + 8) = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v2, v2, 1, 2, 6, 7), v_shuffle32x4(v1, v2, 0, 1, 2, 4)), v_shuffle32x8(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
            *(uint128_u *)(((char *)(v71)) + 40) = v_shuffle32x4(v_shuffle32x4(v3, v14, 2, 0, 4, 4), v14, 0, 2, 5, 6);
            return sub_145290d80(sub_144e3bfa0(a1), v71);
        }
        v65 = v68 ? v65 : v67;
    }
    __trap("bp");
}
