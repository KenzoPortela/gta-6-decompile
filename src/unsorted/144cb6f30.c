#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb6f30.h"
#include "unsorted/140003730.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/14062ec80.h"
#include "unsorted/14072e590.h"
#include "unsorted/1412c5d80.h"
#include "unsorted/141560b50.h"
#include "unsorted/141876d10.h"
#include "unsorted/144db6f30.h"
#include "unsorted/144ee2e80.h"
#include "unsorted/144f64580.h"
#include "unsorted/1453d8fb0.h"

int32_t sub_144cb6f30(struct class_146720e30 *a1, struct s_144f64640_0 *a2, struct s_144cb6f30_2 *a3)
{
    struct s_144ee2e80_0 *v1;
    void *v2, *v9;
    struct s_144cb6f30_32 *v3;
    struct s_144cb6f30_33 *v4;
    struct s_144cb6f30_34 *v5;
    struct s_1453d8fb0_0 *v6;
    struct s_144cb6f30_35 *v7;
    struct s_144cb6f30_36 *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70,
        v71, v72, v73, v80, v81, v86;
    uint64_t v55, v74, v79;
    uint8_t v56, v75;
    uint32_t v57, v66;
    struct s_144cb6f30_37 *v58;
    v256_t v76, v77, v78, v82, v83, v84, v85, v87, v88, v89;
    uint64_t local_120;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (struct s_144cb6f30_32 *)sub_144ee2e80(v1, v2, 3);
    v4 = (struct s_144cb6f30_33 *)sub_144ee2e80(v1, v2, 4);
    v5 = (struct s_144cb6f30_34 *)sub_144ee2e80(v1, v2, 5);
    v6 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v7 = (struct s_144cb6f30_35 *)sub_1453d8fb0(v6, 3);
    local_120 = sub_1453d8fb0(v6, 4);
    v8 = (struct s_144cb6f30_36 *)sub_1453d8fb0(v6, 5);
    a3->f0x58_64 = 0x3f80000000000000;
    a3->f0x68_32 = 1;
    v3->f0x58_64 = 0x3f80000000000000;
    v3->f0x68_32 = 1;
    v9 = (void *)a1 + 768;
    v10 = *(uint128_t *)v9;
    a3->f0x2c_32 = 1;
    *(uint128_t *)((void *)a3 + 48) = v10;
    v11 = *(uint128_t *)v9;
    v12 = a1->f0x31c_32;
    v13 = a1->f0x310_32;
    v14 = a1->f0x314_32;
    v15 = a1->f0x318_32;
    v16 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_shuffle32x4(v16, v11, 0, 5, 2, 7);
    v18 = v_shuffle32x4(v16, v11, 4, 1, 2, 7);
    v19 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle64x2(v11, v16, 1, 2), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11))));
    sub_144db6f30(a2, local_f8, v7->f0x18_32);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19, 0, 1, 2, 7));
    v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v27 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26);
    v28 = rsqrtps(v27);
    v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
    v30 = v_fmul32x4(v25, v25);
    v31 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v32 = v_fmuladd32x4(v_fmul32x4(v30, v30), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v33 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v34 = v_select32x4(v25, v_fmuladd32x4(v_fneg32x4(v32), v29, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v32, v29));
    v35 = *(uint128_t *)local_f8;
    v36 = v_shuffle32x4(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v38 = v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7));
    v39 = v_fmuladd32x4(v38, v33, v_fmul32x4(v31, v37));
    v40 = v_fadd32x4(v39, v39);
    v41 = *(uint32_u *)&local_f8[12];
    v42 = v_fmul32x4(v34, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v43 = (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v44 = v_ftosi_rtz32x4(v_fadd32x4(v42, v43));
    v45 = v_sitof32x4(v44);
    v46 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v34));
    v47 = v_fmul32x4(v46, v46);
    v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v44 & u128(0x100000001, 0x100000001);
    v50 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
    v51 = v_select32x4(v_eq32x4(v49, 0), v50, v48);
    v52 = v_select32x4(v_sub32x4(0, v49), v50, v48);
    v53 = v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    v54 = v_select32x4(v_eq32x4(v_sub32x4(v44, v_eq32x4(v43, v43)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)((void *)v3 + 32) = v_shuffle32x4(v_fmul32x4(v53, v_fadd32x4(v_fmuladd32x4(v40, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v24), v_fmuladd32x4(v38, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v37)))), v54, 0, 1, 2, 7);
    *(uint128_t *)((void *)v3 + 48) = 0;
    v55 = sub_1412c5d80(a1, 0);
    v56 = (uint8_t)sub_1412c5d80(a1, 1);
    if (((v56 ^ 1) | (uint8_t)v55) != 0) {
        v57 = 0;
    } else {
        v58 = (struct s_144cb6f30_37 *)local_120;
        local_120 = (uint64_t)v5;
        sub_144db6f30(a2, local_108, v58->f0x18_32);
        v59 = *(uint128_t *)local_108;
        v60 = v_shuffle32x4(v59 ^ u128(0x8000000080000000, 0x8000000080000000), v59, 0, 1, 2, 7);
        v61 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
        v62 = v_fneg32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7));
        v63 = v_fmuladd32x4(v62, v33, v_fmul32x4(v31, v61));
        v64 = v_fadd32x4(v63, v63);
        v65 = *(uint32_u *)&local_108[12];
        v5 = (struct s_144cb6f30_34 *)local_120;
        *(uint128_t *)((void *)v4 + 32) = v_shuffle32x4(v_fmul32x4(v53, v_fadd32x4(v_fmuladd32x4(v64, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v24), v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v61)))), v54, 0, 1, 2, 7);
        *(uint128_t *)((void *)v4 + 48) = 0;
        v57 = 0x3f800000;
    }
    if ((v56 | ((uint8_t)v55 ^ 1)) != 0) {
        v66 = 0;
    } else {
        sub_144db6f30(a2, local_118, v8->f0x18_32);
        v67 = *(uint128_t *)local_118;
        v68 = v_shuffle32x4(v67 ^ u128(0x8000000080000000, 0x8000000080000000), v67, 0, 1, 2, 7);
        v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
        v70 = v_fneg32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7));
        v71 = v_fmuladd32x4(v70, v33, v_fmul32x4(v31, v69));
        v72 = v_fadd32x4(v71, v71);
        v73 = *(uint32_u *)&local_118[12];
        *(uint128_t *)((void *)v5 + 32) = v_shuffle32x4(v_fmul32x4(v53, v_fadd32x4(v_fmuladd32x4(v72, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v24), v_fmuladd32x4(v70, v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v69)))), v54, 0, 1, 2, 7);
        *(uint128_t *)((void *)v5 + 48) = 0;
        v66 = 0x3f800000;
    }
    v4->f0x58_32 = 0;
    v4->f0x5c_32 = v57;
    v4->f0x68_32 = 1;
    v5->f0x58_32 = 0;
    v5->f0x5c_32 = v66;
    v5->f0x68_32 = 1;
    if ((int8_t)a1->f0x74a_8 > -1) {
        v74 = 0;
    } else {
        v75 = a1->f0x744_8;
        v76 = concat256_128(__clobbered_ymm6h, u128(0x8000000080000000, 0x8000000080000000));
        v77 = or256(v_shuffle64x4(zext256_8(v75), zext256_8(v75), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v74 = (uint32_t)((uint64_t)v75 + 8) & 0xfffffff8;
        v78 = zext256_32(as_u32(1.0f / (float)(int64_t)(uint64_t)(uint32_t)((((uint32_t)((uint64_t)v75 - 1) * (uint64_t)v75) >> 1) + ((uint64_t)v75 << 1) + 1)));
        v79 = 0;
        v80 = u128(0x400000003, 0x200000001);
        v81 = u128(0x800000007, 0x600000005);
        do {
            v82 = concat256_128(v81, v80);
            v83 = v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0);
            v84 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v83, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v77)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v83, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v77)));
            v85 = xor256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), v_eq32x8(v76, v76));
            v86 = ((uint128_t)v_truncsats32to16x4(extract128_256(v85, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v85));
            v87 = v_add32x8(v82, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v88 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(v82, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v82, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v_shuffle32x8(v78, v78, 0, 0, 0, 0, 0, 0, 0, 0));
            v89 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v86, v86, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v79,   (void *)a3 + 128,   trunc128_256(v89),   trunc128_256(v88),   extract128_256(v89, 128),   extract128_256(v88, 128));
            v79 = v79 + 8;
            v80 = trunc128_256(v87);
            v81 = extract128_256(v87, 128);
        } while (v74 != v79);
        a1->f0x74a_8 = a1->f0x74a_8 & 0x7f;
    }
    return v74;
}
