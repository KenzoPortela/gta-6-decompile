#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14150cd60.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140063820.h"
#include "unsorted/140091fc0.h"
#include "unsorted/140127220.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1402c0eb0.h"
#include "unsorted/1402eb370.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14044e9a0.h"
#include "unsorted/1405e9fd0.h"
#include "unsorted/1405eb640.h"
#include "unsorted/1407a03d0.h"
#include "unsorted/140955e40.h"
#include "unsorted/1412be990.h"
#include "unsorted/142f71b60.h"
#include "unsorted/142f73650.h"
#include "unsorted/143854460.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e95360.h"
#include "unsorted/144ea6770.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe15b0.h"
#include "unsorted/1451ad1b0.h"
#include "unsorted/14522b4e0.h"
#include "unsorted/145282ce0.h"
#include "unsorted/145478af0.h"

void sub_14150cd60(struct s_14150cd60_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t r14;
    uint64_t r12;
    struct s_14150cd60_32 *v1;
    uint32_t v2, v9, v14, v16, v18, v19, v28, v36, v38, v39;
    struct s_14150cd60_33 *v3;
    uint16_t v4;
    uint64_t v5, v8, v12, v22;
    uint8_t v6, v10, v11, v15, v23, v29, v31, v34, v35, v43;
    struct s_14150cd60_34 *v7;
    struct s_14150cd60_35 *v13;
    struct s_14150cd60_36 *v17;
    void *v20, *v21, *v26, *v40, *v41;
    struct s_14522b9d0_1 *v24, *v30;
    uint128_t v25, v27, v32, v33;
    struct s_14150cd60_37 *v37;
    struct s_14150cd60_38 *v42;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[28];

    v1 = (struct s_14150cd60_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14150cd60_33 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if ((((uint8_t)v4 & 0x20) != 0 && v3->f0x898_64 != 0) || ((v4 >> 11) & 1 && v3->f0x8e8_64 != 0)) {
            v5 = ((uint64_t)v3 & 0xffffffffffffff00) | (a1->f0xb4_8 & 0xfc);
            goto L_b15;
        }
    }
    v6 = a1->f0xb4_8;
    v7 = (struct s_14150cd60_34 *)sub_144fa1860(v2);
    if (v7 != NULL) {
        v8 = v7->f0xe40_64;
        if (((uint8_t)v8 & 0x10) == 0) {
            v7 = (struct s_14150cd60_34 *)(uint64_t)((uint32_t)v7->f0xe58_64 & 8);
            if (((v8 & 0x40000000000) | (uint64_t)v7) == 0) goto L_b8;
        }
        v9 = ((uint64_t)(uint32_t)((r12 & 0xffffffffffffff00) | v6) & 0xffffffffffffff00) | ((v6 >> 1) & 1);
        v10 = v9;
        goto L_b24;
    }
L_b8:
    v11 = v6 & 2;
    v12 = ((uint64_t)(sub_145282ce0(v1, 1, 0, (a4 & 0xffffffffffffff00) | (uint8_t)(v11 == 0))));
    if (v12 != 0) {
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v14 = (uint32_t)((v12 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        a1->f0xf8_32 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        v7 = (struct s_14150cd60_34 *)(uint64_t)v14;
        a1->f0xb0_32 = 0xffffffff;
        v9 = (r14 & 0xffffffffffffff00) | 1;
        v10 = 1;
    } else {
        if (v11 == 0) {
            v15 = 0;
            goto L_b11;
        }
        v16 = a1->f0xf8_32;
        if (v16 == 0x1ffff) {
            v9 = 0;
            v10 = 0;
            goto L_b36;
        }
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0 || (v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
            v9 = 0;
            v10 = 0;
            goto L_b36;
        }
        v20 = (void *)v17->f0x0_64;
        if (v20 == NULL) {
            v9 = 0;
            v10 = 0;
            goto L_b36;
        }
        v21 = ((char *)(v20)) + v18 * v17->f0x8_32;
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v7 = (struct s_14150cd60_34 *)sub_14044e9a0(&local_98, ((struct s_1400016d0_33 *)(v21)), 0.0);
        if ((uint8_t)(uint64_t)v7 == 0) {
            v9 = 0;
            v10 = 0;
            goto L_b36;
        }
        v22 = 0;
        a1->f0xb0_32 = 0xffffffff;
        v9 = (v22 & 0xffffffffffffff00) | 1;
        v10 = 1;
    }
L_b24:
    v23 = v6 & 2;
    if (v23 != 0) {
        if ((uint8_t)v9 == 0) goto L_b36;
    } else if ((uint8_t)v9 != 0) goto L_b36;
    v15 = v23 >> 1;
    goto L_b27;
L_b36:
    v7 = (struct s_14150cd60_34 *)sub_144f3aef0(v1->f0x9c_32);
    if (v7 == NULL) {
        v15 = v9;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_145478af0)(((char *)((void *)v7)) + 16, 212 - (uint32_t)(uint8_t)v9, *(uint32_u *)&g_14abbef40,   &v7);
        v15 = v9;
    }
L_b27:
    if (v10 != 0) {
        v5 = ((uint64_t)v7 & 0xffffffffffffff00) | (a1->f0xb4_8 & 0xfc);
        goto L_b14;
    }
L_b11:
    *(uint128_t *)local_78 = 0;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 0xffffffff;
    *(uint32_u *)&local_78[8] = 4;
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, &local_c8);
    v24 = (struct s_14522b9d0_1 *)sub_14150d210(((void *)(*(uint64_u *)&g_14ab7f678)), &local_c8, 25.0f, local_78, 0xbf800000, 0);
    if (v24 != NULL) {
        v25 = local_c8;
        v26 = *(ptr_u *)&g_14ab7f678;
        local_88 = 0;
        local_b8 = v25;
        sub_14522b9d0(v26, v24, &local_b8, &local_88, 0x3f800000, 0x3f800000);
        v27 = local_88;
        v28 = movemask32x4(v_fcmp_oeq32x4(v27, 0));
        v29 = ~(uint8_t)v28;
        v30 = (struct s_14522b9d0_1 *)(((uint64_t)v28 & 0xffffffffffffff00) | v29);
        if ((v29 & 7) == 0) {
            v31 = 0;
            v5 = ((uint64_t)v30 & 0xffffffffffffff00) | ((a1->f0xb4_8 & 0xfc) | v31);
        } else {
            v32 = v_fsub32x4(v25, v27);
            v33 = v_fmul32x4(v32, v32);
            v34 = 1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
            v5 = ((uint64_t)v30 & 0xffffffffffffff00) | ((a1->f0xb4_8 & 0xfc) | v34);
        }
    } else {
        v35 = 0;
        v5 = ((uint64_t)v24 & 0xffffffffffffff00) | ((a1->f0xb4_8 & 0xfc) | v35);
    }
L_b14:
    if (v15 != 0) {
        a1->f0xb4_8 = (uint8_t)v5 | 2;
        if (((uint8_t)v5 & 8) != 0) goto L_b16;
        *(uint32_u *)local_78 = 0;
        ((int32_t (*)(FD_ANYARGS))sub_142f73650)(0x3e30eb27, 0xe64df690, local_78,   &v5);
        if (*(uint32_u *)local_78 != 0) goto L_b16;
        v36 = a1->f0xf8_32;
        if (v36 == 0x1ffff) goto L_b16;
        v37 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v38 = v36 & 0x1ffff;
        v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
        if ((~v39 & v37->f0x30_32) != 0 || (v39 & 0x7fe0000) != (v36 & 0xfffe0000)) {
            v5 = v38;
            goto L_b16;
        }
        v40 = (void *)v37->f0x0_64;
        if (v40 == NULL) {
            v5 = v38;
            goto L_b16;
        }
        v41 = ((char *)(v40)) + v38 * v37->f0x8_32;
        v42 = (struct s_14150cd60_38 *)sub_144eb3750(*(uint32_u *)(((char *)(v41)) + 156));
        if (v42 != NULL) {
            v5 = sub_144da28f0(v42->f0x9c_32);
            if ((uint8_t)v5 != 0) goto L_b16;
        }
        v5 = sub_14385dbb0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), ((struct s_1400016d0_33 *)(v41)));
        if ((uint8_t)v5 != 0) goto L_b16;
        ((uint64_t (*)(FD_ANYARGS))sub_142f71b60)(0xe64df690, 0x2710, 0xfffffff3,   &v5);
        a1->f0xb4_8 = a1->f0xb4_8 | 8;
        goto L_b16;
    }
L_b15:
    a1->f0xb4_8 = v5;
    a1->f0xf8_32 = 0x1ffff;
L_b16:
    v43 = a1->f0xb5_8;
    a1->f0xb5_8 = ((v5 & 0xffffffffffffff00) | v43) + 1;
    if (v43 > 3 || a1->f0xb0_16 != 0xffff) {
        a1->f0xb5_8 = 0;
        sub_14150d390(v1, ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 176))); return;
    }
    return;
}

void *sub_14150d210(void *a1, void *a2, float a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2, v4;
    uint128_t v3;
    void *v5;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_190[24];
    uint8_t local_178[73];
    uint8_t local_128[52];

    v1 = a5;
    v2 = a6;
    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_128))->ctor_5();
    v3 = (uint128_t)as_u32(a3);
    *(uint32_u *)&local_128[32] = 1;
    local_1a8 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint64_u *)&local_128[40] = 0;
    *(uint32_u *)&local_128[48] = 0;
    *(uint8_t *)&local_128[36] = 1;
    *(ptr_u *)local_128 = (void *)&g_146719470;
    *(uint64_u *)local_178 = 0x3f800000;
    *(uint64_u *)&local_178[8] = 0;
    *(uint64_u *)&local_178[16] = 0x3f80000000000000;
    *(uint64_u *)&local_178[24] = 0;
    *(uint64_u *)&local_178[32] = 0;
    *(uint64_u *)&local_178[40] = 0x3f800000;
    local_1b8 = *(uint128_t *)a2;
    sub_144ea6fe0(((struct class_1466d3c90 *)(local_128)), &local_1b8, local_178, &local_1a8);
    *(uint32_u *)&local_178[64] = 0xbf800000;
    v4 = *(uint8_t *)&g_14a9e88c8;
    *(uint128_t *)local_178 = *(uint128_t *)a2;
    *(v256_u *)&local_178[16] = *(v256_u *)a4;
    *(float_u *)&local_178[48] = a3 * a3;
    *(uint64_u *)&local_178[56] = 0;
    *(uint32_u *)&local_178[68] = v1;
    *(uint8_t *)&local_178[72] = v2;
    if (v4 == 1) {
        *(uint32_u *)&local_178[28] = *(uint32_u *)&local_178[28] | 0x1000004;
    }
    sub_144e95ce0(((struct s_140059f30_0 *)(local_190)));
    *(ptr_u *)&local_190[8] = local_128;
    *(ptr_u *)local_190 = (void *)sub_144ea93a0;
    *(ptr_u *)&local_190[16] = local_178;
    sub_144ea72a0(a1, ((struct s_144ea72a0_1 *)(local_190)));
    v5 = *(ptr_u *)&local_178[56];
    class_146719690__dtor((struct class_146719690 *)local_128);
    return v5;
}

void sub_14150d390(struct s_1402eb370_0 *a1, struct s_14150d390_1 *a2)
{
    struct s_1451ad1b0_0 *v1;
    uint8_t v2;
    uint32_t local_1c;

    if ((a2->f0x4_8 & 2) == 0) {
        sub_14150d3f0(&local_1c, a1);
        a2->f0x0_32 = local_1c;
    }
    v1 = (struct s_1451ad1b0_0 *)sub_1402eb370(a1, 0);
    if (v1 != NULL) {
        v1 = (struct s_1451ad1b0_0 *)sub_1451ad1b0(v1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v2 = a2->f0x4_8 | 4;
            a2->f0x4_8 = v2;
            return;
        }
    }
    v2 = a2->f0x4_8 & 0xfb;
    a2->f0x4_8 = v2;
    return;
}

void sub_14150d3f0(void *a1, struct s_14150d3f0_1 *a2)
{
    uint32_t v1, v2, v8, v10, v14;
    void *v3, *v16;
    uint64_t v4, v5, v11;
    struct s_14150d3f0_35 *v6;
    uint16_t v7, v13;
    bool v9, v15;
    struct s_14150d3f0_32 *v12;
    struct s_14150d3f0_33 *v17;
    float v18, v28;
    struct s_14150d3f0_34 *v19;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint64_t local_c8;
    uint8_t local_b8[105];

    sub_14014cfe0(((struct s_14014cfe0_0 *)(local_b8)));
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, local_b8);
    *(uint64_u *)&local_b8[16] = 0xffffffff41a00000;
    *(uint32_u *)&local_b8[52] = 2048;
    *(uint32_u *)&local_b8[24] = 0x7ffff;
    *(uint32_u *)&local_b8[100] = 0x40800000;
    sub_1403fc0d0(((struct s_140173510_0 *)(local_b8)), 0);
    *(uint8_t *)&local_b8[104] = 1;
    if ((uint8_t)sub_14014cec0(((struct s_14014cef0_0 *)(local_b8))) == 0) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        return;
    }
    if (*(uint16_u *)&local_b8[56] == 0xffff) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        return;
    }
    if (*(uint16_u *)&local_b8[60] == 0xffff) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = *(uint32_u *)&local_b8[56];
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = (uint64_t)v2 & 0xffff;
    if (v4 != 0xffff) {
        if ((uint32_t)v4 > 4799) {
            v5 = 0;
        } else {
            v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3) + 3120)));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = v6->f0x8_16;
                v8 = v2 >> 16;
                v9 = v6->f0x48_16 != 0;
                if (v8 >= v7) {
                    v5 = 0;
                } else if (((v7 != 0) | v9) == 0) {
                    v5 = 0;
                } else {
                    v5 = (uint64_t)v8 * 52 + v6->f0x0_64;
                }
            }
        }
    } else {
        v5 = 0;
    }
    v10 = *(uint32_u *)&local_b8[60];
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff || (uint32_t)v11 > 4799) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        return;
    }
    v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v11 << 3) + 3120)));
    if (v12 == NULL) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        return;
    }
    v13 = v12->f0x8_16;
    v14 = v10 >> 16;
    v15 = v12->f0x48_16 != 0;
    if (v14 >= v13 || ((v13 != 0) | v15) == 0 || v5 == 0) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        return;
    }
    v16 = (void *)v12->f0x0_64;
    if (v16 == NULL) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        return;
    }
    v17 = (struct s_14150d3f0_33 *)sub_144dd7540(a2->f0x9c_32);
    if (v17 == NULL) {
        v18 = 1.0f;
    } else {
        v19 = (struct s_14150d3f0_34 *)v17->f0x898_64;
        if (v19 == NULL) {
            v18 = 1.0f;
        } else {
            VCALL(v19, 142)(v19, &local_c8, 0);
            v20 = v_fsub32x4(*(uint128_u *)v5, *(uint128_u *)(((char *)(v16)) + (uint64_t)v14 * 52));
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = local_c8;
            v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
            v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 6, 4), v_shuffle64x2(v25, v25, 0, 0));
            sub_144fe3300(v19, &local_dc, &local_e0);
            v28 = as_f32(local_dc);
            v18 = f32_fma(as_f32(as_u32(as_f32((uint32_t)v27) - as_f32((uint32_t)v_shuffle32x4(v27, v27, 3, 3, 7, 7))) & 0x7fffffff), as_f32(local_e0) - v28, v28 + 0.5f);
        }
    }
    if (!(v18 > *(float_u *)&local_b8[96])) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)&local_b8[56];
    }
    *(uint32_u *)a1 = v1;
    return;
}
