#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e6b370.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140a58480.h"
#include "unsorted/1412ec740.h"
#include "unsorted/141623b10.h"
#include "unsorted/1455db8cc.h"

void sub_141e6b370(struct s_141e6b370_0 *a1)
{
    uint32_t v1, v5, v8, v11, v14, v15, v16, v42, v52, v56, v59, v60, v70, v73, v99;
    struct s_141e6b370_33 *v2;
    struct s_141e6b370_34 *v3;
    void *v4, *v6, *v17, *v19, *v23, *v28, *v29, *v31, *v34, *v36, *v57, *v61, *v63, *v65, *v67, *v68,
        *v71;
    uint128_t v7, v12, v18, v20, v21, v22, v24, v38, v41, v46, v47, v48, v49, v53, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94;
    float v9, v10, v13, v95, v96, v97, v98;
    struct s_141e6b370_35 *v25, *v54, *v55, *v69;
    bool v26;
    v256_t v27, v30, v32, v33, v35, v37, v39, v40, v50, v51, v58, v62, v64, v66, v72;
    struct s_141e6b370_37 *v43;
    uint8_t v44;
    uint64_t v45, v74;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint64_t local_250;
    uint32_t local_244;
    uint64_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint128_t local_228;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[60];
    uint8_t local_c8[32];

    v1 = a1->f0x1c_32;
    v2 = (struct s_141e6b370_33 *)sub_1412eed10(a1, v1 - 1);
    local_210 = (uint64_t)a1;
    v3 = (struct s_141e6b370_34 *)sub_1412eed10(a1, v1 - 2);
    v3->f0x14c_8 = v3->f0x14c_8 & 0xfd;
    v4 = (void *)v2 + 40;
    v5 = v2->f0x14c_32;
    local_238 = v5;
    v2->f0x14c_32 = v5 & 0xfffffffb;
    v6 = (void *)v3 + 56;
    v7 = *(uint128_u *)v6;
    v8 = v3->f0x148_32;
    v9 = v3->f0x140_f32;
    v10 = v2->f0x140_f32;
    v11 = v3->f0x14c_32;
    v12 = v2->f0x6c_32;
    v13 = v2->f0x6c_f32;
    v14 = v3->f0xe4_32;
    v15 = v2->f0xe4_32;
    local_22c = v8;
    v16 = v2->f0x148_32;
    local_158 = v7;
    local_230 = v16;
    v17 = (void *)v2 + 56;
    v18 = *(uint128_u *)v17;
    local_168 = v18;
    v19 = (void *)v3 + 40;
    v20 = *(uint128_u *)v19;
    local_178 = v20;
    v21 = *(uint128_u *)v4;
    local_188 = v21;
    v22 = *(uint128_t *)v2;
    local_1a8 = v22;
    v23 = (void *)v2 + 16;
    v24 = *(uint128_t *)v23;
    local_198 = v24;
    v25 = (struct s_141e6b370_35 *)v2->f0x20_64;
    v26 = v25 == NULL;
    if (!v26) {
        v25->f0x10_32 = v25->f0x10_32 + 1;
    }
    v27 = *(v256_u *)v4;
    v28 = (void *)v3 + 16;
    *(v256_u *)local_c8 = v27;
    v29 = (void *)v2 + 136;
    v30 = *(v256_u *)v29;
    v31 = (void *)v2 + 168;
    v32 = *(v256_u *)v31;
    v33 = *(v256_u *)&v2->f0x48_64;
    v34 = (void *)v2 + 104;
    v35 = *(v256_u *)v34;
    *(v256_u *)local_128 = v30;
    *(v256_u *)local_108 = v32;
    v36 = (void *)v2 + 196;
    v37 = *(v256_u *)v36;
    *(v256_u *)local_148 = v35;
    *(v256_u *)&local_108[28] = v37;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        *(v256_u *)local_208 = v33;
        local_25c = v11;
        local_250 = (uint64_t)v4;
        sub_1455db994();
        v38 = *(uint128_u *)((void *)v2 + 308);
        v39 = *(v256_u *)&v2->f0xf0_64;
        v40 = *(v256_u *)&v2->f0x110_64;
        v41 = v2->f0x130_32;
        v42 = v2->f0xe4_32;
        v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_244 = v42;
        v44 = v43->f0x8_8;
        local_228 = v38;
        v45 = v2->f0x144_64;
        local_218 = v45;
        if (v44 == 0) {
            *(v256_u *)local_1c8 = v39;
            *(v256_u *)local_1e8 = v40;
            sub_1455db994();
        }
        v46 = trunc128_256(v39);
        v47 = extract128_256(v39, 128);
        v48 = trunc128_256(v40);
        v49 = extract128_256(v40, 128);
    } else {
        v45 = v2->f0x144_64;
        v42 = v2->f0xe4_32;
        v50 = *(v256_u *)&v2->f0xf0_64;
        v51 = *(v256_u *)&v2->f0x110_64;
        v41 = v2->f0x130_32;
        local_218 = v45;
        local_244 = v42;
        v38 = *(uint128_u *)((void *)v2 + 308);
        local_228 = v38;
        v46 = trunc128_256(v50);
        v47 = extract128_256(v50, 128);
        v48 = trunc128_256(v51);
        v49 = extract128_256(v51, 128);
    }
    v52 = v2->f0x14c_32;
    v53 = *(uint128_t *)v3;
    local_234 = v52;
    *(uint128_t *)v2 = v53;
    *(uint128_t *)v23 = *(uint128_t *)v28;
    v54 = (struct s_141e6b370_35 *)v3->f0x20_64;
    v55 = (struct s_141e6b370_35 *)v2->f0x20_64;
    if (v55 != v54) {
        if (v54 != NULL) {
            v54->f0x10_32 = v54->f0x10_32 + 1;
            v55 = (struct s_141e6b370_35 *)v2->f0x20_64;
        }
        if (v55 != NULL) {
            v56 = v55->f0x10_32;
            v55->f0x10_32 = v56 - 1;
            if (v56 == 1) {
                v57 = (void *)v55->f0x0_64;
                local_254 = v15;
                local_258 = v14;
                local_250 = (uint64_t)v4;
                local_25c = v11;
                *(v256_u *)local_208 = v33;
                *(v256_u *)local_1c8 = concat256_128(v47, v46);
                *(v256_u *)local_1e8 = concat256_128(v49, v48);
                VTCALL(v57, 0)(v55, 1, v14, v4);
            }
        }
        v2->f0x20_64 = (uint64_t)v54;
    }
    v58 = *(v256_u *)v19;
    v59 = v14 & 4;
    v60 = v15 & 4;
    v61 = (void *)v3 + 104;
    local_240 = (uint64_t)v6;
    *(v256_u *)v4 = v58;
    v2->f0x48_64 = v3->f0x48_64;
    v2->f0x50_64 = v3->f0x50_64;
    v2->f0x58_64 = v3->f0x58_64;
    v2->f0x60_64 = v3->f0x60_64;
    v62 = *(v256_u *)v61;
    v63 = (void *)v3 + 136;
    v64 = *(v256_u *)v63;
    v65 = (void *)v3 + 168;
    v66 = *(v256_u *)v65;
    v67 = (void *)v3 + 196;
    *(v256_u *)v36 = *(v256_u *)v67;
    *(v256_u *)v31 = v66;
    *(v256_u *)v29 = v64;
    *(v256_u *)v34 = v62;
    v68 = (void *)v3 + 308;
    v2->f0xe4_32 = v3->f0xe4_32;
    v2->f0xf0_64 = v3->f0xf0_64;
    v2->f0xf8_64 = v3->f0xf8_64;
    v2->f0x100_64 = v3->f0x100_64;
    v2->f0x108_64 = v3->f0x108_64;
    v2->f0x110_64 = v3->f0x110_64;
    v2->f0x118_64 = v3->f0x118_64;
    v2->f0x120_64 = v3->f0x120_64;
    v2->f0x128_64 = v3->f0x128_64;
    v2->f0x130_32 = v3->f0x130_32;
    *(uint128_u *)((void *)v2 + 308) = *(uint128_u *)v68;
    v2->f0x144_64 = v3->f0x144_64;
    v2->f0x14c_32 = v3->f0x14c_32;
    *(uint128_t *)v3 = v22;
    *(uint128_t *)v28 = v24;
    v69 = (struct s_141e6b370_35 *)v3->f0x20_64;
    if (v69 != v25) {
        if (!v26) {
            v25->f0x10_32 = v25->f0x10_32 + 1;
            v69 = (struct s_141e6b370_35 *)v3->f0x20_64;
        }
        if (v69 != NULL) {
            v70 = v69->f0x10_32;
            v69->f0x10_32 = v70 - 1;
            if (v70 == 1) {
                v71 = (void *)v69->f0x0_64;
                local_254 = v60;
                local_258 = v59;
                local_250 = (uint64_t)v4;
                local_25c = v11;
                *(v256_u *)local_208 = v33;
                *(v256_u *)local_1c8 = concat256_128(v47, v46);
                *(v256_u *)local_1e8 = concat256_128(v49, v48);
                VTCALL(v71, 0)(v69, 1, v59, v4);
            }
        }
        v3->f0x20_64 = (uint64_t)v25;
    }
    *(v256_u *)v19 = v27;
    *(v256_u *)&v3->f0x48_64 = v33;
    v72 = *(v256_u *)local_108;
    *(v256_u *)v67 = *(v256_u *)&local_108[28];
    *(v256_u *)v65 = v72;
    *(v256_u *)v63 = v30;
    *(v256_u *)v61 = v35;
    v3->f0xe4_32 = v42;
    *(v256_u *)&v3->f0xf0_64 = concat256_128(v47, v46);
    *(v256_u *)&v3->f0x110_64 = concat256_128(v49, v48);
    v3->f0x130_32 = v41;
    v3->f0x144_32 = v45;
    *(uint128_u *)v68 = v38;
    v3->f0x14c_32 = v52;
    v3->f0x140_f32 = f32_max_x86(v9, 0.001f);
    v2->f0x140_f32 = f32_max_x86(v10, 0.001f);
    v3->f0x148_32 = v8;
    v2->f0x148_32 = v16;
    v3->f0x14c_8 = v3->f0x14c_8 | 2;
    v2->f0x14c_8 = v2->f0x14c_8 | 4;
    v3->f0x14c_32 = (v3->f0x14c_32 & 0xffffffef) | (v11 & 0x10);
    v2->f0x14c_32 = (v2->f0x14c_32 & 0xffffffef) | (v5 & 0x10);
    *(uint128_u *)v6 = v7;
    *(uint128_u *)v17 = v18;
    *(uint128_u *)v19 = v20;
    *(uint128_u *)v4 = v21;
    v3->f0xe4_32 = (v3->f0xe4_32 & 0xfffffffb) | v59;
    v73 = v2->f0xe4_32;
    v2->f0xe4_32 = (v73 & 0xfffffffb) | v60;
    v74 = v3->f0x78_64;
    v3->f0x78_64 = ((uint64_t)(uint32_t)v74 << 32) | (uint32_t)(v74 >> 32);
    if (((uint8_t)v73 & 0x10) != 0) {
        v75 = (uint128_t)as_u32(v13 * 0.63661975f);
        v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
        v77 = v_ftosi_rtz32x4(v_fadd32x4(v76, (v76 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v78 = v_sitof32x4(v77);
        v79 = v_fmuladd32x4(v78, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v78, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
        v80 = v_fmul32x4(v79, v79);
        v81 = v77 & u128(0x100000001, 0x100000001);
        v82 = v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v79);
        v83 = v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v84 = v_select32x4(v_eq32x4(v81, 0), v82, v83);
        v85 = v_select32x4(v_sub32x4(0, v81), v82, v83);
        v86 = v_select32x4(v_eq32x4(v77 & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000));
        v87 = v_select32x4(v_eq32x4(v_sub32x4(v77, v_eq32x4(v41, v41)) & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
        v88 = (uint32_t)v87;
        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
        v90 = (uint32_t)v86;
        v91 = rcpps(v89);
        v92 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91), v_shuffle32x4(v90, v90, 0, 0, 0, 0));
        v93 = rcpps(v92);
        v94 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v95 = as_f32((uint32_t)v_select32x4(v94, v_fmuladd32x4(v_fmuladd32x4(v92, v93, u128(0xbf800000bf800000, 0xbf800000bf800000)), v93, v_fneg32x4(v93)), v92));
        v96 = v95 * v95;
        v97 = v96 * v96;
        v98 = f32_fma(v97 * v97 * v95, f32_fma(v96, f32_fma(v96, f32_fma(v96, f32_fma(v96, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v96 * v95, f32_fma(v96, f32_fma(v96, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v94 & (((uint32_t)v92 & 0x80000000) | 0x3fc90fdb)) + v95));
        v2->f0x6c_32 = v_select32x4(insert128(v87, (uint32_t)-(int32_t)(as_f32((uint32_t)v87) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v86)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v87, (uint32_t)-(int32_t)(as_f32((uint32_t)v87) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v98 + as_f32((uint32_t)v_select32x4(insert128(v86, (uint32_t)-(int32_t)(as_f32((uint32_t)v86) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v98), 0, 32)));
    }
    sub_141623c40(a1, 2);
    if (!v26) {
        v99 = v25->f0x10_32;
        v25->f0x10_32 = v99 - 1;
        if (v99 == 1) {
            VCALL(v25, 0)(v25, 1); return;
        }
    }
    return;
}
