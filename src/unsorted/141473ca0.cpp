#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141473ca0.h"
#include "unsorted/140004550.h"
#include "unsorted/14017e0b0.h"
#include "unsorted/14551a5f0.h"
#include "unsorted/14551ab80.h"
#include "unsorted/145647140.h"

void class_14667b850::vf28(struct s_140004550_0 *a2, float a3)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2, *v17, *v34, *v39, *v46, *v48, *v50, *v51, *v53, *v55, *v60, *v66, *v73;
    int32_t v3, v7, v52;
    uint64_t v4, v5, v6, v15, v31, v32, v33, v54, v57, v61, v62, v70;
    bool v8;
    float v9, v10, v16, v23, v44;
    uint128_t v11, v12, v13, v14, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v35, v36, v37, v38,
        v40, v41, v42, v43, v45, v47, v49, v56, v58, v59, v63, v64, v65, v67, v68, v69, v71, v72;
    v256_t v29, v30;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm11;
    local_48 = xmm10;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = (void *)this->f0x78_64;
    if (v1 != NULL) {
        v2 = v1;
    } else {
        v2 = (void *)this->f0xb0_64;
    }
    v3 = this->f0xd0_32;
    if (v3 == 0) {
        return;
    }
    v4 = (int64_t)v3 << 4;
    __chkstk();
    v5 = (uint64_t)&local_88 - v4;
    if (v1 == NULL) {
        v6 = 0;
    } else {
        __chkstk();
        v6 = v5 - ((v4 + 15) & 0xfffffffffffffff0);
    }
    v7 = __clobbered_r10;
    v8 = v7 < 1;
    if (v8) {
        v9 = 3.4028235e38f;
        v10 = a2->f0xc_f32;
        v11 = 0;
    } else {
        v12 = *(uint128_u *)(((char *)((void *)this)) + 144);
        v13 = *(uint128_t *)a2;
        v14 = *(uint128_u *)(((char *)((void *)this)) + 160);
        v15 = 0;
        v11 = 0;
        v16 = 3.4028235e38f;
        do {
            v17 = ((char *)(v2)) + v15;
            v18 = insert128((uint128_t)*(uint32_u *)v17, *(uint16_u *)(((char *)(v17)) + 4), 32, 16);
            v15 = v15 + 6;
            v19 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v12, v12, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v18, v18, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v14, v14, 0, 1, 2, 0))));
            v11 = v_fadd32x4(v11, v19);
            v20 = v_shuffle32x4(v_fmul32x4(v13, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v9 = f32_min_x86(v16, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))));
            v16 = v9;
        } while ((__clobbered_r10 << 1) + (__clobbered_r10 << 2) != v15);
        v10 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 3, 3, 7, 7));
    }
    if (!v8) {
        v22 = *(uint128_t *)a2;
        v23 = this->f0x2c_f32;
        v24 = (uint128_t)as_u32((float)v7);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = rcpps(v25);
        v27 = *(uint128_u *)(((char *)((void *)this)) + 160);
        v28 = *(uint128_u *)(((char *)((void *)this)) + 144);
        v29 = v_fconvert32to64x4(v_shuffle32x4(v27, v27, 0, 1, 2, 0));
        v30 = v_fconvert32to64x4(v_shuffle32x4(v28, v28, 0, 1, 2, 0));
        v31 = 4;
        v32 = 0;
        v33 = __clobbered_r10;
        do {
            v34 = ((char *)(v2)) + v31;
            v35 = insert128((uint128_t)*(uint32_u *)(((char *)(v34)) - 4), *(uint16_u *)v34, 32, 16);
            v36 = v_fconvert64to32x4(v_fmuladd64x4(v30, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v35, v35, 0, 1, 2, 0, 4, 5, 6, 7))), v29));
            v37 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v36, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v11)), v22), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 0.0f)) {
                *(uint128_t *)(v5 + v32) = v36;
                v39 = ((char *)(v1)) + v31;
                v40 = insert128((uint128_t)*(uint32_u *)(((char *)(v39)) - 4), *(uint16_u *)v39, 32, 16);
                v41 = v_fconvert64to32x4(v_fmuladd64x4(v30, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v40, v40, 0, 1, 2, 0, 4, 5, 6, 7))), v29));
            } else {
                v42 = v_shuffle32x4(v_fmul32x4(v36, v22), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = f32_max_x86(v10, v9 + a3) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
                v45 = (uint128_t)as_u32(v44 - v23);
                *(uint128_t *)(v5 + v32) = v_fmuladd32x4(v22, v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0), v36);
                v41 = v_fmuladd32x4(v22, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v36);
            }
            *(uint128_t *)(v6 + v32) = v41;
            v31 = v31 + 6;
            v32 = v32 + 16;
            v33 = v33 - 1;
        } while (v33 != 0);
    }
    sub_14551a5f0(((struct class_14667b160 *)(this)), ((void *)(v5)), ((void *)(v6)));
    v46 = ((char *)((void *)this)) + 32;
    v47 = *(uint128_t *)v46;
    v48 = ((char *)((void *)this)) + 48;
    v49 = v_fmul32x4(v_fadd32x4(v47, *(uint128_u *)v48), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v50 = ((char *)((void *)this)) + 160;
    *(uint128_t *)v50 = v49;
    v51 = ((char *)((void *)this)) + 144;
    *(uint128_t *)v51 = v_fmul32x4(v_fsub32x4(v47, v49), u128(0x3800010038000100, 0x3800010038000100));
    v52 = this->f0xd0_32;
    if (v52 < 1) {
        sub_14551ab80(this);
        return;
    }
    v53 = (void *)this->f0xb0_64;
    if (v6 == 0) {
        v54 = 0;
        v55 = ((char *)(v53)) + 4;
        for (;;) {
            v56 = *(uint128_t *)v51;
            v57 = v54 + 16;
            v58 = rcpps(v56);
            v59 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v58, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v58, v_fneg32x4(v58)), v_fsub32x4(*(uint128_t *)v50, *(uint128_u *)(v5 + v54)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            *(uint32_u *)(((char *)(v55)) - 4) = v_shuffle16x8(v59, v59, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)v55 = (uint16_t)(v59 >> 64);
            if ((uint64_t)((int64_t)v52 << 4) == v57) {
                sub_14551ab80(this);
                return;
            }
            v54 = v57;
            v55 = ((char *)(v55)) + 6;
        }
    }
    v60 = (void *)this->f0x78_64;
    v61 = 0;
    v62 = 4;
    do {
        v63 = *(uint128_t *)v51;
        v64 = rcpps(v63);
        v65 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v64, v63, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64)), v_fsub32x4(*(uint128_t *)v50, *(uint128_u *)(v5 + v61)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v66 = ((char *)(v53)) + v62;
        *(uint32_u *)(((char *)(v66)) - 4) = v_shuffle16x8(v65, v65, 0, 2, 2, 3, 4, 5, 6, 7);
        *(uint16_u *)v66 = (uint16_t)(v65 >> 64);
        v67 = this->f0x2c_32;
        v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
        v69 = *(uint128_t *)v51;
        v70 = v61 + 16;
        v71 = rcpps(v69);
        v72 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v50, v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(v6 + v61), v_fadd32x4(v68, *(uint128_u *)v48)), v_fsub32x4(*(uint128_t *)v46, v68))), v_fmuladd32x4(v_fmuladd32x4(v71, v69, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v73 = ((char *)(v60)) + v62;
        *(uint32_u *)(((char *)(v73)) - 4) = v_shuffle16x8(v72, v72, 0, 2, 2, 3, 4, 5, 6, 7);
        *(uint16_u *)v73 = (uint16_t)(v72 >> 64);
        v61 = v70;
        v62 = v62 + 6;
    } while ((uint64_t)((int64_t)v52 << 4) != v61);
    sub_14551ab80(this);
    return;
}
