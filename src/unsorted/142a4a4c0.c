#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a4a4c0.h"
#include "unsorted/140229980.h"
#include "unsorted/140502de0.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14052faa0.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140623310.h"
#include "unsorted/140d1a000.h"
#include "unsorted/140d1a020.h"
#include "unsorted/141517c30.h"
#include "unsorted/1416c3920.h"
#include "unsorted/141a4cf00.h"
#include "unsorted/141fbdca0.h"
#include "unsorted/14224ba20.h"
#include "unsorted/14224e140.h"
#include "unsorted/14230f820.h"
#include "unsorted/142318960.h"
#include "unsorted/142a46ec0.h"
#include "unsorted/142a48490.h"
#include "unsorted/142a486d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da8040.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14530d380.h"

int8_t class_146319a00__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4aec0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319a00__vf1(uint64_t a1, void *a2)
{
    sub_142a4aec0(a2);
    return a2;
}

int32_t class_146319a00__vf4(void)
{
    return *(uint32_u *)&g_147bc7db8;
}

void class_146319a00__vf8(uint64_t a1, struct s_142a4a520_1 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_141a4d070_0 *v2;
    struct class_1463164b0 *v3;
    struct class_146319ab0 *v4;
    struct class_1463164e0 *v5;

    if (a4 == 0) {
        return;
    }
    v1 = a2->f0x140_32;
    v2 = *(ptr_u *)&g_147bc7e58;
    v3 = (struct class_1463164b0 *)sub_144f97130(24);
    if (v3 != NULL) {
        v3->f0x8_32 = v1;
        v3->vt = (void *)&g_1463164b0;
        v3->f0x10_16 = 7;
    }
    sub_141a4d070(v2, v3);
    v4 = (struct class_146319ab0 *)sub_144f97130(16);
    if (v4 != NULL) {
        v4->f0x8_32 = v1;
        v4->vt = (void *)&g_146319ab0;
    }
    sub_141a4d070(v2, v4);
    v5 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v5 != NULL) {
        v5->f0x8_32 = v1;
        v5->vt = (void *)&g_1463164e0;
        v5->f0x10_32 = 0x10005;
    }
    sub_141a4d070(v2, v5); return;
}

void sub_142a4a5e0(struct s_142a4a5e0_0 *a1, struct s_142a4a6b0_1 *a2, uint64_t a3, struct s_142a4a5e0_3 *a4, uint64_t a5, uint16_t a6, uint32_t a7, uint8_t a8)
{
    uint16_t v1;
    uint8_t v2, v5;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_50[16];

    v1 = a6;
    v2 = a8;
    v3 = a7;
    v4 = a5;
    if ((a4->f0x60_8 & 1) != 0) {
        sub_14052fbe0(a1->f0x0_32, a1->f0x8_64, local_50, 2);
        v5 = (uint8_t)sub_14530d6f0(local_50);
        class_1461ac380__dtor((struct class_1461ac380 *)local_50);
        v1 = a6;
        v4 = a5;
        a3 = (uint32_t)a3;
    } else {
        v5 = 0;
    }
    sub_142a4a6b0(a1, a2, a3, a4, v4, v1, v5, v3, v2);
    return;
}

void sub_142a4a6b0(struct s_142a4a6b0_0 *a1, struct s_142a4a6b0_1 *a2, uint32_t a3, struct s_142a4a6b0_3 *a4, uint64_t a5, uint16_t a6, uint8_t a7, uint32_t a8, uint8_t a9)
{
    uint64_t r15;
    uint16_t v1;
    uint64_t v2, v3, v15, v17, v18;
    uint128_t v4, v8, v9, v10, v11, v12;
    uint8_t v5, v13, v14, v16;
    bool v6, v7;
    uint8_t local_80[16];
    uint32_t local_70;
    uint32_t local_5c;

    v1 = a6;
    sub_14052fbe0(a1->f0x0_32, a1->f0x8_64, local_80, v1);
    v2 = a4->f0x8_64;
    v3 = sub_142a4a9a0(a1->f0x40_16, (uint8_t)v1);
    v4 = *(uint128_t *)((void *)a4 + 48);
    v5 = 1;
    v6 = *(uint8_t *)(a2->f0x8_64 + 300) != 3;
    if (!v6) {
        if (as_f32((uint32_t)v4) > 0.0f) {
            v5 = !(as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) > 0.0f);
        }
    }
    v7 = v2 == 0;
    v8 = v6 | v5;
    v9 = v_select32x4(v_shl32x4(v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), *(uint128_u *)((void *)a4 + 32), v4);
    if ((((uint8_t)v3 ^ 1) | v7) == 0) {
        if ((uint8_t)sub_14530d6f0(local_80) != 0) {
            local_70 = 0xbf800000;
            local_5c = 0xbf800000;
            sub_142318960(local_80, "width", &local_70);
            sub_142318960(local_80, "height", &local_5c);
            v10 = v_shuffle32x4((uint128_t)local_70, (uint128_t)local_5c, 0, 4, 2, 3);
            v11 = v_fsub32x4(v10, v9);
            v12 = v_fcmp_ole32x4(v_fmax_x86_32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11), v_fmul32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10)), v_fmax_x86_32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
            if ((~v_shuffle32x4(v12, v12, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) goto L_b17;
            r15 = (uint64_t)&local_5c;
        }
    }
    v13 = a7;
    sub_14052faa0(a1, v1);
    sub_14052fbe0(a1->f0x0_32, a1->f0x8_64, &local_70, 2);
    if (v13 == 0) {
        v14 = 1;
    } else {
        v15 = sub_14530d6f0(&local_70);
        v14 = (uint8_t)v15 ^ 1;
    }
    v16 = a9;
    v17 = a5;
    if (v7) {
        v18 = sub_144da8040(1, a4->f0x44_32);
        if (v18 != 0) {
            if ((v14 | (v13 ^ 1)) == 0) {
                sub_14059ab40(&local_70, local_80, v18, a5, 2, 0, 0);
            } else {
                sub_141fbdca0(a1, local_80, v18, a5);
            }
        }
    } else if ((v14 | (v13 ^ 1)) == 0) {
        sub_140d1a020(&local_70, local_80, 2, v17, 2);
    } else {
        sub_140d1a000(a1, local_80, 2, v17);
    }
    sub_1405305f0(a1, v1, local_80, a8, v16, a3);
    sub_142a4a9c0(a1, (uint8_t)v1, v2 != 0);
    class_1461ac380__dtor((struct class_1461ac380 *)&local_70);
    if (v7) {
        class_1461ac380__dtor((struct class_1461ac380 *)local_80);
        return;
    }
L_b17:
    if ((uint8_t)sub_14530d6f0(local_80) == 0) {
        class_1461ac380__dtor((struct class_1461ac380 *)local_80);
        return;
    }
    sub_141517c30(local_80, a4, v9, v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    class_1461ac380__dtor((struct class_1461ac380 *)local_80);
    return;
}

uint64_t sub_142a4a9a0(uint16_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)1 << (a2 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(((uint16_t)v1 & a1) != 0);
}

void sub_142a4a9c0(struct s_142a4a9c0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint16_t v3;

    v1 = (uint32_t)1 << (a2 & 0x1f);
    if (a3 == 0) {
        v2 = ~v1;
        v3 = (uint16_t)v2 & a1->f0x40_16;
    } else {
        v3 = (uint16_t)v1 | a1->f0x40_16;
    }
    a1->f0x40_16 = v3;
    return;
}

void sub_142a4a9e0(struct s_142a4a9e0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v8, v9, v10, v13, v14, v15, v22, v23, v34, v35, v41, v43;
    uint64_t v3, v5, v12, v16, v17, v19, v25, v26, v27, v28, v29, v30, v31, v32, v36, v45, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v58;
    void *v4, *v6, *v18, *v20, *v21, *v24, *v37, *v38, *v39, *v40, *v42, *v44, *v46, *v57;
    uint128_t v7, v33;
    struct s_142a4a9e0_32 *v11;
    uint32_t local_54;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a1;
    v1 = a2 >> 4;
    local_54 = a2 & 0xf;
    v2 = v1;
    for (;;) {
        v3 = v1;
        v4 = (void *)a1->f0x8_64;
        v5 = v3 * 784;
        v6 = v4 + v5;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0));
        v9 = v8 == 0 ? 16 : ctz32(v8);
        if (v1 != v2) {
            if (v9 == 0) break;
            v10 = a1->f0x0_32;
            v11 = v6 + 16;
            v12 = 0;
            for (;;) {
                v13 = (uint32_t)v11->f0x0_16 * 0x85ebca6b;
                v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                v15 = ((v14 >> 7) ^ (v14 >> 23)) & (v10 - 1);
                if (v2 - v15 + (v2 < v15 ? v10 : 0) <= (v1 < v15 ? v10 : 0) + (v1 - v15)) break;
                v12 = v12 + 1;
                if (v9 == v12) {
                    v16 = v9;
                    goto L_b28;
                }
                v11 = (void *)v11 + 48;
            }
            v17 = local_54;
            v18 = v4 + (uint64_t)v2 * 784;
            v19 = v17 * 48 + (uint64_t)v18;
            v20 = (void *)(v19 + 16);
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v6 + v12);
            *(uint16_u *)v20 = v11->f0x0_16;
            sub_14052fcd0(v19 + 24, (void *)v11 + 8);
            if (v11 != v20) {
                v21 = (void *)(v19 + 40);
                sub_1416c3920(v21);
                v22 = v11->f0x1c_32;
                v23 = v11->f0x18_32;
                if ((((v23 & 0xfffffff) == 0) & (v22 != 0)) != 1) {
                    *(uint32_u *)v21 = v23;
                    v11->f0x18_32 = 0;
                    *(uint32_u *)(v19 + 44) = v22;
                    v11->f0x1c_32 = 0;
                    v24 = (void *)(v19 + 48);
                    v25 = *(uint64_u *)v24;
                    sub_144fc9930(local_50, 0);
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    sub_144fd9d80(*(uint64_u *)local_50);
                    *(uint64_u *)v24 = 0;
                    *(uint64_u *)v24 = v11->f0x20_64;
                    v11->f0x20_64 = 0;
                    v11->f0x18_32 = 0;
                } else {
                    if (v22 < 14) {
                        v26 = 1;
                    } else {
                        v27 = mulhi_u64((uint64_t)v22 * 100 + 86, 0x2f149902f149903) - 1;
                        v28 = (v27 >> 1) | v27;
                        v29 = (v28 >> 2) | v28;
                        v30 = (v29 >> 4) | v29;
                        v31 = (v30 >> 8) | v30;
                        v32 = (v31 >> 16) | v31;
                        v26 = (((v32 >> 32) | v32) + 1) >> 4;
                    }
                    sub_14230f820(v21, v26);
                    sub_142a48590(v21, (void *)v11 + 24);
                }
                a1 = *(ptr_u *)&local_50[8];
            }
            *(uint8_t *)(v19 + 60) = v11->f0x2c_8;
            *(uint32_u *)(v19 + 56) = v11->f0x28_32;
            v6 = (void *)(a1->f0x8_64 + v5);
            v33 = *(uint128_t *)v6;
            v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
            v16 = v34 == 0 ? 16 : ctz32(v34);
        } else {
            v16 = v9;
            v12 = local_54;
        }
        v35 = v16 - 1;
        if (v35 != (uint32_t)v12) {
            local_54 = v35;
            v36 = (uint32_t)v12;
            v37 = v6 + (uint64_t)v35 * 48;
            v38 = v6 + v36 * 48;
            *(uint8_t *)(v6 + v36) = *(uint8_t *)(v6 + v35);
            *(uint16_u *)(v38 + 16) = *(uint16_u *)(v37 + 16);
            sub_14052fcd0(v38 + 24, v37 + 24);
            v39 = v38 + 40;
            sub_1416c3920(v39);
            v40 = v37 + 44;
            v41 = *(uint32_u *)v40;
            v42 = v37 + 40;
            v43 = *(uint32_u *)v42;
            if ((((v43 & 0xfffffff) == 0) & (v41 != 0)) != 1) {
                *(uint32_u *)v39 = v43;
                *(uint32_u *)v42 = 0;
                *(uint32_u *)(v38 + 44) = v41;
                *(uint32_u *)v40 = 0;
                v44 = v38 + 48;
                v45 = *(uint64_u *)v44;
                sub_144fc9930(local_50, 0);
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                sub_144fd9d80(*(uint64_u *)local_50);
                *(uint64_u *)v44 = 0;
                v46 = v37 + 48;
                *(uint64_u *)v44 = *(uint64_u *)v46;
                *(uint64_u *)v46 = 0;
                *(uint32_u *)v42 = 0;
            } else {
                if (v41 < 14) {
                    v47 = 1;
                } else {
                    v48 = mulhi_u64((uint64_t)v41 * 100 + 86, 0x2f149902f149903) - 1;
                    v49 = (v48 >> 1) | v48;
                    v50 = (v49 >> 2) | v49;
                    v51 = (v50 >> 4) | v50;
                    v52 = (v51 >> 8) | v51;
                    v53 = (v52 >> 16) | v52;
                    v47 = (((v53 >> 32) | v53) + 1) >> 4;
                }
                sub_14230f820(v39, v47);
                sub_142a48590(v39, v42);
            }
            a1 = *(ptr_u *)&local_50[8];
            *(uint8_t *)(v38 + 60) = *(uint8_t *)(v37 + 60);
            *(uint32_u *)(v38 + 56) = *(uint32_u *)(v37 + 56);
            v2 = v3;
        } else {
            local_54 = v12;
            v2 = v3;
        }
    L_b28:
        if ((uint32_t)v16 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v54 = local_54;
    v55 = (uint64_t)v2 * 784 + (uint64_t)v4;
    *(uint8_t *)(v54 + v55) = 128;
    v56 = v54 * 48 + v55;
    sub_1416c3920(v56 + 40);
    v57 = (void *)(v56 + 48);
    v58 = *(uint64_u *)v57;
    sub_144fc9930(local_50, 0);
    if (v58 != 0) {
        sub_144d9c130(v58);
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    *(uint64_u *)v57 = 0;
    class_1461ac380__dtor((struct class_1461ac380 *)(v56 + 24));
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

int8_t class_146319ab0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4aeb0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a48770(v1);
    }
    return 1;
}

void *class_146319ab0__vf1(uint64_t a1, void *a2)
{
    sub_142a4aeb0(a2);
    return a2;
}

void sub_142a4aeb0(void *a1)
{
    *(uint32_u *)a1 = 0xa28747b0;
    return;
}

void sub_142a4aec0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970138;
    return;
}
