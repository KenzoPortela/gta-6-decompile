#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416c7440.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1404f7c50.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14076ac80.h"
#include "unsorted/1408fcdf0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140a87450.h"
#include "unsorted/140b9c7f0.h"
#include "unsorted/140b9cbb0.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140e28840.h"
#include "unsorted/14383afe0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144f917a0.h"
#include "unsorted/1450e1670.h"
#include "unsorted/145149c30.h"
#include "unsorted/145416810.h"

uint64_t sub_1416c7440(struct s_1416c7440_0 *a1)
{
    void *v1, *v6, *v13, *v16;
    uint32_t v2, v4, v5, v8, v10, v11, v12, v17, v18;
    struct s_1416c7440_33 *v3;
    uint64_t v7, v15;
    struct s_1416c7440_32 *v9;
    uint8_t v14;
    uint128_t v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    float v20;
    uint8_t local_148[16];
    uint8_t local_138[64];
    uint8_t local_f8[135];

    v1 = (void *)a1 + 1072;
    v2 = a1->f0x594_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = (sub_1416c7810(v6 + v4 * v3->f0x8_32, a1->f0x598_32, v1) & 0xffffffffffffff00) | 1;
                goto L_b3;
            }
        }
    }
    if (a1->f0x540_64 != 0) {
        v7 = sub_1416c7f20(v1);
    } else {
        v7 = 0;
    }
L_b3:
    v8 = a1->f0x558_32;
    if (v8 == 0x1ffff) {
        return v7;
    }
    v9 = *(ptr_u *)&g_14ab7f648;
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((v8 ^ v11) > 0x1ffff || (v12 = v9->f0x30_32, (v11 & v12) != v12)) {
        return v7;
    }
    v13 = (void *)v9->f0x0_64;
    v14 = (uint8_t)v7 | (v13 == NULL);
    if (v14 != 0) {
        return (v7 & 0xffffffffffffff00) | v14;
    }
    v15 = v10 * v9->f0x8_32;
    v16 = v13 + v15;
    v7 = sub_144f92180((v15 & 0xffffffffffffff00) | *(uint8_t *)(v16 + 28), *(uint64_u *)(v16 + 32));
    if (v7 != 0) {
        sub_1416c77b0(v1);
        v17 = a1->f0x480_32;
        v18 = a1->f0x43c_32;
        sub_145416810(local_f8);
        sub_140a87760(local_138, a1->f0x548_16, a1->f0x550_64, v16);
        sub_140b9c8e0(v18, v17, local_f8, local_138, 1);
        sub_1408fd100(local_f8, local_148);
        v7 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_1408fd270)(local_f8,   &v19)).reg[0]);
        if ((*(uint8_t *)&local_f8[134] & 4) != 0) {
            v20 = *(float_u *)&local_148[8];
            v21 = ((float (*)(FD_ANYARGS))sub_140b9cbb0)(v18, v17,   &v7);
            *(float_u *)&local_148[8] = v20 + as_f32((uint32_t)v21);
        }
        v22 = (uint32_t)v19;
        v23 = (uint128_t)as_u32(as_f32((uint32_t)v19) * 0.63661975f);
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v26 = v_ftosi_rtz32x4(v_fadd32x4(v24, v25));
        v27 = v_sitof32x4(v26);
        v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
        v31 = v26 & u128(0x100000001, 0x100000001);
        v32 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v_select32x4(v_eq32x4(v31, 0), v30, v32);
        v34 = v_select32x4(v_sub32x4(0, v31), v30, v32);
        v35 = v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
        v36 = v_select32x4(v_eq32x4(v_sub32x4(v26, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
        v37 = *(uint128_t *)local_148;
        *(uint128_t *)((void *)a1 + 1088) = v_shuffle32x4(v_shuffle32x4(0, v36, 4, 1, 2, 3), v35, 0, 4, 1, 5);
        *(uint128_t *)((void *)a1 + 1104) = v_shuffle32x4(v_shuffle32x4(0, v35 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v36, 0, 4, 1, 5);
        *(uint64_u *)((void *)a1 + 1120) = 0;
        *(uint64_u *)((void *)a1 + 1128) = 0x3f8000003f800000;
        *(uint128_t *)((void *)a1 + 1136) = v37;
    }
    return v7;
}

void sub_1416c77b0(struct s_1416c77b0_0 *a1)
{
    uint128_t v1;

    if (0.0f >= a1->f0x50_f32) {
        sub_1416c77e0(a1);
        ((void (*)(FD_ANYARGS))sub_1404f7f90)(a1,   &v1);
        a1->f0x50_32 = v1;
    }
    return;
}

void sub_1416c77e0(struct s_1416c77e0_0 *a1)
{
    if ((int32_t)a1->f0x78_32 < 0) {
        a1->f0x78_32 = (uint16_t)sub_145149c30();
    }
    return;
}

uint64_t sub_1416c7810(struct s_1416c7c30_1 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;
    uint8_t local_e8[64];

    v1 = sub_1416c7c30(local_e8, a1, a2);
    v2 = *(uint32_u *)&local_e8[8];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint32_u *)&local_e8[32];
    v5 = *(uint128_t *)local_e8;
    v6 = *(uint32_u *)&local_e8[40];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)&local_e8[48];
    v9 = rcpps(v3);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v3, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v9, v_fneg32x4(v9));
    v11 = *(uint32_u *)&local_e8[16];
    v12 = v_fmuladd32x4(v_fneg32x4(v5), v5, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = rsqrtps(v12);
    v14 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v15 = v_fcmp_ugt32x4(v_fadd32x4(v14, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v14));
    v16 = v_select32x4(v15, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v5, *(uint128_u *)&local_e8[16], 1, 3), v5, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0)));
    v17 = v_select32x4(v15, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12), v7, 1, 2), insert128(v7, (uint64_t)v5, 64, 64), 2, 0, 6, 4), v_fmul32x4(v10, v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
    v18 = rcpps(v17);
    v19 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v16);
    v21 = rcpps(v20);
    v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20);
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v22 & ((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v23)));
    v27 = v15 & v_select32x4(v_fcmp_oeq32x4(v17, v19), v_select32x4(v_fcmp_olt32x4(0, v16), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v17, v19), v_fadd32x4(v26, v_select32x4(v_fcmp_olt32x4(v16, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v26));
    v28 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
    v29 = v_fmul32x4(v28, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, v30));
    v32 = v_sitof32x4(v31);
    v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v28));
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = v31 & u128(0x100000001, 0x100000001);
    v37 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
    v38 = v_select32x4(v_eq32x4(v36, 0), v37, v35);
    v39 = v_select32x4(v_sub32x4(0, v36), v37, v35);
    v40 = v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
    v41 = v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)(a3 + 16) = v_shuffle32x4(v_shuffle32x4(0, v41, 4, 1, 2, 3), v40, 0, 4, 1, 5);
    *(uint128_t *)(a3 + 32) = v_shuffle32x4(v_shuffle32x4(0, v40 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v41, 0, 4, 1, 5);
    *(uint64_u *)(a3 + 48) = 0;
    *(uint64_u *)(a3 + 56) = 0x3f8000003f800000;
    *(uint128_t *)(a3 + 64) = v8;
    return v1;
}

uint64_t sub_1416c7c30(struct s_1416c7c30_0 *a1, struct s_1416c7c30_1 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3, v21;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint32_t v37, v39, v41, v43;
    uint8_t v38, v40, v42, v44;
    uint8_t local_88[16];
    uint128_t local_78;

    if (a2->f0x30_8 == 3) {
        if ((uint8_t)sub_14383afe0(a2->f0x20_64) != 0) {
            v1 = (void *)sub_144db62b0(a2);
            if (((a3 == -1) | (v1 == NULL)) == 0) {
                v2 = sub_140970550(v1, a3);
                if ((uint8_t)VCALL(a2, 81)(a2, a3)   != 0) {
                    if ((uint32_t)v2 < *(uint16_u *)(*(uint64_u *)(VCALL(a2, 21)(a2)   + 24) + 108)) {
                        v3 = VCALL(a2, 27)(a2, (uint32_t)v2, a1);
                        v4 = *(uint128_t *)((void *)a2 + 96);
                        v5 = *(uint128_t *)((void *)a2 + 112);
                        v6 = *(uint128_t *)((void *)a2 + 64);
                        v7 = *(uint128_t *)((void *)a2 + 80);
                        v8 = a1->f0x4_32;
                        v9 = a1->f0x8_32;
                        v10 = a1->f0x18_32;
                        v11 = a1->f0x28_32;
                        v12 = a1->f0x38_32;
                        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v14 = a1->f0x0_32;
                        v15 = a1->f0x10_32;
                        v16 = a1->f0x14_32;
                        v17 = a1->f0x20_32;
                        v18 = a1->f0x24_32;
                        v19 = a1->f0x30_32;
                        v20 = a1->f0x34_32;
                        *(uint128_t *)a1 = v_fmuladd32x4(v4, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v6)));
                        *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v4, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v6)));
                        *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v6)));
                        *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v5))));
                        return v3;
                    }
                }
            }
        }
    }
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0x3f80000000000000;
    v21 = sub_1450e1670(a2, a3, 13);
    sub_14096fcd0(a2, &local_78, local_88, (uint32_t)v21, a3);
    v22 = *(uint128_t *)local_88;
    v23 = *(uint32_u *)&local_88[12];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_fadd32x4(v22, v22);
    v26 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v30 = v_fmuladd32x4(v_fneg32x4(v24), v29, v_fmul32x4(v26, v25));
    v31 = v_fmuladd32x4(v27, v25, v_fmul32x4(v28, v24));
    v32 = v_fmuladd32x4(v_fneg32x4(v29), v27, v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v33 = v_shuffle32x4(v31, v_shuffle32x4(v30, v32, 0, 5, 2, 3), 4, 5, 2, 3);
    v34 = v_shuffle32x4(v30, v_shuffle32x4(v32, v31, 0, 5, 2, 3), 4, 5, 2, 3);
    v35 = v_shuffle32x4(v32, v_shuffle32x4(v31, v30, 0, 5, 2, 3), 4, 5, 2, 3);
    v36 = local_78;
    *(uint128_t *)a1 = v34;
    *(uint128_t *)&a1->f0x10_32 = v33;
    *(uint128_t *)&a1->f0x20_32 = v35;
    v37 = movemask32x4(v_fcmp_olt32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    *(uint128_t *)&a1->f0x30_32 = v36;
    v38 = ~(uint8_t)v37;
    if ((v38 & 7) != 0) {
        v3 = ((uint64_t)v37 & 0xffffffffffffff00) | v38;
    } else {
        v39 = movemask32x4(v_fcmp_olt32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v40 = ~(uint8_t)v39;
        if ((v40 & 7) != 0) {
            v3 = ((uint64_t)v39 & 0xffffffffffffff00) | v40;
        } else {
            v41 = movemask32x4(v_fcmp_olt32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v42 = ~(uint8_t)v41;
            if ((v42 & 7) != 0) {
                v3 = ((uint64_t)v41 & 0xffffffffffffff00) | v42;
            } else {
                v43 = movemask32x4(v_fcmp_olt32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                v44 = ~(uint8_t)v43;
                v3 = ((uint64_t)v43 & 0xffffffffffffff00) | v44;
                if ((v44 & 7) == 0) {
                    return v3;
                }
            }
        }
    }
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    *(uint64_u *)&a1->f0x10_32 = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 24) = 0x4080000000000000;
    *(uint64_u *)&a1->f0x20_32 = 0;
    *(uint64_u *)((void *)a1 + 40) = 0xc04000003f800000;
    return v3;
}

int8_t sub_1416c7f20(struct s_1416c7f20_0 *a1)
{
    struct s_1416c7f20_32 *v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    uint8_t local_108[16];
    uint8_t local_f8[135];

    v1 = (struct s_1416c7f20_32 *)a1->f0x110_64;
    if (v1 == NULL || v1->f0x2f0_32 == 0) {
        return 0;
    }
    sub_145416810(local_f8);
    if ((uint8_t)sub_1416c81b0(v1, local_f8) != 0) {
        sub_1408fd100(local_f8, local_108);
        if ((*(uint8_t *)&local_f8[134] & 4) != 0) {
            v2 = *(float_u *)&local_108[8];
            *(float_u *)&local_108[8] = as_f32((uint32_t)sub_140b9cbb0(a1->f0xc_32, a1->f0x50_32)) + v2;
        }
        v3 = *(uint128_t *)local_108;
        ((__regs_t (*)(FD_ANYARGS))sub_1408fd270)(local_f8,   &v4);
        v5 = v_shuffle32x4(v4, v4, -1, -1, 4, -1);
        v6 = v_fmul32x4(v5, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
        v9 = v_sitof32x4(v8);
        v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v5));
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
        v13 = v8 & u128(0x100000001, 0x100000001);
        v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
        v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
        v17 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
        v19 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v20 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
        v21 = (uint32_t)v18;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v_shuffle32x4(v18, v17, 1, 1, 5, 5);
        v24 = (uint32_t)v17;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_shuffle32x4(v23, u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 5, 2, 7);
        v27 = pshufb(v23, u128(0x8080808007060504, 0x808080800f0e0d0c));
        v28 = v_fmul32x4(v26, v_shuffle32x4(v19, v20, 0, 4, 1, 5));
        *(uint128_t *)((void *)a1 + 16) = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v20, v19, 0, 4, 1, 5), u128(0xbf800000bf800000, 0x3f8000003f800000)), v26);
        *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v_fneg32x4(v28), v_fmul32x4(v22, u128(0xbf800000bf800000, 0xbf8000003f800000)), v_fmul32x4(v27, v25));
        *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v28, v_fmul32x4(v25, u128(0xbf800000bf800000, 0xbf8000003f800000)), v_fmul32x4(v27, v22));
        *(uint128_t *)((void *)a1 + 64) = v3;
        return 1;
    }
    return 0;
}

int8_t sub_1416c81b0(struct s_1416c81b0_0 *a1, struct s_140e2c7d0_0 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_140e213a0(a1->f0x90_32, a1->f0x94_32) != 0) {
        v1 = sub_140e417b0(a2, (void *)a1 + 48, (void *)a1 + 144, (void *)a1 + 112, 1);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}
