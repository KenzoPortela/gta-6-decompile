#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b80de0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b1120.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14013d990.h"
#include "unsorted/14013fb30.h"
#include "unsorted/140264ac0.h"
#include "unsorted/14026c810.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1407f6940.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/140a36880.h"
#include "unsorted/140d83970.h"
#include "unsorted/140fc8b30.h"
#include "unsorted/1411771a0.h"
#include "unsorted/1411d3de0.h"
#include "unsorted/1412248d0.h"
#include "unsorted/141b64ac0.h"
#include "unsorted/141b98a30.h"
#include "unsorted/1431f7580.h"
#include "unsorted/1432029e0.h"
#include "unsorted/143202a60.h"
#include "unsorted/143202c50.h"
#include "unsorted/143202f10.h"
#include "unsorted/143202f40.h"
#include "unsorted/143ada930.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edd2a0.h"
#include "unsorted/144f87000.h"
#include "unsorted/1450bc930.h"
#include "unsorted/145126410.h"
#include "unsorted/145384c10.h"
#include "unsorted/14570f780.h"
#include "unsorted/14587b990.h"
#include "unsorted/14587b9c0.h"
#include "unsorted/14587ba10.h"
#include "unsorted/14587bbe0.h"
#include "unsorted/145d9f790.h"

void sub_141b80de0(struct s_141b80de0_0 *a1, struct s_141b80e20_1 *a2)
{
    sub_141b80ed0((void *)a1 + 440, a2, a1->f0x8_64 & 0xfffffffffffffff0);
    sub_141b80e20(a1->f0x8_64, a2); return;
}

void sub_141b80e20(uint64_t a1, struct s_141b80e20_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14013fb30_0 *v3;
    struct s_141b80e20_32 *v4;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return;
    }
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14013fb30_0 *)sub_144e6e9f0(v2);
    if (a2->f0x8_64 != 0 && a2->f0x0_32 == 1) {
        v4 = (struct s_141b80e20_32 *)a2->f0x20_64;
        if (v4 != NULL && v4->f0x4_32 == 9) {
            sub_14013fb30(v3, &local_20, 0xa1dd2328);
            local_1c = ((uint64_t)(local_20 == 0x6fa34840) << 1) + 3;
            sub_1404b8950(v3, 0xa29600f1, &local_1c, 0x8000);
        }
    }
    return;
}

uint64_t sub_141b80ed0(struct s_141b80ed0_0 *a1, struct s_141b80ed0_1 *a2, struct s_141b80ed0_2 *a3)
{
    uint32_t v1, v8;
    uint64_t v2, v11, v13, v15, v16;
    struct s_140066b50_0 *v3;
    struct s_141b80ed0_32 *v4;
    void *v5;
    struct s_141b81270_2 *v6;
    struct s_141b80ed0_33 *v7;
    struct s_141b80ed0_34 *v9;
    struct s_141b80ed0_35 *v10;
    uint8_t v12, v17;
    bool v14;

    v1 = a3->f0x9c_32;
    v2 = sub_144e238f0(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return v2;
    }
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v2);
    v4 = (struct s_141b80ed0_32 *)sub_144d9f7c0(v1);
    if (v4 != NULL) {
        v2 = sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v4->f0xf45_8, 0);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
    }
    v5 = (void *)v4 + 8144;
    v2 = sub_145126e40(v5);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v2 = sub_140703240(v1);
    v6 = (struct s_141b81270_2 *)a2->f0x8_64;
    if (v6 == NULL) {
        return v2;
    }
    if (a2->f0x0_32 != 1) {
        return v2;
    }
    v7 = (struct s_141b80ed0_33 *)v4->f0x4428_64;
    if (v7 != NULL && v7->f0x30_32 == 0x8000) {
        sub_141178240(v5);
        v8 = a3->f0x9c_32;
    } else {
        v8 = v1;
    }
    v9 = (struct s_141b80ed0_34 *)a2->f0x10_64;
    v10 = (struct s_141b80ed0_35 *)a2->f0x20_64;
    v11 = sub_144edd2a0(v8);
    v12 = 1;
    if ((uint8_t)v11 == 0) {
        if ((uint8_t)sub_14587b990(v8) == 0) {
            v12 = (uint8_t)sub_140a37a60(v8);
        }
    }
    v13 = sub_145384c10(a3, 1, 1);
    v14 = (uint32_t)v2 != 0;
    if (v14) {
        if (v10->f0x4_32 == 1 && v9->f0x4_32 == 7) goto L_b28;
        v15 = v13;
    } else {
        if (v12 != 0) {
            return v13;
        }
        if ((uint8_t)sub_14587ba10(v10, v9, v3) != 0) {
            v16 = 1;
            goto L_b15;
        }
        v15 = sub_14587bbe0(v10, v9, v3);
        if ((uint8_t)v15 != 0) {
            v16 = 2;
            goto L_b15;
        }
    }
    if ((((uint8_t)v13 ^ 1) | v12) == 0) {
        v15 = sub_143202f40(v10, v9, v14);
        if ((uint8_t)v15 != 0) goto L_b28;
    }
    v17 = (uint32_t)v2 == 0;
    if ((v12 | v17) != 0) {
        return (v15 & 0xffffffffffffff00) | v17;
    }
    if ((uint8_t)sub_143202f10(v10) != 0) {
        v16 = 8;
    } else {
        v2 = sub_143202c50(a3, v10, v9, v3);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v16 = 4;
    }
L_b15:
    sub_141b81270(a1, a3, v6, v16);
    v2 = sub_14587b9c0(a3, a1);
    if ((uint8_t)v2 != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 0x80;
        v2 = (uint64_t)a1;
    }
    return v2;
L_b28:
    v2 = sub_143adec80(a3);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    return sub_141b81270(a1, a3, v6, 240);
}

int8_t sub_141b81140(struct s_141b81140_0 *a1)
{
    uint32_t v1;
    struct s_141b81140_32 *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_141b81140_32 *)a1->f0x8_64;
    if (v2->f0x34_32 > 1 || a1->f0x128_32 != 1) {
        return 0;
    }
    if ((uint8_t)sub_140481330(v1, v2, 0xbc9403c8) == 0) {
        v3 = sub_140481330(v1, v2, 0xa56b09f2);
        return ((uint8_t)v3 ^ 1) & (v1 != 1);
    }
    return 0;
}

int8_t sub_141b811a0(struct s_141b811a0_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x4_32 == a2;
}

int8_t sub_141b811b0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v7, v9;
    void *v2;
    uint64_t v4;
    uint8_t v6, v8;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149fefaf8;
    local_2c = a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149fefb00;
    v3 = v1 - 1;
    v4 = v3 & a2;
    v5 = *(uint32_u *)(v2 + (v4 << 3));
    v6 = v5 != 0;
    if (((v5 == a2) | (v5 == 0)) == 0) {
        for (;;) {
            v4 = (uint32_t)(((v4 << 3) + 8) >> 3) & v3;
            v7 = *(uint32_u *)(v2 + (v4 << 3));
            v8 = v7 != 0;
            v6 = v8;
            if ((v8 & (v7 != a2)) == 0) break;
        }
    }
    if (v6 != 0) {
        sub_14013dc10(&g_149fefaf8, local_28, &local_2c);
        v9 = *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4);
        if ((int32_t)v9 >= 0) {
            return (*(uint32_u *)(a1 + ((uint64_t)(v9 >> 5) << 2) + 24) >> (v9 & 0x1f)) & 1;
        }
    }
    return 0;
}

uint64_t sub_141b81270(struct s_141b81270_0 *a1, struct s_141b81270_1 *a2, struct s_141b81270_2 *a3, uint32_t a4)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v5, v11, v12, v16, v17, v19, v21, v24, v27;
    uint8_t v2, v15;
    struct s_141b81270_32 *v6;
    struct s_1406ffce0_0 *v7;
    struct s_141b81270_33 *v8;
    struct s_140741c50_0 *v9;
    void *v10;
    uint64_t v13, v14, v25;
    uint128_t v18, v22, v23;
    float v20;
    struct s_140066b50_0 *v26;
    uint8_t local_82;
    uint8_t local_81;
    uint32_t local_80;
    uint8_t local_79;

    v1 = a1->f0x4_32;
    v2 = v1 != 4;
    if ((v2 & (v1 == a4)) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    a1->f0x4_32 = a4;
    a1->f0x30_32 = 0;
    if (((uint8_t)a4 & 2) != 0) {
        v3 = 2;
        a1->f0x30_32 = v3;
    } else if (((uint8_t)a4 & 1) != 0) {
        v4 = 1;
        a1->f0x30_32 = v4;
    } else if (((uint8_t)a4 & 0xc) != 0) {
        v5 = 3;
        a1->f0x30_32 = v5;
    }
    if (((uint8_t)a4 & 0xf) != 0) {
        a1->f0x0_32 = (a1->f0x0_32 & 0xfffffff9) | 2;
        v6 = (struct s_141b81270_32 *)sub_1450bd950(a2->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_1406ffce0_0 *)v6->f0x2148_64;
            if (v7 != NULL) {
                v8 = (struct s_141b81270_33 *)sub_1406ffce0(v7);
                v8->f0x10_32 = v8->f0x0_32;
            }
        }
    }
    if ((uint8_t)a4 != 0) {
        v9 = (struct s_140741c50_0 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v9 != NULL) {
            v10 = (void *)v9 + 8144;
            sub_1409e5b40(v10, sub_1432029e0, v9);
            sub_141224ce0(v10, sub_143202a60, v9);
            sub_14570f780(v10);
            v11 = a1->f0x0_32 & 0xfffbffff;
            a1->f0x0_32 = v11;
            if ((a1->f0x4_8 & 0xf) == 0) {
                v12 = v11 | 0x80000;
            } else {
                v13 = sub_140741c50(v9);
                v12 = ((uint32_t)(uint8_t)v13 << 19) | (a1->f0x0_32 & 0xfff7ffff);
            }
            a1->f0x0_32 = v12;
        }
    }
    v14 = sub_1407002f0(a2);
    v15 = a1->f0x4_8;
    if (v15 != 0) {
        sub_145d9f790(&local_80, a2, (uint32_t)v14, (v15 & 0xf) != 0);
        if (((uint8_t)v1 & 0xf0) != 0 && (a1->f0x4_8 & 0xf) != 0) {
            if (0.5f > as_f32((uint32_t)sub_141b65290(a1))) {
                local_80 = (local_80 & 0xfffffff0) | (a1->f0x200_32 & 0xf);
                a1->f0x2_8 = a1->f0x2_8 | 0x1c;
            }
        }
        a1->f0x200_32 = local_80;
    }
    v16 = a1->f0x1e4_32;
    if (v16 != 0 && a1->f0x1fc_32 != 1) {
        local_79 = v16;
        sub_140d83df0((void *)a1 + 488, &local_79, 0x55759ac2, a2);
    }
    v17 = a1->f0x0_32;
    if ((v17 >> 12) & 1) {
        a1->f0x0_32 = v17 & 0xffffefff;
    }
    ((void (*)(FD_ANYARGS))sub_141b98a30)(a2,   &v18);
    v19 = a1->f0x4_32;
    v20 = *(float_u *)(g_14616c700 + ((uint64_t)(((uint8_t)v19 & 0xf) == 0) << 2)) / as_f32((uint32_t)v18);
    if (a3 == NULL) {
        v21 = v19;
    } else {
        v22 = sub_1411d3de0(a3->f0x0_32, a3->f0x38_32);
        v23 = sub_140fc8c60(a3);
        v21 = a1->f0x4_32;
        v20 = f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.1f / as_f32((uint32_t)v18)), 0, 32), (uint128_t)as_u32(v20), v23)) - as_f32((uint32_t)v22), 0.0f);
    }
    if ((v21 & 0xc0) != 0) {
        v20 = f32_max_x86(v20, 0.45f);
    }
    a1->f0x14_f32 = v20;
    a1->f0x18_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20)), insert128(0x3f800000, as_u32(1.0f / v20), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    a1->f0x1c_32 = 0;
    a1->f0x1_8 = a1->f0x1_8 | 4;
    a1->f0x8_32 = 0;
    v24 = *(uint32_u *)&g_14abbef40;
    a1->f0x10_32 = v24;
    a1->f0xc_32 = v24;
    v25 = sub_144e6ea40(a2->f0x9c_32);
    if (v25 == 0) {
        return v25;
    }
    v26 = (struct s_140066b50_0 *)sub_144e6e9f0(v25);
    local_81 = (uint8_t)sub_140066b50(v26, 0x9f7b50e0);
    local_82 = (uint8_t)sub_140066b50(v26, 0x4597a91);
    v27 = a1->f0x200_32;
    if ((v27 & 0xf) != 2) {
        local_82 = 0;
    } else if ((uint32_t)v14 == 1) {
        local_82 = 1;
        if ((v27 & 0xf0) == 32) {
            local_81 = 1;
            goto L_141b814ea;
        }
        local_81 = 0;
        goto L_141b814ea;
    }
    if ((v27 & 0xf0) != 32) {
        local_81 = 0;
    } else if ((uint32_t)v14 == 1) {
        local_81 = 1;
    }
L_141b814ea:
    sub_140264ac0(v26, 0x27d8b73e, &local_81, 0x8000);
    sub_140264ac0(v26, 0x51f06b7, &local_82, 0x8000);
    v25 = sub_143200060(v26);
    if ((uint8_t)v25 != 0) {
        a1->f0x2_8 = a1->f0x2_8 | 0x20;
    }
    return v25;
}
