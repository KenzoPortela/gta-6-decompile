#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b64ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140030e90.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14017c310.h"
#include "unsorted/1402653d0.h"
#include "unsorted/14026c810.h"
#include "unsorted/140299090.h"
#include "unsorted/14042eb80.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/140a53260.h"
#include "unsorted/140bd3520.h"
#include "unsorted/1417eafd0.h"
#include "unsorted/141b98a30.h"
#include "unsorted/1430a5360.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144eadd50.h"
#include "unsorted/144eade40.h"
#include "unsorted/144ecf830.h"
#include "unsorted/145033df0.h"
#include "unsorted/14504eed0.h"
#include "unsorted/145126410.h"
#include "unsorted/14516e4e0.h"
#include "unsorted/1452444e0.h"
#include "unsorted/1452448d0.h"
#include "unsorted/1452be290.h"
#include "unsorted/14534a8e0.h"
#include "unsorted/14546c910.h"
#include "unsorted/145869b10.h"
#include "unsorted/145869b60.h"
#include "unsorted/145869bb0.h"
#include "unsorted/145869c70.h"

int32_t class_1463c30a0::class_1463c2550__vf27_off1(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (this->f0x290_64 == 0) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_145869b10(this);
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_141b64bb0(this);
                return 0;
            }
            if (a3 == 2) {
                sub_145869bb0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145869c70(this);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_141b64b80(this);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145869b60(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v1 = 0;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_141b64b80(struct class_1463c30a0 *a1)
{
    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    a1->f0x310_32 = 0;
    sub_144ecf9b0(); return;
}

void sub_141b64bb0(struct class_1463c30a0 *a1)
{
    struct s_141b64bb0_32 *v1;
    struct s_141b64bb0_33 *v2;
    void *v3, *v8, *v47, *v53;
    uint128_t v4, v12, v14, v15, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v46, v48, v50, v51, v52, v54, v55, v56, v57,
        v58, v59;
    struct s_14017c310_0 *v5;
    struct s_140030e90_2 *v6;
    float v7, v9, v10, v11, v13, v16, v17, v19;
    uint64_t v43, v49;
    uint32_t v44, v45;
    uint32_t local_11c;
    uint8_t local_118[25];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_141b64bb0_32 *)a1->f0x10_64;
    v2 = (struct s_141b64bb0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (a1->f0x868_32 == 4) {
        if (a1->f0x866_16 == 0) {
            local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_c8, local_118);
            v3 = ((char *)((void *)a1)) + 1984;
            sub_140066dc0(((struct s_140066dc0_0 *)(v3)));
            v4 = *(uint128_t *)local_118;
            *(uint128_t *)local_f8 = v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)a1->f0x7c8_32, 0, 1, 4, 3), v4, 0, 1, 2, 4);
            sub_144eadd50(((struct s_140066dc0_0 *)(v3)), local_f8, 0, ((struct s_1400016d0_33 *)(sub_1430a5360(a1->f0x7e0_32, a1->f0x7e5_8))));
        }
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 2120)));
    }
    local_11c = (uint32_t)sub_141b65290(((struct s_14026c9d0_0 *)(((char *)((void *)v2)) + 440)));
    v5 = (struct s_14017c310_0 *)sub_1452c44c0(v1);
    if (v5 != NULL) {
        sub_14017c310(v5, 0x7603e029, &local_11c, 0x8000);
    }
    v6 = (struct s_140030e90_2 *)sub_144eade40(((struct s_14002cd70_0 *)(v1->f0x38_64)));
    v7 = *(float_u *)(v2->f0x28d8_64 + 76) * 0.017453292f;
    if (v7 >= 0.0f) {
        v8 = ((char *)((void *)a1)) + 2032;
        sub_1402653d0(((struct s_140030e40_0 *)(v8)));
        sub_1452448d0(((struct s_140030e40_0 *)(v8)), local_f8);
        v9 = a1->f0x7a8_f32;
        v10 = *(float_u *)&local_f8[8] - v9;
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, 0xc0490fdb));
        v12 = fmodf(v11 + v10, 6.2831855f);
        v13 = as_f32((uint32_t)v12) - v11;
        v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
        v15 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = v9 + as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < as_f32((uint32_t)v15)), 0, 32), v15, (uint128_t)as_u32(f32_min_x86(v7, as_f32((uint32_t)v14)))));
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, 0xc0490fdb));
        v18 = fmodf(v17 + v16, 6.2831855f);
        v19 = as_f32((uint32_t)v18) - v17;
        *(uint32_u *)&local_f8[8] = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
        v20 = *(uint128_t *)local_f8;
        *(uint64_u *)&local_118[16] = 0x3f00000000000000;
        v21 = v_fmul32x4(v20, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v22 = v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v23 = v_ftosi_rtz32x4(v22);
        v24 = v_sitof32x4(v23);
        v25 = v_fmuladd32x4(v24, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v20, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
        v28 = v23 & u128(0x100000001, 0x100000001);
        *(uint128_t *)local_118 = 0;
        *(uint8_t *)&local_118[24] = 2;
        v29 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = v_select32x4(v_eq32x4(v28, 0), v27, v29);
        v31 = v_select32x4(v_sub32x4(0, v28), v27, v29);
        v32 = v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
        v33 = v_select32x4(v_eq32x4(v_sub32x4(v23, v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
        v34 = (uint32_t)v32;
        v35 = (uint32_t)v33;
        v36 = v_shuffle32x4(v32, v33, 2, 2, 6, 6);
        v37 = v_shuffle32x4(v33, v32, 2, 2, 6, 6);
        v38 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v33, 1, 1, 5, 5), v_shuffle32x4(v35, v35, 0, 0, 0, 0)), v_shuffle32x4(v36, v36, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v33, v32, 1, 1, 5, 5)), v_shuffle32x4(v37, v37, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
        v40 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
        v41 = v_fmuladd32x4(v40, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v39, u128(0x3f800000, 0x0)));
        v42 = v_fadd32x4(v41, v41);
        local_d8 = v_fadd32x4(v_fmuladd32x4(v42, v_shuffle32x4(v38, v38, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v39)));
        sub_1452444e0(local_118, &local_d8);
        sub_140030e90(((struct s_140030e40_0 *)(v8)), ((struct s_140030e90_1 *)(local_118)), v6);
    }
    v43 = a1->f0x830_64;
    v44 = v2->f0x16c_32;
    if (v43 != 0) {
        v2->f0x1210_64 = v43;
        v45 = v44 | 2;
    } else {
        v45 = v44 & 0xfffffffd;
    }
    v2->f0x16c_32 = v45;
    sub_14534a8e0(v2, 0.0);
    ((void (*)(FD_ANYARGS))sub_141b652d0)(((char *)((void *)v2)) + 440, v1, 1,   &v46);
    sub_141b65320(a1, v46, 0);
    if (a1->f0x83a_8 == 1) {
        v47 = ((char *)((void *)a1)) + 1984;
        sub_140066dc0(((struct s_140066dc0_0 *)(v47)));
        v48 = *(uint128_t *)v47;
        v49 = sub_144e63d10(v1->f0x9c_32);
        if (v49 == 0) {
            local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_e8, local_118);
        } else {
            sub_1406e5a30(((struct s_1406e5a30_0 *)(v49 + 1600)), local_118);
        }
        v50 = v_fsub32x4(v48, *(uint128_u *)local_118);
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        if (0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)))) {
            sub_140bd3520(((struct s_140030170_0 *)(((char *)((void *)v2)) + 8144)));
            a1->f0x83b_8 = 1;
            v2->f0x1ba_8 = v2->f0x1ba_8 | 2;
        }
    }
    if ((uint8_t)sub_145126dc0(v2->f0x1b8_32, (uint8_t)v2->f0x1bc_32) == 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2);
    } else {
        a1->f0x83c_8 = a1->f0x420_8 & 1;
        if ((a1->f0x840_8 & 0xf0) != 0) {
            sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(v2))), local_118);
            sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(v2))), local_f8);
            v53 = ((char *)((void *)a1)) + 2032;
            sub_1402653d0(((struct s_140030e40_0 *)(v53)));
            sub_1452448d0(((struct s_140030e40_0 *)(v53)), local_b8);
            v54 = *(uint32_u *)&local_b8[8];
            v55 = v_fsub32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4((uint128_t)*(uint32_u *)&local_118[8], (uint128_t)*(uint32_u *)&local_f8[8], 0, 4, 2, 3));
            v56 = v_select32x4(v_fcmp_ole32x4(0, v55), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v57 = v_fadd32x4(v56, v55);
            v58 = fmodf(v57, 6.2831855f);
            v59 = v_fsub32x4(v_shuffle32x4(v58, as_u128(fmodf(v_shuffle32x4(v57, v57, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v56);
            a1->f0x83c_8 = a1->f0x83c_8 & ((v_sext32to64x2((uint64_t)v_fcmp_ugt32x4(v59, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)) & (uint64_t)v_fcmp_olt32x4(v_fmul32x4(v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x42652ee042652ee0, 0x42652ee042652ee0)), u128(0x420c0000420c0000, 0x420c0000420c0000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0);
        }
    }
    sub_144ecf9b0();
    return;
}

float sub_141b65290(struct s_141b65290_0 *a1)
{
    uint128_t v1;

    v1 = sub_141b652c0(a1->f0x14_32, a1->f0x1c_32);
    return as_f32((uint32_t)v1) * a1->f0x18_f32;
}

float sub_141b652c0(float a1, float a2)
{
    return f32_min_x86(a2, a1);
}

void sub_141b652d0(struct s_141b652d0_0 *a1, struct s_14504fc60_0 *a2, uint8_t a3)
{
    if ((uint8_t)sub_145126dc0(a1->f0x0_32, (uint8_t)a1->f0x4_32) == 0) {
        if (a3 != 0) {
            sub_141b98a30(a2); return;
        }
    }
    return;
}

void sub_141b65320(struct class_1463c30a0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_141b65320_32 *v1;
    uint32_t v2, v3;
    uint64_t local_30;

    if (a3 == 0) {
        sub_14042fa70(((struct s_1400199d0_0 *)(a1->f0x280_64)), 0xad2b14ce, a2);
        return;
    }
    sub_1417eafd0(((struct s_1400199d0_0 *)(a1->f0x280_64)), &local_30, 0xa79e42f6);
    v1 = (struct s_141b65320_32 *)local_30;
    if ((uint8_t)sub_140299090(v1) != 0) {
        sub_14516e4e0(v1, a2);
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 != 1) {
            return;
        }
        VCALL(v1, 0)(v1, 1);
        return;
    }
    if (v1 != NULL) {
        v3 = v1->f0x10_32;
        v1->f0x10_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    sub_14042fa70(((struct s_1400199d0_0 *)(a1->f0x280_64)), 0xad2b14ce, a2);
    return;
}
