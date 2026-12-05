#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141885e90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140030e40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006a130.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14017c310.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1402651e0.h"
#include "unsorted/1402651f0.h"
#include "unsorted/140265230.h"
#include "unsorted/1402653d0.h"
#include "unsorted/1402a45b0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140437800.h"
#include "unsorted/140465670.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404dccd0.h"
#include "unsorted/1405ec1b0.h"
#include "unsorted/140679b40.h"
#include "unsorted/1408c6bd0.h"
#include "unsorted/1408d04d0.h"
#include "unsorted/1409d4c00.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/140aef580.h"
#include "unsorted/140bd3520.h"
#include "unsorted/140c3e170.h"
#include "unsorted/140e76d90.h"
#include "unsorted/1410f0560.h"
#include "unsorted/1411c3d80.h"
#include "unsorted/1417b1f60.h"
#include "unsorted/1417b21a0.h"
#include "unsorted/1418f4000.h"
#include "unsorted/14192a9a0.h"
#include "unsorted/141d100d0.h"
#include "unsorted/14347f1f0.h"
#include "unsorted/1436233d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eadd50.h"
#include "unsorted/144eade40.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/144fb8210.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/145091b60.h"
#include "unsorted/145126410.h"
#include "unsorted/145155df0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452444e0.h"
#include "unsorted/145244870.h"
#include "unsorted/1452503a0.h"
#include "unsorted/14529f340.h"
#include "unsorted/145404590.h"
#include "unsorted/14546c910.h"
#include "unsorted/145647140.h"
#include "unsorted/1457d04e0.h"
#include "unsorted/1457d0560.h"

int32_t class_146417250::vf27(uint32_t a2, uint32_t a3)
{
    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_141887e70(this);
            }
            break;
        case 1:
            if (a3 == 2) {
                sub_1434805e0(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_14347f740(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14347f710(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1408d0550(((struct s_1401774e0_36 *)(this)));
                return 0;
            }
            if (a3 == 1) {
                return sub_1434806b0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143480640(this);
            return 0;
        case 3:
            if (a3 == 1) {
                return sub_1418860e0(this);
            }
            if (a3 == 2) {
                sub_1408d0550(((struct s_1401774e0_36 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141885fa0(this);
            return 0;
        case 4:
            if (a3 == 1) {
                return sub_141886a10(this);
            }
            if (a3 == 2) {
                sub_141886040(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141886250(this);
            return 0;
        case 5:
            return 1;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_141885fa0(struct class_146417250 *a1)
{
    struct s_141885fa0_33 *v1;
    uint128_t v2;
    struct s_141885fa0_32 *v3;
    struct s_141885fa0_34 *v4;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_141885fa0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296))) == 0 || (v1->f0x170_32 & 0x800) != 0) {
        v2 = *(uint64_u *)&g_14aaf3f98;
        v3 = (struct s_141885fa0_32 *)a1->f0x10_64;
        local_38 = *(uint64_u *)&g_14aaf3fa0;
        local_28 = v2;
        sub_140aef9d0(v3, &local_28, &local_38);
        v4 = (struct s_141885fa0_34 *)sub_1418874f0(((struct s_1401774e0_36 *)(a1)));
        if (v4 != NULL) {
            a1->f0x2bf_8 = (v4->f0xec_8 >> 1) & 1;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_141886040(struct class_146417250 *a1)
{
    struct s_141886040_32 *v1;
    struct s_141886040_33 *v2;
    uint64_t v3, v4;
    struct s_1400b25e0_0 *v5;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_141886040_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_141886040_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((v2->f0x16c_8 & 2) == 0) {
            v3 = 0;
        } else {
            v3 = v2->f0x1210_64;
        }
        if (v3 == sub_1418874c0(((struct s_1401774e0_36 *)(a1)))) {
            sub_1417b21a0(a1);
        }
    }
    v4 = sub_144e6ea40(v1->f0x9c_32);
    if (v4 != 0) {
        v5 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v4)));
        sub_1402191e0(v5, 0xfad4de22);
        sub_1400b25e0(v5, 0xb0c0e0e5);
    }
    sub_144ecf9b0(); return;
}

int32_t sub_1418860e0(struct class_146417250 *a1)
{
    struct s_1418860e0_32 *v1, *v8;
    uint32_t v2, v4, v9;
    struct s_1418860e0_33 *v3;
    struct s_1418860e0_34 *v5;
    uint64_t v6;
    uint128_t v7;
    struct s_1418860e0_35 *v10;
    void *v11;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1418860e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_1418860e0_33 *)sub_1418874f0(((struct s_1401774e0_36 *)(a1)));
    if (v3 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_1418860e0_34 *)sub_144d9f7c0(v4);
    v6 = sub_144da10f0(v4);
    if (v5 == NULL || v6 == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if ((uint8_t)sub_141887660(((struct s_1401774e0_36 *)(a1))) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 6);
        v2 = 1;
    } else {
        if (a1->f0xd4_f32 > 1.5f) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        v7 = *(uint64_u *)&g_14aaf3f98;
        v8 = (struct s_1418860e0_32 *)a1->f0x10_64;
        local_58 = *(uint64_u *)&g_14aaf3fa0;
        local_48 = v7;
        sub_140aef9d0(v8, &local_48, &local_58);
        v9 = v5->f0x149c_32;
        v10 = (struct s_1418860e0_35 *)sub_144edcaf0(v5);
        if ((v9 <= 4 && (lshr8(30, (uint8_t)v9 & 0x1f) & 1) == 0 && v10->f0xc_32 == 0) || (int8_t)v3->f0xec_8 <= -1) {
            v11 = ((char *)((void *)v5)) + 8144;
            sub_140bd3520(((struct s_140030170_0 *)(v11)));
            sub_1409d4f50(((struct s_140030170_0 *)(v11)), 64);
            sub_1409e5b40(v11, ((uint64_t)(sub_14347f5e0)), a1);
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 4);
        }
        sub_141887710(((struct s_1401774e0_36 *)(a1)), ((struct s_140007b80_0 *)(local_38)));
        sub_1418875a0(((struct class_146400d50 *)(((char *)((void *)a1)) + 784)), ((struct s_1418877e0_2 *)(local_38)));
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

void sub_141886250(struct class_146417250 *a1)
{
    struct s_141886250_32 *v1, *v9;
    struct s_141886250_33 *v2;
    void *v3;
    uint128_t v4, v7, v8, v12, v13;
    uint64_t v5, v6, v10;
    struct s_14017c310_0 *v11;
    float v14, v15;
    uint8_t local_c8[25];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_141886250_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if (sub_144d9f7c0(v1->f0x9c_32) == 0) {
        sub_144ecf9b0();
        return;
    }
    v2 = (struct s_141886250_33 *)sub_1418874f0(((struct s_1401774e0_36 *)(a1)));
    if (v2 != NULL) {
        a1->f0x2be_8 = (uint8_t)~v2->f0xec_8 >> 7;
        sub_1418864d0(a1, ((struct s_1418864d0_1 *)(v2)));
        local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        sub_1402651f0(v1->f0x9c_32, &local_a8);
        v3 = ((char *)((void *)a1)) + 576;
        sub_140066dc0(((struct s_140066dc0_0 *)(v3)));
        v4 = *(uint128_t *)v3;
        v5 = ((uint64_t)(sub_144eade40(((struct s_14002cd70_0 *)(v1->f0x38_64)))));
        v6 = sub_1418874c0(((struct s_1401774e0_36 *)(a1)));
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 624);
        *(uint128_t *)local_c8 = 0;
        *(uint64_u *)&local_c8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_c8[24] = 2;
        local_68 = v7;
        sub_1452444e0(local_c8, &local_68);
        local_48 = v4;
        sub_1410f09a0(v1, ((struct s_1400044d0_32 *)(&local_48)), ((struct s_140003340_34 *)(local_c8)), 1, v6, v5);
        v8 = *(uint64_u *)&g_14aaf3f98;
        v9 = (struct s_141886250_32 *)a1->f0x10_64;
        local_88 = *(uint64_u *)&g_14aaf3fa0;
        local_78 = v8;
        sub_140aef9d0(v9, &local_78, &local_88);
        v10 = sub_144e6ea40(v1->f0x9c_32);
        if (v10 != 0) {
            v11 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v10)));
            *(uint8_t *)local_c8 = 1;
            sub_140264ac0(v11, 0xfad4de22, local_c8, 0x8000);
            local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_98, &local_58);
            v12 = v_fsub32x4(v4, local_58);
            v13 = v_fmul32x4(v12, v12);
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            *(uint32_u *)local_c8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
            sub_14017c310(v11, 0xb0c0e0e5, local_c8, 0x8000);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_a8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint32_u *)local_c8 = 0;
                sub_14017c310(v11, 0xb8d299a5, local_c8, 1);
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_1418864d0(struct class_146417250 *a1, struct s_1418864d0_1 *a2)
{
    void *v1;
    struct s_1418864d0_32 *v2;
    uint64_t v3;
    struct s_144eadd50_3 *v4;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((char *)((void *)a1)) + 464;
    sub_1418866a0(a1, v1);
    v2 = (struct s_1418864d0_32 *)a1->f0x10_64;
    v3 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_144eadd50_3 *)sub_144eade40(((struct s_14002cd70_0 *)(v2->f0x38_64)));
    v5 = a2->f0x90_32;
    v6 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)(((char *)((void *)a2)) + 48));
    local_68 = v6;
    sub_144eadd50(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 640)), &local_68, 0, v4);
    sub_141886690(&local_78, v2);
    v7 = v_shuffle32x4(v6, local_78, 4, 5, 2, 7);
    local_78 = v7;
    sub_144eadd50(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 512)), &local_78, 0, v4);
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v3))))), &local_98, 1);
    *(uint128_t *)(((char *)((void *)a1)) + 560) = local_98;
    a1->f0x2b0_32 = *(uint32_u *)&g_14abbef40;
    local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_88, &local_98);
    *(uint128_t *)(((char *)((void *)a1)) + 496) = local_98;
    a1->f0x32c_32 = a2->f0xd4_32;
    if (v5 != 1) {
        if (v5 != 2) {
            if (v5 == 3) {
                sub_143480a40(a1, a2);
            }
        } else {
            sub_1457d0560(a1, a2);
        }
    } else {
        sub_1418866b0(a1, a2);
    }
    v8 = v_fsub32x4(v7, v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    a1->f0x2bc_8 = 1.1920929e-7f >= f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11));
    return;
}

void sub_141886690(void *a1, struct s_1418f4000_1 *a2)
{
    sub_1418f4000(a1, a2, 1); return;
}

uint128_t sub_1418866a0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)(a1)) + 480);
    *(uint128_t *)a2 = v1;
    return v1;
}

float sub_1418866b0(struct class_146417250 *a1, struct s_1418866b0_1 *a2)
{
    void *v1, *v3;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v23, v24;
    struct s_144eadd50_3 *v5;
    uint32_t v20, v22;
    float v25, v26;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[20];
    uint128_t local_78;

    if (1.1920929e-7f > a2->f0x40_f32) {
        return 1.1920929e-7f;
    }
    v1 = ((char *)((void *)a1)) + 512;
    sub_140066dc0(((struct s_140066dc0_0 *)(v1)));
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)a1)) + 640;
    sub_140066dc0(((struct s_140066dc0_0 *)(v3)));
    v4 = *(uint128_t *)v3;
    v5 = (struct s_144eadd50_3 *)sub_144eade40(((struct s_14002cd70_0 *)(*(uint64_u *)(a1->f0x10_64 + 56))));
    v6 = v_shuffle32x4(v2, *(uint128_u *)(((char *)((void *)a2)) + 160), 4, 5, 2, 3);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 1, 6, 4), *(uint128_u *)(((char *)((void *)a1)) + 464));
    local_78 = v7;
    sub_144eadd50(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 576)), &local_78, 0, v5);
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 176);
    *(uint128_t *)(((char *)((void *)a1)) + 624) = v8;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb4000000b4000000, 0xb4000000b4000000)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v2, u128(0x3400000034000000, 0x3400000034000000)))) & 3) == 0) {
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 560);
    } else {
        v10 = v_fsub32x4(v2, v4);
        v11 = v_fsub32x4(v7, v4);
        v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v10);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v11);
    }
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_t *)local_98 = 0;
    local_a8 = v9;
    sub_1452444e0(local_98, &local_a8);
    v20 = *(uint32_u *)&local_98[16];
    local_b8 = *(uint128_t *)local_98;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v20, 1,   &v21);
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_t *)local_98 = 0;
    local_c8 = v8;
    sub_1452444e0(local_98, &local_c8);
    v22 = *(uint32_u *)&local_98[16];
    local_d8 = *(uint128_t *)local_98;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v22, 1,   &v23);
    v24 = sub_141886930(a2->f0xd4_32, v21, v23);
    if (a1->f0x32c_32 <= 1) {
        a1->f0x32c_32 = (uint32_t)(as_f32((uint32_t)v24) > 0.0f) | 2;
    }
    v25 = as_f32((uint32_t)(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v26 = v25 * 1000.0f / a2->f0x40_f32;
    a1->f0x2b4_32 = f32_to_i64_trunc(v26);
    return v26;
}

float sub_141886930(uint32_t a1, float a2, float a3)
{
    float v1, v2, v4;
    uint128_t v3, v5, v6;

    v1 = a3 - a2;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    if (a1 == 1) {
        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v5 = insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32((uint32_t)v5)), 0, 32);
    } else if (a1 == 3) {
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5)), v5, insert128(v5, as_u32(as_f32((uint32_t)v5) + 6.2831855f), 0, 32));
    } else if (a1 == 2) {
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5)), insert128(v5, as_u32(as_f32((uint32_t)v5) + -6.2831855f), 0, 32), v5);
    }
    return as_f32((uint32_t)v5);
}

int32_t sub_141886a10(struct class_146417250 *a1)
{
    struct s_141886a10_32 *v1;
    uint32_t v2, v7, v8, v18, v20, v67, v69, v73, v87, v88;
    uint64_t v3, v12, v28, v32;
    struct s_141886a10_33 *v4;
    uint128_t v5, v16, v17, v19, v21, v24, v26, v31, v33, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v66, v68, v70,
        v71, v74, v77, v79, v80, v81, v82;
    struct s_141886a10_34 *v6;
    uint8_t v9, v13, v29, v35;
    struct s_141886a10_35 *v10;
    struct s_141886a10_36 *v11;
    struct s_141886a10_43 *v14;
    void *v15, *v30, *v36, *v63, *v64, *v65, *v89;
    float v22, v23, v25, v62, v75, v76, v78, v83, v84, v85;
    struct s_144fb8210_0 *v27;
    int32_t v34;
    struct s_141886a10_38 *v72;
    struct s_141886a10_39 *v86;
    uint64_t local_180;
    uint8_t local_178[48];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[8];
    uint128_t local_a8;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_141886a10_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    local_180 = v3;
    if (v3 == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v4 = (struct s_141886a10_33 *)sub_1418874f0(((struct s_1401774e0_36 *)(a1)));
    if (v4 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if ((uint8_t)sub_141887660(((struct s_1401774e0_36 *)(a1))) != 0) {
        sub_143480970(a1);
        v2 = 1;
    } else {
        if (a1->f0x334_32 == -1) {
            if (a1->f0xd4_f32 > 1.5f) {
                v2 = 1;
                sub_144ecf9b0();
                return v2;
            }
        }
        if (v4->f0x90_32 == 2) {
            sub_1457d0560(a1, v4);
            v5 = *(uint128_t *)(((char *)((void *)a1)) + 624);
            *(uint128_t *)local_178 = 0;
            *(uint64_u *)&local_178[16] = 0x3f00000000000000;
            *(uint8_t *)&local_178[24] = 2;
            local_c8 = v5;
            sub_1452444e0(local_178, &local_c8);
            sub_1457d04e0(v1->f0x9c_32, ((struct s_140030e40_0 *)(local_178)));
        }
        v6 = (struct s_141886a10_34 *)local_180;
        v7 = v6->f0x1b8_32;
        if ((uint8_t)sub_145126dc0(v7, (uint8_t)v6->f0x1bc_32) != 0) {
            v8 = ~v7;
            v9 = (v8 & 0xc1000) != 0;
        } else {
            v9 = 0;
        }
        v10 = (struct s_141886a10_35 *)sub_140265230(v1->f0x9c_32);
        v11 = (struct s_141886a10_36 *)sub_141887560(v1->f0x9c_32);
        v12 = sub_1418874c0(((struct s_1401774e0_36 *)(a1)));
        if (v11 != NULL && v11->f0x830_64 == v12) {
            if ((v4->f0xed_8 & 1) == 0) {
                v13 = 1;
            } else {
                v14 = (struct s_141886a10_43 *)sub_145128070(((void *)(local_180)));
                v15 = ((char *)((void *)a1)) + 624;
                v16 = *(uint128_t *)v15;
                *(uint128_t *)local_178 = 0;
                *(uint32_u *)&local_178[16] = 0;
                local_d8 = v16;
                sub_1452444e0(local_178, &local_d8);
                v17 = *(uint128_t *)v14;
                v18 = v14->f0x10_32;
                *(ptr_u *)&local_178[40] = v14;
                v13 = 1;
                local_e8 = v17;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v18, 1,   &v19);
                v20 = *(uint32_u *)&local_178[16];
                local_f8 = *(uint128_t *)local_178;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v20, 1,   &v21);
                v22 = as_f32((uint32_t)v19) - as_f32((uint32_t)v21);
                v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v24 = fmodf(v23 + v22, 6.2831855f);
                v25 = as_f32((uint32_t)v24) - v23;
                v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
                if (f32_max_x86(as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v26)) > 0.08726646f) {
                    v27 = ((struct s_140030e40_0 *)(*(ptr_u *)&local_178[40]));
                    *(ptr_u *)&local_178[32] = v15;
                    sub_144fb81a0(v27, &local_148, 1);
                    *(uint128_t *)*(uint64_u *)&local_178[32] = local_148;
                }
            }
        } else {
            v13 = 0;
        }
        v28 = *(uint64_u *)(local_180 + 5648);
        if (v10 == NULL || v10->f0x8f0_64 != v12) {
            if (a1->f0x338_32 == 2) {
                if (v28 == v12) {
                    sub_14004f4b0(((void *)(local_180)));
                }
            } else {
                v29 = v9 | v13;
                if (v29 != 0 || v28 == v12) {
                    v30 = ((char *)((void *)a1)) + 576;
                    sub_140066dc0(((struct s_140066dc0_0 *)(v30)));
                    v31 = *(uint128_t *)v30;
                    v32 = ((uint64_t)(sub_144eade40(((struct s_14002cd70_0 *)(v1->f0x38_64)))));
                    v33 = *(uint128_t *)(((char *)((void *)a1)) + 624);
                    *(uint128_t *)local_178 = 0;
                    *(uint64_u *)&local_178[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_178[24] = 2;
                    local_108 = v33;
                    sub_1452444e0(local_178, &local_108);
                    local_a8 = v31;
                    sub_1410f09a0(v1, ((struct s_1400044d0_32 *)(&local_a8)), ((struct s_140003340_34 *)(local_178)), 1, v12, v32);
                    v9 = (uint8_t)(uint64_t)local_178;
                } else {
                    a1->f0x328_32 = 4;
                    v9 = v29;
                }
            }
        }
        v34 = a1->f0x338_32;
        v35 = 1;
        if (v34 < 16384) {
            if (v34 == 2) {
                if (a1->f0x2c1_8 != 1) {
                    v11 = (struct s_141886a10_36 *)sub_1436233d0(v1->f0x9c_32);
                    if (v11 != NULL) {
                        v36 = ((char *)((void *)a1)) + 640;
                        sub_140066dc0(((struct s_140066dc0_0 *)(v36)));
                        v37 = *(uint128_t *)(((char *)((void *)v11)) + 1952);
                        v38 = *(uint128_t *)v36;
                        v39 = v_fmul32x4(v37, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v40 = (v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v41 = v_ftosi_rtz32x4(v_fadd32x4(v39, v40));
                        v42 = v_sitof32x4(v41);
                        v43 = v_fmuladd32x4(v42, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v42, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v37, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v44 = v_fmul32x4(v43, v43);
                        v45 = v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v43);
                        v46 = v41 & u128(0x100000001, 0x100000001);
                        v47 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v48 = v_select32x4(v_eq32x4(v46, 0), v45, v47);
                        v49 = v_select32x4(v_sub32x4(0, v46), v45, v47);
                        v50 = v_select32x4(v_eq32x4(v41 & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v51 = v_select32x4(v_eq32x4(v_sub32x4(v41, v_eq32x4(v40, v40)) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v52 = (uint32_t)v50;
                        v53 = (uint32_t)v51;
                        v54 = v_shuffle32x4(v50, v51, 2, 2, 6, 6);
                        v55 = v_shuffle32x4(v51, v50, 2, 2, 6, 6);
                        v56 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v51, 1, 1, 5, 5), v_shuffle32x4(v53, v53, 0, 0, 0, 0)), v_shuffle32x4(v54, v54, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v51, v50, 1, 1, 5, 5)), v_shuffle32x4(v55, v55, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                        v57 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
                        v58 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
                        v59 = v_fmuladd32x4(v58, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v57, u128(0x3f800000, 0x0)));
                        v60 = v_fadd32x4(v59, v59);
                        v61 = v_fadd32x4(v_fmuladd32x4(v60, v_shuffle32x4(v56, v56, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v58), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v57)));
                        v62 = as_f32((uint32_t)as_u128(atan2f(v61 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v61, v61, 1, 1, 3, 3))));
                        goto L_b20;
                    }
                }
                a1->f0x328_32 = 7;
                v38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                v62 = 0.0f;
                v11 = NULL;
                goto L_b20;
            }
            if (v34 != 8192) {
                v38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                v62 = 0.0f;
                v11 = NULL;
                goto L_b20;
            }
        } else if (v34 != 16384) {
            if (v34 != 32768) {
                v38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                v62 = 0.0f;
                v11 = NULL;
                goto L_b20;
            }
            if (a1->f0x2c1_8 != 1 && v11 != NULL) {
                v63 = ((char *)((void *)v11)) + 1984;
                sub_140066dc0(((struct s_140066dc0_0 *)(v63)));
                v38 = *(uint128_t *)v63;
                v64 = ((char *)((void *)v11)) + 2032;
                sub_1402653d0(((struct s_140030e40_0 *)(v64)));
                sub_144fb81a0(((struct s_140030e40_0 *)(v64)), local_b8, 1);
                v62 = as_f32((uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)local_b8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_b8[4])));
                v35 = (v11->f0xd0_32 & 0x1fc0000) != 0x40000;
                goto L_b20;
            }
            a1->f0x328_32 = 6;
            v38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            v62 = 0.0f;
            v11 = NULL;
            goto L_b20;
        }
        if (a1->f0x2c1_8 != 1) {
            v11 = (struct s_141886a10_36 *)sub_140265230(v1->f0x9c_32);
            if (v11 != NULL) {
                if (v11->f0x8f0_64 != v12) {
                    v38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    v62 = 0.0f;
                    goto L_b20;
                }
                sub_140066dc0(((struct s_140066dc0_0 *)(((char *)((void *)v11)) + 2096)));
                v38 = *(uint128_t *)&v11->f0x830_64;
                v65 = ((char *)((void *)v11)) + 2144;
                sub_145127250(((struct s_1406046d0_16 *)(v65)));
                v66 = *(uint128_t *)v65;
                *(uint64_u *)&local_178[16] = 0x3f00000000000000;
                local_148 = v66;
                sub_145244870(local_178, &local_148);
                v67 = *(uint32_u *)&local_178[16];
                local_118 = *(uint128_t *)local_178;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v67, 1,   &v68);
                v62 = as_f32((uint32_t)v68);
                goto L_b20;
            }
        }
        a1->f0x328_32 = 5;
        v38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        v62 = 0.0f;
        v11 = NULL;
    L_b20:
        if (a1->f0x328_32 == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v69 = 0;
            } else {
                local_128 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_128, local_178);
                v70 = v_fsub32x4(v38, *(uint128_u *)local_178);
                v71 = v_fmul32x4(v70, v70);
                if (!(0.0025000002f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))))) {
                    v69 = 0;
                } else {
                    v72 = (struct s_141886a10_38 *)sub_144ecfea0(((void *)(local_180)));
                    v73 = v72->f0x10_32;
                    local_138 = *(uint128_t *)v72;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v73, 1,   &v74);
                    v75 = v62 - as_f32((uint32_t)v74);
                    v76 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v75), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v77 = fmodf(v76 + v75, 6.2831855f);
                    v78 = as_f32((uint32_t)v77) - v76;
                    v79 = v_select32x4(insert128(v77, (uint32_t)-(int32_t)(v78 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v77, as_u32(v78), 0, 32));
                    if (((v35 ^ 1) | !(0.025f > f32_max_x86(as_f32((uint32_t)(v79 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v79)))) != 0) {
                        v69 = 0;
                    } else {
                        a1->f0x328_32 = 1;
                        v69 = 1;
                    }
                }
            }
            if (a1->f0x338_32 != 0) {
                sub_145404590(v1->f0x9c_32, local_178);
                v80 = *(uint128_t *)local_178;
                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))))) {
                    a1->f0x2b8_32 = 0;
                } else {
                    v83 = a1->f0x2b8_f32 + *(float_u *)&g_14abbef4c;
                    a1->f0x2b8_f32 = v83;
                    if (v83 > 0.15f && (v4->f0xec_8 & 0x40) != 0) {
                        a1->f0x328_32 = 3;
                    }
                }
                v69 = a1->f0x328_32;
            }
            if (a1->f0x338_32 != 0 && v69 == 0 && (v4->f0xed_8 & 4) != 0 && *(uint8_t *)(local_180 + 5116) == 1) {
                v84 = *(float_u *)(local_180 + 4984);
                if (0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v84) ^ u128(0x8000000080000000, 0x8000000080000000))), v84)) {
                    v85 = *(float_u *)(local_180 + 4952);
                    if (0.01f >= f32_max_x86(as_f32(as_u32(v85) ^ 0x80000000), v85)) {
                        a1->f0x328_32 = 1;
                    }
                }
            }
        }
        sub_141887710(((struct s_1401774e0_36 *)(a1)), ((struct s_140007b80_0 *)(local_178)));
        sub_1418875a0(((struct class_146400d50 *)(((char *)((void *)a1)) + 784)), ((struct s_1418877e0_2 *)(local_178)));
        if (a1->f0x328_32 == 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 6);
        if (v11 == NULL || (v4->f0xec_8 & 0x40) == 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        v86 = (struct s_141886a10_39 *)v11->f0x290_64;
        if (v86 == NULL) {
            v87 = 0;
            v88 = 0;
        } else {
            v87 = v86->f0x30_32;
            v88 = v86->f0x8_32;
        }
        if (v87 != a1->f0x338_32 || v88 != a1->f0x33c_32) {
            v2 = 0;
        } else {
            v89 = (void *)(local_180 + 8144);
            sub_1409d4f50(((struct s_140030170_0 *)(v89)), 64);
            sub_1402651e0(((struct s_140030170_0 *)(v89)));
            sub_140bd3520(((struct s_140030170_0 *)(v89)));
            v2 = 0;
        }
    }
    sub_144ecf9b0();
    return v2;
}

uint64_t sub_1418874c0(struct s_1418874f0_0 *a1)
{
    struct s_1418874c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1418874c0_32 *)sub_1418874f0(a1);
    if (v1 != NULL) {
        v2 = v1->f0xf0_64;
        a1 = (struct s_1418874f0_0 *)(v2 != 0 ? v2 : (uint64_t)a1);
    }
    return (uint64_t)a1;
}

void *sub_1418874f0(struct s_1418874f0_0 *a1)
{
    struct s_1418874f0_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return NULL;
    }
    v1 = (struct s_1418874f0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145091b60(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if ((uint8_t)VCALL(v3, 1)(v3, 0x2ebef6f0)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

void *sub_141887560(uint32_t a1)
{
    struct s_141887560_32 *v1;
    void *v2;

    v1 = (struct s_141887560_32 *)sub_1452503a0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (v1->f0xd0_32 & 0x7ff) == 271 ? (void *)v1 : NULL;
    }
    return v2;
}

void sub_1418875a0(struct s_1418875a0_0 *a1, struct s_1418877e0_2 *a2)
{
    uint32_t v1, v2;
    struct s_1418875f0_0 *v3;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        sub_14192a9a0(a1, a1->f0x10_32, ((struct s_1400016d0_33 *)(a1->f0x0_64)));
        v2 = a1->f0x14_32;
    } else {
        v2 = v1;
    }
    if (v2 == 1) {
        v3 = (struct s_1418875f0_0 *)a1->f0x8_64;
        if (v3 != NULL) {
            sub_1418875f0(v3, a2); return;
        }
    }
    return;
}

void sub_1418875f0(struct s_1418875f0_0 *a1, struct s_1418877e0_2 *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1418875f0_32 *v3;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 != 0) {
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)v1));
        if (v3 != NULL) {
            v4 = sub_144e6ea40(v3->f0x9c_32);
            if (v4 != 0) {
                sub_1418877e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), (uint64_t)v2 | 0x500000000, a2);
                a1->f0x14_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return;
}

int32_t sub_141887660(struct s_141887660_0 *a1)
{
    struct s_141887660_32 *v1;
    uint128_t v2, v3, v4, v5;
    uint32_t v6, v7;
    struct s_14067a5a0_0 *v8;
    uint128_t local_28;

    v1 = (struct s_141887660_32 *)sub_1418874f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xec_8 & 4) == 0) {
        return 0;
    }
    sub_141887e00(a1, &local_28);
    v2 = local_28;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5))) {
        return 0;
    }
    v6 = a1->f0x338_32;
    v7 = ((uint64_t)&local_28 & 0xffffffffffffff00) | 1;
    if (v6 != 0x4000 && v6 != 8192) {
        return v7;
    }
    v8 = (struct s_14067a5a0_0 *)sub_140265230(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v8 == NULL) {
        return v7;
    }
    if ((uint8_t)sub_14067a5a0(v8) == 0) {
        return v7;
    }
    return 0;
}

void sub_141887710(struct s_141887710_0 *a1, struct s_141887710_1 *a2)
{
    struct s_141887710_0 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v6;
    struct s_140e76d90_0 *v5;
    uint8_t local_30[16];

    a2->f0x8_64 = 1;
    a2->f0x0_64 = 0x3f00000000000000;
    if (a1->f0x2bf_8 != 1) {
        return;
    }
    v1 = NULL;
    do {
        v1 = ((struct s_1401774e0_36 *)(*(ptr_u *)((v1 == NULL ? (uint64_t)a1 : (uint64_t)v1) + 24)));
        if (v1 == NULL) {
            return;
        }
        if ((uint8_t)VCALL(v1, 47)(v1)   == 0) {
            v2 = 0;
        } else {
            v3 = (void *)VCALL(v1, 52)(v1);
            v2 = (uint8_t)VCALL(v3, 138)(v3);
        }
        v4 = VCALL(v1, 47)(v1);
    } while (v2 == 0 || (uint8_t)v4 == 0);
    if ((uint8_t)VCALL(v1, 47)(v1)   != 0) {
        v5 = (struct s_140e76d90_0 *)VCALL(v1, 52)(v1);
        sub_140e76d90(v5, ((struct s_14055a920_0 *)(local_30)));
        v6 = *(uint64_u *)&local_30[8];
        a2->f0x0_64 = *(uint64_u *)local_30;
        a2->f0x8_64 = v6;
    }
    return;
}

void sub_1418877e0(struct s_1418877e0_0 *a1, uint64_t a2, struct s_1418877e0_2 *a3)
{
    uint32_t v1, v2, v5, v8, v11, v12, v15, v16, v17, v19, v21, v22, v26, v34, v38, v40, v43, v44, v46,
        v48, v49, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v64, v65, v68, v69, v70, v71, v72,
        v73, v74, v79, v81, v86, v88, v90;
    bool v3, v87, v92, v96;
    struct s_1418877e0_32 *v4;
    uint64_t v6, v7, v18, v23, v36, v41, v75, v76, v77, v78, v80, v83, v85;
    void *v9, *v13, *v24, *v30, *v32, *v35, *v37, *v42, *v45, *v50, *v61, *v66, *v82, *v84;
    uint128_t v10, v14, v47, v51, v63, v67;
    float v20, v25, v28, v29;
    uint8_t v27, v33, v39;
    uint16_t v31;
    int64_t v89, v91, v93, v94, v95;
    uint64_t local_68;
    uint8_t local_60[17];
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    local_68 = (uint64_t)a1;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x4070_32;
            v3 = v1 == v2;
            a1->f0x4070_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_1418877e0_32 *)local_68;
            local_48 = a2;
            v5 = v4->f0x3840_32;
            if (v5 != 0) {
                v6 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ 5) * 0x9ddfea08eb382d69;
                v7 = ((v6 >> 47) ^ v6 ^ 5) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
                v9 = (void *)v4->f0x3850_64;
                v10 = (uint8_t)v8 & 0x7f;
                v11 = v8 >> 7;
                for (;;) {
                    v12 = v11 & (v5 - 1);
                    v13 = ((char *)(v9)) + (uint64_t)v12 * 784;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            v18 = (uint64_t)v13 + 16 + v17 * 48;
                            if (*(uint32_u *)(v18 + 4) != 5 || *(uint32_u *)v18 != (uint32_t)a2) goto continue_141887992;
                            v19 = (v12 << 4) | v17;
                            if (v19 == -1) goto break_b33;
                            v20 = a3->f0x0_f32;
                            v21 = a3->f0xc_32;
                            v22 = a3->f0x8_32;
                            v23 = (v17 & 0xf) * 48 + ((uint64_t)v9 + (uint64_t)(v19 >> 4) * 784);
                            v24 = (void *)(v23 + 32);
                            v25 = *(float_u *)v24;
                            if (f32_lessgreater(v25, v20) || f32_unordered(v25, v20) || *(uint32_u *)(v23 + 44) != v21 || *(uint32_u *)(v23 + 40) != v22) {
                                v26 = a3->f0x4_32;
                                v27 = 12;
                            } else {
                                v28 = *(float_u *)(v23 + 36);
                                v29 = a3->f0x4_f32;
                                v26 = as_u32(v29);
                                v27 = ((f32_lessgreater(v28, v29) | f32_unordered(v28, v29)) << 3) | 4;
                            }
                            v30 = (void *)(v23 + 50);
                            v31 = *(uint16_u *)v30;
                            *(float_u *)v24 = v20;
                            *(uint32_u *)(v23 + 36) = v26;
                            *(uint32_u *)(v23 + 44) = v21;
                            *(uint32_u *)(v23 + 40) = v22;
                            *(uint16_u *)v30 = 0x8000;
                            v32 = (void *)(v23 + 48);
                            v33 = *(uint8_t *)v32;
                            *(uint8_t *)v32 = v33 & 0xfe;
                            if ((v33 & 6) == 0) {
                                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                            }
                            v34 = v4->f0x4_32;
                            if (v34 == 0) {
                                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                            }
                            v35 = (void *)v4->f0x8_64;
                            v36 = 0;
                            do {
                                v37 = ((char *)(v35)) + v36;
                                if (*(uint32_u *)v37 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(((char *)(v37)) + 5)) != 0 && ((*(uint8_t *)(((char *)(v37)) + 4) >> 3) & (uint8_t)(v31 != 0 ? (uint32_t)v27 : 6)) != 0) {
                                    sub_140437e10(((struct s_140437e10_0 *)(local_68)), a2, 0);
                                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                                }
                                v36 = v36 + 24;
                            } while (((uint64_t)v34 << 3) + ((uint64_t)v34 << 4) != v36);
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                        continue_141887992:
                            v38 = (v16 - 1) & v16;
                            v16 = v38;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b33:
            sub_141d100d0(((struct s_1410be730_0 *)(((char *)((void *)v4)) + 0x3840)), ((struct s_1400155c0_1 *)(local_60)), ((struct s_140005030_32 *)(&local_48)));
            v39 = *(uint8_t *)&local_60[16];
            if (v39 == 1) {
                v40 = *(uint32_u *)&local_60[12];
                v41 = (v40 & 0xf) * 48 + ((uint64_t)(v40 >> 4) * 784 + *(uint64_u *)local_60);
                *(uint64_u *)(v41 + 16) = a2;
                *(uint64_u *)(v41 + 32) = a3->f0x0_64;
                *(uint64_u *)(v41 + 40) = a3->f0x8_64;
                *(uint16_u *)(v41 + 50) = 0x8000;
                v42 = (void *)(v41 + 48);
                *(uint8_t *)v42 = *(uint8_t *)v42 & 0xc0;
            }
            v43 = v4->f0x880_32;
            if (v43 == 0) {
                v44 = 0;
            } else {
                v45 = (void *)v4->f0x890_64;
                v46 = v43 << 4;
                v47 = (uint8_t)a2 & 0x7f;
                v48 = (uint32_t)a2 >> 7;
                for (;;) {
                    v49 = v48 & (v43 - 1);
                    v50 = ((char *)(v45)) + (uint64_t)v49 * 144;
                    v51 = *(uint128_t *)v50;
                    v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v52 != 0) {
                        v53 = (uint16_t)v52;
                        do {
                            v54 = ctz32(v53);
                            if (*(uint32_u *)(((char *)(v50)) + ((uint64_t)v54 << 3) + 16) != (uint32_t)a2) goto continue_141887b4f;
                            v55 = v54 | (v49 << 4);
                            if (((v55 == v46) | (v55 == -1)) != 0) {
                                v44 = v46;
                                goto break_b50;
                            }
                            v56 = v55;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v45)) + (uint64_t)(v56 >> 4) * 144 + (v56 & 0xf)))) {
                                    v44 = v56;
                                    goto break_b50;
                                }
                                v57 = v56 + 1;
                                v56 = v57;
                            } while (v46 != v56);
                            v44 = v46;
                            goto break_b50;
                        continue_141887b4f:
                            v58 = (v53 - 1) & v53;
                            v53 = v58;
                        } while (v53 != 0);
                    }
                    if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) {
                        v44 = v46;
                        break;
                    }
                    v48 = v49 + 1;
                }
            }
        break_b50:
            v59 = *(uint32_u *)&g_149aa4190;
            if (v59 == 0) {
                v60 = 0;
            } else {
                v61 = *(ptr_u *)&g_149aa41a0;
                v62 = v59 << 4;
                v63 = (uint8_t)a2 & 0x7f;
                v64 = (uint32_t)a2 >> 7;
                for (;;) {
                    v65 = v64 & (v59 - 1);
                    v66 = ((char *)(v61)) + (uint64_t)v65 * 144;
                    v67 = *(uint128_t *)v66;
                    v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v68 != 0) {
                        v69 = (uint16_t)v68;
                        do {
                            v70 = ctz32(v69);
                            if (*(uint32_u *)(((char *)(v66)) + ((uint64_t)v70 << 3) + 16) != (uint32_t)a2) goto continue_141887c43;
                            v71 = v70 | (v65 << 4);
                            if (((v71 == v62) | (v71 == -1)) != 0) {
                                v60 = v62;
                                goto break_b64;
                            }
                            v72 = v71;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v61)) + (uint64_t)(v72 >> 4) * 144 + (v72 & 0xf)))) {
                                    v60 = v72;
                                    goto break_b64;
                                }
                                v73 = v72 + 1;
                                v72 = v73;
                            } while (v62 != v72);
                            v60 = v62;
                            goto break_b64;
                        continue_141887c43:
                            v74 = (v69 - 1) & v69;
                            v69 = v74;
                        } while (v69 != 0);
                    }
                    if (movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0)) != 0) {
                        v60 = v62;
                        break;
                    }
                    v64 = v65 + 1;
                }
            break_b64:
                v4 = (struct s_1418877e0_32 *)local_68;
            }
            v75 = (uint64_t)(v44 >> 4) * 144 + ((uint64_t)(v44 & 0xf) << 3) + 16;
            v76 = (uint64_t)(v43 & 0xfffffff) * 144 + 16;
            v77 = (uint64_t)(v59 & 0xfffffff) * 144 + 16;
            v78 = (uint64_t)(v60 >> 4) * 144 + ((uint64_t)(v60 & 0xf) << 3) + 16;
            if (v39 != 0) {
                v79 = *(uint32_u *)&local_60[12];
                v80 = (v79 & 0xf) * 48 + ((uint64_t)(v79 >> 4) * 784 + *(uint64_u *)local_60) + 48;
                *(uint8_t *)v80 = ((v78 != v77) << 2) | ((*(uint8_t *)v80 & 0xf9) | ((v75 != v76) << 1));
            }
            if (v75 == v76 && v78 == v77) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v81 = v4->f0x4_32;
            if (v81 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v82 = (void *)v4->f0x8_64;
            v83 = 0;
            do {
                v84 = ((char *)(v82)) + v83;
                if (*(uint32_u *)v84 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(((char *)(v84)) + 5)) != 0 && (*(uint8_t *)(((char *)(v84)) + 4) & 0x30) != 0) {
                    sub_140437e10(((struct s_140437e10_0 *)(local_68)), a2, 0);
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                }
                v83 = v83 + 24;
            } while (((uint64_t)v81 << 3) + ((uint64_t)v81 << 4) != v83);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
        }
        v85 = v1;
        v86 = a1->f0x4070_32;
        v87 = v1 == v86;
        a1->f0x4070_32 = v87 ? v1 + 0x10000 : v86;
        if (v1 != v86) {
            v1 = v87 ? v85 : (uint64_t)v86;
            continue;
        }
        v88 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v89 = a1->f0x4080_64;
        v90 = v88;
        while (v90 != 0) {
            if (v89 < 4294967296) {
                pause();
                v89 = a1->f0x4080_64;
            } else {
                v91 = a1->f0x4080_64;
                v92 = v89 == v91;
                a1->f0x4080_64 = v92 ? v89 + -4294967296 : v91;
                v93 = v92 ? v89 : v91;
                if (v89 == v93) goto L_b16;
                v89 = v93;
            }
            v90 = v90 - 1;
        }
        v94 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_60 = v94;
            for (; v94 <= 4294967295; v94 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4080, 1, local_60) != 0) goto L_b16;
            }
            v95 = a1->f0x4080_64;
            v96 = v94 == v95;
            a1->f0x4080_64 = v96 ? v94 + -4294967296 : v95;
            v94 = v96 ? v94 : v95;
        } while (*(uint64_u *)local_60 != (uint64_t)v94);
    L_b16:
        v1 = v85;
    }
}

void sub_141887e00(struct s_141887e00_0 *a1, void *a2)
{
    struct s_141887e00_0 *v1;
    uint64_t v2;

    v1 = NULL;
    for (;;) {
        v1 = ((struct s_1401774e0_36 *)(*(ptr_u *)((v1 == NULL ? (uint64_t)a1 : (uint64_t)v1) + 24)));
        if (v1 == NULL) break;
        if ((v1->f0xd0_32 & 0x7ff) == 14) {
            v2 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v2 == 0) break;
            sub_1404dccd0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), a2, 0xec4f9283); return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

int32_t sub_141887e70(struct class_146417250 *a1)
{
    struct s_141887e70_32 *v1;
    uint32_t v2, v7, v30;
    struct s_141887e70_33 *v3, *v46;
    uint8_t v4, v6;
    uint64_t v5, v39, v42, v43, v44, v45, v47, v51;
    v256_t v8, v9, v10, v11, v12, v13, v31, v32, v33, v34, v35, v36;
    void *v14, *v16, *v18, *v37, *v50;
    uint128_t v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    float v29;
    uint16_t v38, v49;
    struct s_141887e70_36 *v40, *v41;
    struct s_140437e10_0 *v48;
    uint8_t local_16a8[37];
    uint128_t local_1678;
    uint128_t local_1668;
    uint8_t local_1658[40];
    uint8_t local_1630[1133];
    uint8_t local_11b8[400];
    uint8_t local_1028[572];
    uint8_t local_de8[40];
    uint8_t local_dc0[1224];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    __chkstk();
    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_141887e70_32 *)sub_1418874f0(((struct s_1401774e0_36 *)(a1)));
    if (v1 == NULL) {
        v2 = 1;
    } else {
        sub_1418864d0(a1, ((struct s_1418864d0_1 *)(v1)));
        v3 = (struct s_141887e70_33 *)a1->f0x10_64;
        v4 = v1->f0xec_32;
        a1->f0x2bf_8 = (v4 >> 1) & 1;
        if ((v4 & 1) != 0) {
            sub_1417b20a0(v3, 0);
            v5 = 3;
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v5);
        } else {
            v6 = a1->f0x2bc_8;
            sub_143480d80(a1, v1);
            sub_1417b20a0(v3, 1);
            if (v6 != 1) {
                *(uint32_u *)&local_458[368] = 0;
                *(uint128_u *)&local_458[376] = 0;
                *(ptr_u *)&local_458[392] = local_2c8;
                *(uint32_u *)&local_458[384] = 6;
                *(uint64_u *)&local_2c8[48] = 128;
                *(uint32_u *)&local_2c8[568] = 0;
                sub_144f63ee0(((struct s_14010a590_0 *)(local_1658)));
                if (*(uint8_t *)(*(uint64_u *)local_1658 + 30) != 3) {
                    memcpy(local_8f8, local_1658, 1296);
                } else {
                    v7 = *(uint32_u *)&local_1658[36];
                    *(v256_u *)local_8f8 = *(v256_u *)local_1658;
                    *(uint64_u *)&local_8f8[32] = 256;
                    if (v7 != 0) {
                        if (v7 >= 257) {
                            *(uint32_u *)&local_8f8[32] = v7;
                        }
                        memcpy(local_8d0, local_1630, (uint64_t)v7 << 2);
                        *(uint32_u *)&local_8f8[36] = v7;
                    }
                    v8 = *(v256_u *)&local_1630[1056];
                    v9 = *(v256_u *)&local_1630[1088];
                    v10 = *(v256_u *)&local_1630[1024];
                    *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_1630[1101];
                    *(v256_u *)&local_8d0[1088] = v9;
                    *(v256_u *)&local_8d0[1056] = v8;
                    v11 = *(v256_u *)local_11b8;
                    v12 = *(v256_u *)&local_11b8[32];
                    *(v256_u *)&local_8d0[1024] = v10;
                    *(v256_u *)local_458 = v11;
                    *(v256_u *)&local_458[32] = v12;
                    v13 = *(v256_u *)&local_11b8[80];
                    *(v256_u *)&local_458[64] = *(v256_u *)&local_11b8[64];
                    *(v256_u *)&local_458[80] = v13;
                }
                *(uint64_u *)&local_16a8[16] = 0;
                *(uint128_t *)local_16a8 = 0;
                *(uint64_u *)&local_16a8[24] = 0x1ffffffff;
                v14 = ((char *)((void *)a1)) + 512;
                *(uint32_u *)&local_16a8[32] = 0;
                *(ptr_u *)local_8f8 = local_458;
                *(uint8_t *)&local_16a8[36] = 0;
                sub_140066dc0(((struct s_140066dc0_0 *)(v14)));
                v15 = *(uint128_t *)v14;
                v16 = ((char *)((void *)a1)) + 576;
                sub_140066dc0(((struct s_140066dc0_0 *)(v16)));
                v17 = *(uint128_t *)v16;
                v18 = ((char *)((void *)a1)) + 640;
                sub_140066dc0(((struct s_140066dc0_0 *)(v18)));
                v19 = v_fsub32x4(v15, *(uint128_u *)v18);
                *(uint32_u *)&local_11b8[368] = 0;
                *(uint128_u *)&local_11b8[376] = 0;
                *(ptr_u *)&local_11b8[392] = local_1028;
                *(uint32_u *)&local_11b8[384] = 6;
                *(uint64_u *)&local_1028[48] = 128;
                *(uint32_u *)&local_1028[568] = 0;
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = v_fsub32x4(v17, v15);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v29 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22)));
                sub_1451ae520(((struct s_14010a590_0 *)(local_de8)));
                if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
                    memcpy(local_1658, local_de8, 1264);
                } else {
                    v30 = *(uint32_u *)&local_de8[36];
                    *(v256_u *)local_1658 = *(v256_u *)local_de8;
                    *(uint64_u *)&local_1658[32] = 256;
                    if (v30 != 0) {
                        if (v30 >= 257) {
                            *(uint32_u *)&local_1658[32] = v30;
                        }
                        memcpy(local_1630, local_dc0, (uint64_t)v30 << 2);
                        *(uint32_u *)&local_1658[36] = v30;
                    }
                    v31 = *(v256_u *)&local_dc0[1024];
                    v32 = *(v256_u *)&local_dc0[1101];
                    v33 = *(v256_u *)&local_dc0[1088];
                    *(v256_u *)&local_1630[1056] = *(v256_u *)&local_dc0[1056];
                    v34 = *(v256_u *)&local_dc0[1144];
                    *(v256_u *)&local_1630[1101] = v32;
                    *(v256_u *)&local_1630[1088] = v33;
                    *(v256_u *)&local_1630[1024] = v31;
                    v35 = *(v256_u *)&local_dc0[1176];
                    *(v256_u *)local_11b8 = v34;
                    v36 = *(v256_u *)&local_dc0[1192];
                    *(v256_u *)&local_11b8[32] = v35;
                    *(v256_u *)&local_11b8[48] = v36;
                }
                *(ptr_u *)local_1658 = local_11b8;
                v37 = (void *)sub_144febb80(local_1658);
                local_1678 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v24, u128(0x4013333340133333, 0x4013333340133333)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28)), v15);
                local_1668 = v15;
                sub_1451ae4b0(v37, &local_1668, &local_1678);
                *(uint64_u *)&local_1630[1096] = 8196;
                *(uint64_u *)&local_1630[1112] = 0x24000c1e00;
                sub_144f64030(((struct s_140095710_0 *)(local_1658)), v3, 0);
                *(ptr_u *)&local_11b8[376] = local_16a8;
                sub_144ec6720();
                v38 = *(uint16_u *)&local_16a8[28];
                v39 = (uint32_t)v38 << 6;
                v40 = (struct s_141887e70_36 *)sub_144f97130(v39);
                if (v38 != 0 && v40 != NULL) {
                    v41 = v40;
                    do {
                        *(v256_u *)(((char *)((void *)v41)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v41 = v256(0, 0, 0, 0);
                        v41->f0x20_64 = 0xffffffff00000000;
                        v41->f0x28_16 = 0xffff;
                        v41 = ((struct s_1400dd220_37 *)(((char *)((void *)v41)) + 64));
                    } while ((uint64_t)v41 != (uint64_t)v40 + v39);
                }
                *(ptr_u *)local_16a8 = v40;
                sub_144ec6670();
                *(uint8_t *)&local_16a8[36] = 1;
                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1658)), ((void *)(*(uint64_u *)local_16a8)), *(uint16_u *)&local_16a8[28], 0);
                *(ptr_u *)(*(uint64_u *)local_1658 + 16) = local_16a8;
                a1->f0x328_32 = 0;
                a1->f0x2bd_8 = 0;
                if (v29 > 1.5f) {
                    v42 = 1;
                } else {
                    v42 = (uint32_t)(uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1658)), 0) + 1;
                }
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), v42);
                *(uint64_u *)&local_1028[48] = 128;
                *(uint32_u *)&local_11b8[388] = 0;
                v43 = *(uint64_u *)&local_11b8[392];
                if ((uint64_t)local_1028 != v43 && v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)&local_11b8[384] = 6;
                *(uint64_u *)&local_11b8[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_1658)));
                sub_144e510e0(((struct class_1463708a0 *)(local_16a8)));
                *(uint64_u *)&local_2c8[48] = 128;
                *(uint32_u *)&local_458[388] = 0;
                v44 = *(uint64_u *)&local_458[392];
                if ((uint64_t)local_2c8 != v44 && v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)&local_458[384] = 6;
                *(uint64_u *)&local_458[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
            } else {
                v45 = 2;
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), v45);
            }
        }
        v46 = (struct s_141887e70_33 *)a1->f0x10_64;
        v47 = sub_144e6ea40(v46->f0x9c_32);
        if (v47 != 0) {
            v48 = (struct s_140437e10_0 *)sub_144e6e9f0(((void *)(v47)));
            v49 = v1->f0xe0_16;
            if (v49 != 0) {
                v50 = (void *)v1->f0xd8_64;
                v51 = 0;
                do {
                    sub_140437e10(v48, *(uint32_u *)(((char *)(v50)) + v51), 0);
                    v51 = v51 + 4;
                } while ((uint32_t)v49 << 2 != v51);
                v46 = (struct s_141887e70_33 *)a1->f0x10_64;
            }
        }
        sub_140c3e170(((struct class_146400d50 *)(((char *)((void *)a1)) + 712)), 0xd951eba5, v46);
        sub_14004cf50(((struct class_146400d50 *)(((char *)((void *)a1)) + 736)), 0x95d6ffb0, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        sub_14004cf50(((struct class_146400d50 *)(((char *)((void *)a1)) + 760)), 0x5e8fd17f, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        sub_14192a9a0(((struct class_146400d50 *)(((char *)((void *)a1)) + 784)), 0x83c5f83b, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}
