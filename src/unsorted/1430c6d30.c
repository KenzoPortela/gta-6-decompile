#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430c6d30.h"
#include "unsorted/140006000.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400933f0.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/14081b300.h"
#include "unsorted/141230c20.h"
#include "unsorted/1420a2520.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144f92480.h"
#include "unsorted/14521d280.h"
#include "unsorted/14521d290.h"
#include "unsorted/14521d3d0.h"
#include "unsorted/14521d490.h"
#include "unsorted/1453b2ce0.h"

void sub_1430c6d30(struct s_1430c6d30_0 *a1, struct class_14655f2f0 *a2, uint64_t a3, float a4, uint32_t a5)
{
    uint32_t v1, v5, v6, v9, v11;
    struct class_14655f2f0 *v2;
    struct s_1430c6d30_32 *v3, *v4;
    uint128_t v7, v8, v10, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v105, v106, v107;
    struct s_1430c6d30_33 *v14;
    struct s_1430c6d30_34 *v36;
    struct s_1430c6d30_35 *v59;
    struct s_1430c6d30_36 *v80;
    int32_t v101, v102, v104;
    float v103, v108, v109;
    uint8_t local_2c8[48];
    uint128_t local_298;
    uint8_t local_280[72];
    uint8_t local_238[44];
    uint8_t local_208[48];
    uint8_t local_1d8[64];
    uint8_t local_198[15];

    v1 = a5;
    v2 = (struct class_14655f2f0 *)a1->f0x58_64;
    if (v2 != a2) {
        if (a2 != NULL) {
            a2->f0x10_32 = a2->f0x10_32 + 1;
            v3 = (struct s_1430c6d30_32 *)a2->f0x18_64;
            if (v3 != NULL) {
                v3->f0x10_32 = v3->f0x10_32 + 1;
            }
            v2 = (struct class_14655f2f0 *)a1->f0x58_64;
        }
        if (v2 != NULL) {
            v4 = (struct s_1430c6d30_32 *)v2->f0x18_64;
            v5 = v2->f0x10_32;
            v2->f0x10_32 = v5 - 1;
            if (v5 == 1) {
                v2->vt->vf0_deleting_dtor(v2, 1);
                a3 = (uint32_t)a3;
            }
            if (v4 != NULL) {
                v6 = v4->f0x10_32;
                v4->f0x10_32 = v6 - 1;
                if (v6 == 1) {
                    VCALL(v4, 0)(v4, 1);
                    a3 = (uint32_t)a3;
                }
            }
        }
        a1->f0x58_64 = (uint64_t)a2;
    }
    a1->f0x0_32 = a3;
    a1->f0x8_f32 = a4;
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_208[12] = 0x3f800000;
    *(uint64_u *)&local_208[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_208[40] = 0x3f8000003f800000;
    v7 = *(uint128_u *)&local_208[16];
    v8 = *(uint128_u *)&local_208[32];
    *(uint64_u *)local_1d8 = *(uint64_u *)local_208;
    v9 = *(uint32_u *)&local_208[8];
    *(uint128_u *)&local_1d8[16] = v7;
    v10 = *(uint128_u *)&local_208[16];
    *(uint32_u *)&local_1d8[8] = v9;
    v11 = *(uint32_u *)&local_208[12];
    *(uint128_u *)&local_1d8[32] = v8;
    *(uint32_u *)&local_1d8[12] = v11;
    *(uint128_u *)&local_1d8[16] = v10;
    *(uint128_t *)&local_1d8[48] = 0;
    *(uint32_u *)local_198 = 0x1ffff;
    *(uint64_u *)&local_198[4] = 0;
    *(uint16_u *)&local_198[12] = 255;
    *(uint8_t *)&local_198[14] = 0;
    sub_1453b2ce0(local_1d8);
    sub_14081b300(a2, local_1d8, v1, __noarg, local_208);
    v12 = *(uint128_t *)&local_208[16];
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)local_208;
    local_298 = u128(0x3f80000000000000, 0x0);
    sub_144f92480(local_280);
    *(uint64_u *)local_238 = 0;
    *(uint64_u *)&local_238[12] = 0;
    *(uint64_u *)&local_238[24] = 0;
    *(uint64_u *)&local_238[36] = 0;
    sub_14521d290(local_280, local_238, 48);
    sub_1403706f0(local_280, 0xaf65ca97, 0, 0);
    sub_1403706f0(local_280, 0xa71f45c5, 0, 0);
    sub_1403706f0(local_280, 0x2bac5820, 0x3ec3bb37, 0);
    sub_1403706f0(local_280, 0x2bac5820, 0xafce3373, 0);
    sub_14521d3d0(local_1d8, local_280, local_198, 192, 1);
    *(ptr_u *)&local_1d8[16] = (void *)&g_14ab6cf90;
    a2->vt->vf4__purecall(a2);
    sub_14521d490(a2, local_1d8, __noarg);
    v14 = *(ptr_u *)&local_1d8[8];
    sub_1401cfec0(*(uint64_u *)local_1d8, v14->f0x0_64, v14->f0x30_32, 0xaf65ca97, 0, &local_298);
    v15 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_298);
    v16 = v_fmul32x4(v15, v15);
    v17 = v_shuffle32x4(v15, v15, 3, 3, 7, 7);
    v18 = v_fmuladd32x4(v15, v17, v_fmul32x4(v_shuffle32x4(v15, v15, 1, 0, 4, 4), v_shuffle32x4(v15, v15, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v19 = (uint32_t)v15;
    v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v18, v18)));
    v21 = rsqrtps(v20);
    *(uint64_u *)&local_2c8[32] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_2c8[40] = 0x3fc90fdb3fc90fdb;
    v22 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v18, v18, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v23 = v_shuffle32x4(0, v22, 4, 1, 2, 3);
    v24 = v_select32x4(v23, v17, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v16, v_shuffle32x4(v16, v16, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20), 0, 5, 2, 3));
    v25 = v_select32x4(v23, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v18);
    v26 = rcpps(v24);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v25);
    v28 = rcpps(v27);
    v29 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v30 = v_select32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v27);
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v29 & ((v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v30)));
    v34 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v24, v34), v_select32x4(v_fcmp_olt32x4(0, v25), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v24, v34), v_fadd32x4(v33, v_select32x4(v_fcmp_olt32x4(v25, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v33)), ~v22 & u128(0x3f8000003f800000, 0x3f8000003f800000));
    a1->f0x30_64 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
    v36 = *(ptr_u *)&local_1d8[8];
    sub_1401cfec0(*(uint64_u *)local_1d8, v36->f0x0_64, v36->f0x30_32, 0xa71f45c5, 0, &local_298);
    v37 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_298);
    *(uint64_u *)&local_2c8[16] = 0x8000000000000000;
    *(uint64_u *)&local_2c8[24] = 0x8000000000000000;
    v38 = v_fmul32x4(v37, v37);
    v39 = v_shuffle32x4(v37, v37, 3, 3, 7, 7);
    v40 = *(uint128_t *)&local_2c8[32];
    v41 = v_fmuladd32x4(v37, v39, v_fmul32x4(v_shuffle32x4(v37, v37, 1, 0, 4, 4), v_shuffle32x4(v37, v37, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v42 = (uint32_t)v37;
    v43 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v41, v41)));
    v44 = rsqrtps(v43);
    v45 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v41, v41, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v46 = v_shuffle32x4(0, v45, 4, 1, 2, 3);
    v47 = v_select32x4(v46, v39, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v38, v_shuffle32x4(v38, v38, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43), 0, 5, 2, 3));
    v48 = v_select32x4(v46, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v41);
    v49 = rcpps(v47);
    v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v48);
    v51 = rcpps(v50);
    v52 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v53 = v_select32x4(v52, v_fmuladd32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v51, v_fneg32x4(v51)), v50);
    v54 = v_fmul32x4(v53, v53);
    v55 = v_fmul32x4(v54, v54);
    v56 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
    v57 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v52 & (v40 | (v50 & u128(0x8000000080000000, 0x8000000080000000))), v53)));
    v58 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v47, v56), v_select32x4(v_fcmp_olt32x4(0, v48), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v47, v56), v_fadd32x4(v57, v_select32x4(v_fcmp_olt32x4(v48, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v57)), ~v45 & u128(0x3f8000003f800000, 0x3f8000003f800000));
    a1->f0x40_64 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
    v59 = *(ptr_u *)&local_1d8[8];
    sub_1401cfec0(*(uint64_u *)local_1d8, v59->f0x0_64, v59->f0x30_32, 0x2bac5820, 0x3ec3bb37, &local_298);
    v60 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_298);
    v61 = v_fmul32x4(v60, v60);
    v62 = v_shuffle32x4(v60, v60, 3, 3, 7, 7);
    v63 = v_fmuladd32x4(v60, v62, v_fmul32x4(v_shuffle32x4(v60, v60, 1, 0, 4, 4), v_shuffle32x4(v60, v60, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v64 = (uint32_t)v60;
    v65 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v63, v63)));
    v66 = rsqrtps(v65);
    v67 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v63, v63, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v68 = v_shuffle32x4(0, v67, 4, 1, 2, 3);
    v69 = v_select32x4(v68, v62, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v61, v_shuffle32x4(v61, v61, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65), 0, 5, 2, 3));
    v70 = v_select32x4(v68, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v63);
    v71 = rcpps(v69);
    v72 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), v70);
    v73 = rcpps(v72);
    v74 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v75 = v_select32x4(v74, v_fmuladd32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000)), v73, v_fneg32x4(v73)), v72);
    v76 = v_fmul32x4(v75, v75);
    v77 = v_fmul32x4(v76, v76);
    v78 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
    v79 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v76, v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v74 & (v40 | (v72 & u128(0x8000000080000000, 0x8000000080000000))), v75)));
    a1->f0x38_32 = (uint32_t)(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v69, v78), v_select32x4(v_fcmp_olt32x4(0, v70), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v69, v78), v_fadd32x4(v79, v_select32x4(v_fcmp_olt32x4(v70, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v79)), ~v67 & u128(0x3f8000003f800000, 0x3f8000003f800000)) >> 64);
    v80 = *(ptr_u *)&local_1d8[8];
    sub_1401cfec0(*(uint64_u *)local_1d8, v80->f0x0_64, v80->f0x30_32, 0x2bac5820, 0xafce3373, &local_298);
    v81 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_298);
    v82 = v_fmul32x4(v81, v81);
    v83 = v_shuffle32x4(v81, v81, 3, 3, 7, 7);
    v84 = v_fmuladd32x4(v81, v83, v_fmul32x4(v_shuffle32x4(v81, v81, 1, 0, 4, 4), v_shuffle32x4(v81, v81, 2, 2, 5, 5)) ^ *(uint128_u *)&local_2c8[16]);
    v85 = (uint32_t)v81;
    v86 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v84, v84)));
    v87 = rsqrtps(v86);
    v88 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v84, v84, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v89 = v_shuffle32x4(0, v88, 4, 1, 2, 3);
    v90 = v_select32x4(v89, v83, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v82, v_shuffle32x4(v82, v82, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86), 0, 5, 2, 3));
    v91 = v_select32x4(v89, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v84);
    v92 = rcpps(v90);
    v93 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, v92), v91);
    v94 = rcpps(v93);
    v95 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v96 = v_select32x4(v95, v_fmuladd32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000)), v94, v_fneg32x4(v94)), v93);
    v97 = v_fmul32x4(v96, v96);
    v98 = v_fmul32x4(v97, v97);
    v99 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v98, v98), v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v97, v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v95 & (v40 | (v93 & u128(0x8000000080000000, 0x8000000080000000))), v96)));
    v100 = v90 ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x3c_32 = (uint32_t)(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v90, v100), v_select32x4(v_fcmp_olt32x4(0, v91), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v90, v100), v_fadd32x4(v99, v_select32x4(v_fcmp_olt32x4(v91, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v99)), ~v88 & u128(0x3f8000003f800000, 0x3f8000003f800000)) >> 64);
    a1->f0x48_32 = 0;
    v101 = f32_to_i32_trunc(f32_fma(-10.0f, a1->f0x8_f32, 10.0f));
    if (v101 >= 1) {
        v102 = 0;
        do {
            v103 = a1->f0x8_f32;
            v104 = v102 + 1;
            sub_1420a2520(local_2c8, a2, insert128(u128(0x8000000080000000, 0x8000000080000000), as_u32(f32_fma(0.1f, (float)v102, v103)), 0, 32), insert128(u128(0x8000000080000000, 0x8000000080000000), as_u32(f32_min_x86(f32_fma(0.1f, (float)v104, v103), 1.0f)), 0, 32));
            a1->f0x48_f32 = a1->f0x48_f32 + *(float_u *)&local_2c8[8];
            v102 = v104;
        } while (v101 != v102);
    }
    sub_1412310e0(local_2c8, a2, 0.0, insert128(0x3f2aaaab, as_u32(0.6666667f / as_f32((uint32_t)a2->vt->vf4__purecall(a2))), 0, 32), 1);
    v105 = *(uint128_t *)local_2c8;
    v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)));
    v109 = as_f32(rsqrtss(as_u32(v108)));
    a1->f0x4c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v108), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v109 * v109 * v108, -0.5f, 0.5f), v109, v109) * v108), 0, 32);
    sub_144e3f350(local_1d8);
    sub_14521d280(local_280);
    return;
}
