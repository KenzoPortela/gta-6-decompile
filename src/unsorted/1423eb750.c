#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423eb750.h"
#include "unsorted/140005a50.h"
#include "unsorted/140096e60.h"
#include "unsorted/1423e65d0.h"

void sub_1423eb750(struct s_1423eb750_0 *a1, struct s_1423eb750_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm7;
    struct s_1423eb750_33 *v1;
    struct s_1423eb750_32 *v2;
    uint64_t v3, v5, v29, v33, v34, v41, v51, v73, v75, v76, v80, v84, v87, v93, v94;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v30, v31, v35, v36, v38, v39, v40, v44, v45, v46, v47, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v74, v77, v79, v83, v85,
        v86;
    v256_t v6, v43, v71, v72;
    uint32_t v27, v78, v81;
    int64_t v32;
    void *v37, *v42, *v48, *v49, *v50, *v82, *v88, *v89;
    int32_t v90, v91, v92;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1423eb750_33 *)a6;
    v2 = (struct s_1423eb750_32 *)a5;
    if (*(int32_u *)a4 < 1) {
        v3 = 0;
    } else {
        v4 = v2->f0x760_32;
        v5 = (uint64_t)1 << (v2->f0x718_8 & 0x3f);
        v6 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        v7 = v_shuffle64x2((uint128_t)v5, (uint128_t)v5, 0, 0);
        v8 = (uint32_t)v2->f0x726_8 << 23;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = (uint32_t)v2->f0x720_16 << 12;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = (uint32_t)1 << (v2->f0x722_8 & 0x1f);
        v13 = v1->f0x0_32;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        local_1a8 = v14;
        v15 = v1->f0x4_32;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        local_1b8 = v16;
        v17 = v1->f0x8_32;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        local_168 = v7;
        local_188 = v11;
        local_198 = v9;
        local_1c8 = v18;
        v19 = *(uint128_t *)((void *)v2 + 1872);
        local_f8 = u128(0xf0000000f0000, 0xf0000000f0000);
        v20 = v_shuffle32x4(v19, (uint128_t)v2->f0x758_32, 0, 4, 2, 3);
        local_108 = u128(0xc0000000c0000, 0xc0000000c0000);
        v21 = v_shuffle32x4(v20, v4, 0, 1, 4, 4);
        local_1d8 = v21;
        v22 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)((void *)v2 + 1840), (uint128_t)v2->f0x738_32, 0, 4, 2, 3), (uint128_t)v2->f0x740_32, 0, 1, 4, 3), (uint128_t)v2->f0x748_32, 0, 1, 2, 4);
        local_118 = u128(0x3800000038000000, 0x3800000038000000);
        local_1e8 = v22;
        v23 = *(uint128_u *)((void *)v2 + 1868);
        local_128 = u128(0x1800000018000000, 0x1800000018000000);
        v24 = v_shuffle32x4(v23, v19, 0, 2, 7, 7);
        local_1f8 = v24;
        v25 = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)v2 + 1836), (uint128_t)v2->f0x734_32, 0, 4, 2, 3), (uint128_t)v2->f0x73c_32, 0, 1, 4, 3);
        local_138 = u128(0x7fff00007fff000, 0x7fff00007fff000);
        v26 = v_shuffle32x4(v25, (uint128_t)v2->f0x744_32, 0, 1, 2, 4);
        v27 = ~(uint32_t)((int64_t)(v2->f0x708_64 << 34) >> 63);
        local_148 = u128(0x4000000040000, 0x4000000040000);
        local_208 = v26;
        v28 = v_shuffle32x4((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0);
        local_218 = v28;
        local_158 = u128(0x400000004, 0x400000004);
        v29 = 0;
        v30 = v_eq32x4(xmm7, xmm7);
        v3 = 0;
        v31 = u128(0x300000002, 0x100000000);
        v32 = 0;
        do {
            v33 = (int32_t)v29;
            v34 = v33 << 2;
            v35 = *(uint128_u *)(a2->f0x28_64 + v34);
            v36 = *(uint128_u *)(a2->f0x20_64 + v34);
            v37 = (void *)a2->f0xb0_64;
            v38 = v36 & u128(0xf0000000f0000, 0xf0000000f0000);
            __unknown("unlifted vpermd",   v_ashr32x4(v_shl32x4(v_eq32x4(v9 & v36, 0) | (v_eq32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0) & v35, 0) | v_eq32x4(v11 & v35, 0) | v_sgt32x4(v35, v30)), 31), 31) | (v_eq32x4(v35 & u128(0x7fff00007fff000, 0x7fff00007fff000), u128(0x4000000040000, 0x4000000040000)) & v_select32x4(v_eq32x4(v35 & u128(0x3800000038000000, 0x3800000038000000), u128(0x1800000018000000, 0x1800000018000000)) | v_eq32x4(v38, u128(0xc0000000c0000, 0xc0000000c0000)), v28, v30)),   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v39,   &v40);
            v41 = v33 << 3;
            v42 = v37 + v41;
            v43 = or256(and256(v6, concat256_128(v39, v40)), *(v256_u *)v42);
            if (eq1_256(and256(not256(v43), v6), v256(0, 0, 0, 0))) {
                v44 = trunc128_256(v43);
                v45 = extract128_256(v43, 128);
            } else {
                v46 = v_eq32x4(v9, u128(0x7f8000007f800000, 0x7f8000007f800000)) | v_slt32x4(v9, u128(0x4000000040000000, 0x4000000040000000)) | (v_eq32x4(v38, u128(0x9000000090000, 0x9000000090000)) ^ v30);
                if (v46 == 0) {
                    v47 = 0;
                } else {
                    v48 = (void *)a2->f0x40_64;
                    v49 = (void *)a2->f0x38_64;
                    v50 = (void *)a2->f0x48_64;
                    v51 = v29 << 2;
                    v52 = *(uint128_t *)(a2->f0x60_64 + v51);
                    v53 = v36 & u128(0x70000000700000, 0x70000000700000);
                    v54 = *(uint128_t *)(a2->f0x58_64 + v51);
                    v55 = v_sgt32x4(v53, u128(0x30000000300000, 0x30000000300000));
                    v56 = *(uint128_t *)(a2->f0x50_64 + v51);
                    local_178 = v52;
                    v57 = (pshufb(v_lshr32x4(v53, 18), u128(0xc0c0c0c08080808, 0x404040400000000)) | u128(0x302010003020100, 0x302010003020100)) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                    v58 = v_select32x4(v55, pshufb(v24, v57), pshufb(v26, v57));
                    v59 = v_select32x4(v55, pshufb(v21, v57), pshufb(v22, v57));
                    v60 = v_fsub32x4(v16, *(uint128_u *)(v48 + v51));
                    v61 = v_fsub32x4(v14, *(uint128_u *)(v49 + v51));
                    v62 = v_fadd32x4(v54, v60);
                    v63 = v_fmax_x86_32x4(v_fsub32x4(v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v54), 0);
                    v64 = v_fmax_x86_32x4(v_fsub32x4(v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v56), 0);
                    v65 = v_fadd32x4(v61, v56);
                    v66 = v_fsub32x4(v18, *(uint128_u *)(v50 + v51));
                    v67 = v_fmax_x86_32x4(v_fsub32x4(v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v52), 0);
                    v68 = v_fadd32x4(v66, v52);
                    v47 = (v_fcmp_ugt32x4(v_fmuladd32x4(v67, v67, v_fmuladd32x4(v63, v63, v_fmul32x4(v64, v64))), v_fmul32x4(v59, v59)) | (v_fcmp_ugt32x4(0, v58) | v_fcmp_ugt32x4(0, v59) | v_fcmp_ole32x4(v_fmuladd32x4(v68, v68, v_fmuladd32x4(v62, v62, v_fmul32x4(v65, v65))), v_fmul32x4(v58, v58)))) & v46;
                    v30 = v_eq32x4(v62, v62);
                }
                if (v47 == 0) {
                    v44 = trunc128_256(v43);
                    v45 = extract128_256(v43, 128);
                } else {
                    __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   v47,   u128(0x300000003, 0x200000002),   0,   &v69,   &v70);
                    v71 = or256(v43, and256(v6, concat256_128(v69, v70)));
                    v44 = trunc128_256(v71);
                    v45 = extract128_256(v71, 128);
                }
            }
            v72 = concat256_128(v45, v44);
            *(v256_t *)v42 = v72;
            if (eq1_256(and256(not256(v72), v6), v256(0, 0, 0, 0))) goto continue_b11;
            v73 = (uint32_t)v3;
            v74 = *(uint32_u *)a3;
            v75 = v73 << 2;
            *(uint128_u *)(a1->f0xa0_64 + v75) = 0;
            v76 = v73 << 3;
            *(uint128_u *)(a1->f0xa8_64 + v76) = 0;
            v77 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(v7 & v45, 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(v44 & v7, 0))) & v_sgt32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v31);
            *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v3 + 2) << 3)) = 0;
            v78 = movemask32x4(v77);
            v79 = *(uint128_t *)(g_1465f2250 + (v78 << 4));
            *(uint128_u *)(a1->f0x20_64 + v75) = pshufb(*(uint128_u *)(a2->f0x20_64 + v34), v79);
            *(uint128_u *)(a1->f0x28_64 + v75) = pshufb(*(uint128_u *)(a2->f0x28_64 + v34), v79);
            v80 = v29 << 2;
            *(uint128_u *)(a1->f0x30_64 + v75) = pshufb(*(uint128_t *)(a2->f0x30_64 + v80), v79);
            *(uint128_u *)(a1->f0x38_64 + v75) = pshufb(*(uint128_t *)(a2->f0x38_64 + v80), v79);
            *(uint128_u *)(a1->f0x40_64 + v75) = pshufb(*(uint128_t *)(a2->f0x40_64 + v80), v79);
            *(uint128_u *)(a1->f0x48_64 + v75) = pshufb(*(uint128_t *)(a2->f0x48_64 + v80), v79);
            *(uint128_u *)(a1->f0x50_64 + v75) = pshufb(*(uint128_t *)(a2->f0x50_64 + v80), v79);
            *(uint128_u *)(a1->f0x58_64 + v75) = pshufb(*(uint128_t *)(a2->f0x58_64 + v80), v79);
            *(uint128_u *)(a1->f0x60_64 + v75) = pshufb(*(uint128_t *)(a2->f0x60_64 + v80), v79);
            *(uint128_u *)(a1->f0x68_64 + v75) = pshufb(*(uint128_t *)(a2->f0x68_64 + v80), v79);
            *(uint128_u *)(a1->f0x88_64 + v75) = pshufb(*(uint128_t *)(a2->f0x88_64 + v80), v79);
            v81 = movemask64x2(v_shuffle32x4(v77, v77, 0, 0, 6, 5));
            v82 = (void *)a1->f0x8_64;
            v83 = *(uint128_t *)(g_1465f2350 + (v81 << 4));
            v84 = a2->f0x8_64 + v41;
            v85 = *(uint128_u *)(v84 + 16);
            *(uint128_u *)(v82 + v76) = pshufb(*(uint128_u *)v84, v83);
            v86 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v77, v77, 0, 2, 6, 7)) << 4));
            v87 = (uint64_t)(popcnt32(v81) + (uint32_t)v3) << 3;
            *(uint128_u *)(v82 + v87) = pshufb(v85, v86);
            *(uint128_u *)(a1->f0x10_64 + v75) = pshufb(*(uint128_t *)(a2->f0x10_64 + v80), v79);
            v88 = (void *)a2->f0x18_64;
            if (v88 != NULL) {
                *(uint128_u *)(a1->f0x18_64 + v75) = pshufb(*(uint128_t *)(v88 + v80), v79);
            }
            *(uint128_u *)(a1->f0xc0_64 + v75) = pshufb(v31, v79);
            v89 = (void *)a1->f0xb0_64;
            *(uint128_u *)(v89 + v76) = pshufb(v44, v83);
            *(uint128_u *)(v89 + v87) = pshufb(v45, v86);
            v30 = v_eq32x4(v85, v85);
            v3 = (uint32_t)v3 + popcnt32((uint32_t)(uint8_t)v78);
        continue_b11:
            v32 = v32 + 1;
            v29 = v29 + 4;
            v31 = v_add32x4(v31, u128(0x400000004, 0x400000004));
        } while (v32 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v3;
    v90 = (uint32_t)v3 + 3;
    *(uint32_u *)a4 = v90 >> 2;
    v91 = (uint32_t)v90 & 0xfffffffc;
    v92 = *(uint32_u *)a3;
    if (v92 < v91) {
        memset(((int64_t)v92 << 3) + a1->f0xb0_64, ((uint64_t)a2 & 0xffffffffffffff00) | 255, ((uint64_t)(uint32_t)(~v92 + v91) << 3) + 8);
        v93 = v92;
        do {
            v94 = (uint64_t)(uint32_t)v93 << 2;
            *(uint64_u *)(a1->f0x8_64 + (v93 << 3)) = 0;
            v93 = v93 + 1;
            *(uint32_u *)(a1->f0x10_64 + v94) = 0;
            *(uint32_u *)(a1->f0x18_64 + v94) = 0x7f7fffff;
        } while ((uint64_t)v91 != v93);
    }
    return;
}
