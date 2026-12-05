#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c207e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140073c90.h"
#include "unsorted/14007a980.h"
#include "unsorted/1403c95a0.h"
#include "unsorted/14047ccb0.h"
#include "unsorted/1404be590.h"
#include "unsorted/14066d030.h"
#include "unsorted/1407ba630.h"
#include "unsorted/140a54d90.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/1417896e0.h"
#include "unsorted/141fde2f0.h"
#include "unsorted/14333fed0.h"
#include "unsorted/143340310.h"
#include "unsorted/143344dc0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14546b690.h"

void sub_144c207e0(struct s_144c207e0_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint64_t a12, uint32_t a13)
{
    uint64_t rbp;
    struct s_144c207e0_32 *v1;
    uint64_t v2, v6, v12, v13, v19, v60, v70, v71;
    uint32_t v3, v7, v14, v15, v16, v59, v67, v69;
    void *v4, *v5, *v10, *v11, *v57, *v58, *v65, *v66;
    struct s_144c207e0_33 *v8;
    int32_t v9, v68;
    uint128_t v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v61;
    uint8_t v18;
    struct s_14546b690_1 *v62;
    struct s_143341ca0_0 *v63;
    struct s_144c207e0_35 *v64;
    struct s_1450cb0e0_0 *v72;
    uint32_t local_114;
    uint8_t local_110[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[18];
    uint8_t local_c0[9];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
    *(uint128_u *)a1 = 0;
    v2 = a2;
    if (((a2 == 0) | (v1 == NULL)) == 0) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) goto L_b18;
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(((char *)(v4)) + v6);
                v8 = ((struct s_144c207e0_33 *)(((char *)(v5)) + v7));
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) goto L_b15;
                v6 = v6 + 4;
            } while ((uint64_t)v3 << 2 != v6);
        } else {
            v9 = v1->f0x14_32 - 1;
            if (v9 < 0) goto L_b18;
            v10 = (void *)v1->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v9;
            do {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
                v8 = ((struct s_144c207e0_33 *)(((char *)(v11)) + v15));
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                if (v16 == a2) goto L_b15;
                if (v16 > a2) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
            } while ((int32_t)v12 <= (int32_t)v13);
        }
        goto L_b18;
    L_b15:
        if (v8 != NULL && v8->f0x19_8 == 1) {
            sub_1404bed70(*(uint32_u *)(v8->f0x10_64 + 16), ((struct s_140019090_34 *)(v8->f0x28_64)), &local_114);
            v2 = local_114;
        }
    }
L_b18:
    if (sub_1417896e0(v2) == 0) {
        return;
    }
    v17 = *(uint128_t *)a4;
    v18 = a8;
    v19 = (int64_t)(int32_t)a7 << 5;
    v20 = v_fmul32x4(v17, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
    v23 = v_sitof32x4(v22);
    v24 = v22 & u128(0x100000001, 0x100000001);
    v25 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v17, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v_fmuladd32x4(v_fmul32x4(v25, v26), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
    v29 = v_select32x4(v_eq32x4(v24, 0), v28, v27);
    v30 = v_select32x4(v_sub32x4(0, v24), v28, v27);
    v31 = v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = (uint32_t)v31;
    v34 = (uint32_t)v32;
    v35 = v_shuffle32x4(v31, v32, 2, 2, 6, 6);
    v36 = v_shuffle32x4(v32, v31, 2, 2, 6, 6);
    v37 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v31, v32, 1, 1, 5, 5), v_shuffle32x4(v34, v34, 0, 0, 0, 0))) ^ *(uint128_u *)(g_1466fddb0 + v19), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v31, 1, 1, 5, 5), v_shuffle32x4(v33, v33, 0, 0, 0, 0)), v_shuffle32x4(v36, v36, 0, 2, 5, 7)) ^ *(uint128_u *)(g_1466fddc0 + v19)), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_shuffle32x4(v37, v37, 3, 3, 7, 7);
    v40 = v_fmuladd32x4(v37, v39, v_fmul32x4(v_shuffle32x4(v37, v37, 1, 0, 4, 4), v_shuffle32x4(v37, v37, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v41 = (uint32_t)v37;
    v42 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v40, v40)));
    v43 = rsqrtps(v42);
    v44 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v40, v40, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v45 = v_shuffle32x4(0, v44, 4, 1, 2, 3);
    v46 = v_select32x4(v45, v39, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v38)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42), 0, 5, 2, 3));
    v47 = v_select32x4(v45, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v40);
    v48 = rcpps(v46);
    v49 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
    v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48), v47);
    v51 = rcpps(v50);
    v52 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v53 = v_select32x4(v52, v_fmuladd32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v51, v_fneg32x4(v51)), v50);
    v54 = v_fmul32x4(v53, v53);
    v55 = v_fmul32x4(v54, v54);
    v56 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v52 & ((v50 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v53)));
    *(uint128_t *)a4 = v_fmul32x4(v_select32x4(v44, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v46, v49), v_select32x4(v_fcmp_olt32x4(0, v47), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v46, v49), v_fadd32x4(v56, v_select32x4(v_fcmp_olt32x4(v47, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v56)));
    if (v18 != 0) {
        if (sub_140a54d90() != 0) {
            v57 = (void *)sub_140a54d90();
            if ((uint8_t)VCALL(v57, 29)(v57)   == 0) {
                return;
            }
        }
    }
    v58 = (void *)a12;
    v59 = a5;
    v60 = a9;
    *(uint16_u *)&local_d8[16] = 0;
    *(uint64_u *)local_c0 = 0;
    *(uint8_t *)&local_c0[8] = 255;
    *(uint128_t *)local_d8 = 0;
    v61 = *(uint128_u *)v58;
    if (v61 != 0) {
        *(uint64_u *)local_110 = v61;
        *(uint64_u *)&local_110[8] = (uint64_t)(v61 >> 64);
        if ((uint64_t)v61 != 0) {
            v62 = (struct s_14546b690_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_110)));
            if (v62 != NULL) {
                sub_14546b690(local_c0, v62);
            }
        }
    }
    v63 = ((struct s_143341ca0_0 *)(*(ptr_u *)&g_14aad4508));
    local_e8 = *(uint128_t *)a4;
    local_f8 = *(uint128_t *)a3;
    v64 = (struct s_144c207e0_35 *)sub_143341ca0(v63, a2, &local_f8, &local_e8, (int64_t)(int32_t)(v59 & 0xfffffffe), v60, ((uint64_t)(local_d8)));
    if (v64 != NULL) {
        v64->f0x110_32 = a11;
        v65 = (void *)sub_140a54d90();
        v66 = ((char *)((void *)v64)) + 64;
        if ((uint8_t)VCALL(v65, 16)(v65, v66, (uint32_t)((rbp & 0xffffffffffffff00) | v18), 1, 0)   == 0) {
            sub_14333fed0(((struct s_140d668d0_0 *)(*(uint64_u *)&g_14aad4508)), v64);
        } else {
            v67 = a10;
            v68 = a6;
            if (v68 >= 0) {
                sub_143344ae0(v64, (uint16_t)v68);
            }
            v69 = a13;
            if (v67 != 0) {
                v64->f0x108_32 = v67;
            }
            if (v69 != 0) {
                sub_143344dc0(v64, v69);
            }
            if (((struct class_1466fe010 *)((struct class_1466fe010 *)v66))->sub_140cb5fc0() != 0) {
                sub_140cb5fd0(((struct s_1404b3460_1 *)(local_110)), ((struct s_1404b3460_1 *)(((char *)(((struct class_1466fe010 *)((struct class_1466fe010 *)v66))->sub_140cb5fc0())) + 8)));
                v70 = *(uint64_u *)local_110;
                v71 = *(uint64_u *)&local_110[8];
                a1->f0x0_32 = v70;
                a1->f0x4_32 = (uint32_t)(v70 >> 32);
                a1->f0x8_32 = v71;
                a1->f0xc_32 = (uint32_t)(v71 >> 32);
            }
        }
    }
    v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c0));
    if (v72 != NULL) {
        sub_1450cb0e0(v72, local_c0);
    }
    return;
}
