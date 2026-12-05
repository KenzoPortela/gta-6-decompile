#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a95ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/140069d60.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140127220.h"
#include "unsorted/140176990.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14055fef0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1405c5f30.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140844220.h"
#include "unsorted/140989c90.h"
#include "unsorted/1409af340.h"
#include "unsorted/140a51a70.h"
#include "unsorted/140a60570.h"
#include "unsorted/140d64c60.h"
#include "unsorted/140e4f3f0.h"
#include "unsorted/140e52d10.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/140fbb810.h"
#include "unsorted/14113d760.h"
#include "unsorted/14117a410.h"
#include "unsorted/1413ccaa0.h"
#include "unsorted/141795430.h"
#include "unsorted/141bf2130.h"
#include "unsorted/141bf6a60.h"
#include "unsorted/141d12eb0.h"
#include "unsorted/141d12f20.h"
#include "unsorted/141d13100.h"
#include "unsorted/141d131a0.h"
#include "unsorted/141df8350.h"
#include "unsorted/142aa4720.h"
#include "unsorted/142f23b20.h"
#include "unsorted/143804550.h"
#include "unsorted/143b90d60.h"
#include "unsorted/143b968a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/145008a70.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/1451b9ca0.h"
#include "unsorted/145997590.h"

void class_146399310::vf29()
{
    void *v1, *v5;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17;
    uint64_t v11;
    uint128_t local_28;

    ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf29();
    sub_141d12eb0(this);
    sub_145a95da0(((struct s_1459975a0_0 *)(this)));
    sub_145a95d30(this);
    sub_145a96010(this);
    sub_145a95e40(this->f0x2a78_32);
    sub_140f4cbb0(this->f0x2a78_32, &local_28);
    v1 = ((char *)((void *)this)) + 0x3050;
    *(uint128_t *)v1 = local_28;
    v2 = *(uint128_t *)v1;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 1e-6f) {
        v5 = ((char *)((void *)this)) + 0x3040;
        *(uint128_t *)v5 = *(uint128_t *)v1;
        v6 = *(uint128_t *)v5;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        *(uint128_t *)v5 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    } else {
        v11 = sub_144de7c70(this->f0x2a78_32);
        if (v11 == 0) {
            v12 = 0;
        } else {
            v13 = *(uint128_t *)(v11 + 80);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        }
        *(uint128_t *)(((char *)((void *)this)) + 0x3040) = v12;
    }
    *(uint128_t *)(((char *)((void *)this)) + 0x2fd0) = *(uint128_t *)(((char *)((void *)this)) + 0x2ad0);
    return;
}

void class_146398d60::vf29()
{
    this->vt->vf74(this); return;
}

void class_146399310::vf74()
{
    struct s_145a95d10_32 *v1;

    v1 = (struct s_145a95d10_32 *)this->f0x2aa8_64;
    if (v1 == NULL || (v1->f0x87_8 & 0x10) == 0) {
        return;
    }
    sub_140e4f3f0(this, 3); return;
}

void sub_145a95d30(struct class_146399310 *a1)
{
    struct s_14117c1a0_0 *v1;
    void *v2, *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14117c1a0_0 *)a1->vt->vf48(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v2 != NULL) {
        v3 = (void *)sub_14117c1a0(v1, v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_1405bb340(a1, &local_38) != 0) {
                local_28 = local_38;
                VCALL(v3, 4)(v3, &local_28);
            }
        }
    }
    return;
}

void sub_145a95da0(struct s_145a95da0_0 *a1)
{
    struct s_145a95da0_32 *v1;
    void *v2;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_1c;

    if (a1->f0xacec_32 != 0) {
        return;
    }
    local_28 = 0;
    sub_141d12f20(((char *)((void *)a1)) + 0x2ad0, &local_28, 225.0f);
    v1 = (struct s_145a95da0_32 *)local_28;
    if (v1 != NULL) {
        if ((uint8_t)sub_143804550(((struct s_140163360_0 *)(v1->f0x70_64)), 0xd3c5588c) == 0) {
            v2 = (void *)v1->f0x68_64;
            if (v2 != NULL) {
                a1->f0xacec_32 = *(uint32_u *)v2;
                sub_14055fef0(((struct s_14002aae0_0 *)(&local_1c)));
                local_1c = 0xa8b5185913fed386;
                local_2c = 0xa63d2f69;
                sub_141df8350(v1, ((struct s_14005d3e0_0 *)(&local_1c)), &local_2c, 4);
            }
        }
    }
    return;
}

void sub_145a95e40(uint32_t a1)
{
    struct s_145a95e40_32 *v1;
    uint32_t v2, v4, v10, v15, v16;
    struct s_145a95e40_33 *v3;
    struct s_145a95e40_34 *v5;
    struct s_145a95e40_35 *v6;
    struct s_145a95e40_36 *v7;
    uint8_t v8;
    struct s_145a95e40_37 *v9;
    uint64_t v11, v12, v13, v14, v19;
    struct s_140a60be0_0 *v17;
    struct s_141799880_0 *v18;
    struct s_142aa7020_0 *v20;
    uint32_t local_21c;
    uint8_t local_218[228];
    uint8_t local_f8[184];

    v1 = (struct s_145a95e40_32 *)sub_1451ad2b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145a95e40_33 *)sub_144f68b80(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    if ((uint32_t)sub_144dc06d0(v3->f0x5d30_32, v4) < 2000) {
        return;
    }
    v5 = (struct s_145a95e40_34 *)sub_144dd7540(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_145a95e40_35 *)v5->f0x898_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_145a95e40_36 *)sub_145009180(v2);
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_140fbbe00(((struct class_14631d910 *)(v7)), 0) == 0) {
        v8 = v6->f0xfa_8;
        if (v8 > 7 || !(((uint32_t)133 >> ((uint32_t)v8 & 0x1f)) & 1)) {
            return;
        }
        if (v7->f0x88_32 + 3000 > v4) {
            return;
        }
        v9 = (struct s_145a95e40_37 *)sub_144eb3780(v6->f0x9c_32);
        if (v9 == NULL) {
            return;
        }
        v10 = (uint32_t)sub_144db6280(v9->f0x8_64);
        if (v10 == 0) {
            return;
        }
        v11 = *(uint64_u *)&g_14ab7ef38;
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v12;
        v13 = ((uint32_t)v12 & 0x7fffffff) % v10;
        v14 = 0;
        v15 = v10;
        do {
            v16 = (uint32_t)(v14 + v13) % v10;
            v17 = (struct s_140a60be0_0 *)sub_144db6390(((char *)((void *)v9)) + 64, v16);
            if (v17 == NULL) goto continue_b20;
            v18 = (struct s_141799880_0 *)sub_140a60af0(v17, 0);
            if (v18 == NULL) goto continue_b20;
            sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
            local_21c = 0x128726c0;
            sub_140a51a70(v18, &local_21c, ((struct s_1408b1e60_1 *)(local_218)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
            if (*(uint16_u *)&local_218[226] == 0) goto continue_b20;
            v19 = *(uint64_u *)&local_218[216];
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
        continue_b20:
            v14 = (uint32_t)v14 + 1;
            v15 = v15 - 1;
        } while (v15 != 0);
    } else {
        v20 = ((struct s_14098f600_0 *)(*(ptr_u *)&g_14ab739c0));
        sub_142aa79c0(((struct s_1400065c0_32 *)(local_218)), v6);
        sub_142aa7020(v20, ((struct s_140add3d0_1 *)(local_218)));
    }
    return;
}

void sub_145a96010(struct class_146399310 *a1)
{
    struct s_145a96010_32 *v1;
    struct s_145a96010_33 *v2;
    struct s_145a96010_34 *v3;
    struct class_14652d640 *v4;
    uint128_t v5, v16, v17;
    struct s_145a96200_0 *v6;
    void *v7;
    struct s_144efaf60_0 *v8;
    struct s_145a96010_35 *v9;
    uint32_t v10, v13, v14, v15;
    uint64_t v11;
    int8_t v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_145a96010_32 *)a1->f0x2aa8_64;
    v2 = (struct s_145a96010_33 *)sub_14113dc90(v1, sub_144de7c70(a1->f0x2a78_32));
    v3 = (struct s_145a96010_34 *)a1->vt->vf44(a1);
    v4 = (struct class_14652d640 *)a1->vt->vf42(a1);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
    v6 = (struct s_145a96200_0 *)a1->vt->vf40(a1);
    if (v6 != NULL) {
        local_58 = v5;
        sub_145a96200(v6, &local_58);
    }
    if (v3 == NULL) {
        return;
    }
    v7 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v7 != NULL) {
        v8 = (struct s_144efaf60_0 *)a1->vt->vf48(a1);
        if (v8 != NULL) {
            v9 = (struct s_145a96010_35 *)sub_144efaf60(v8, v7);
            if (v9 != NULL) {
                VCALL(v3, 18)(v3);
                local_68 = v5;
                sub_1413cd130(v3, &local_68);
                sub_141d13100(v3, 45.0f);
                v10 = v9->f0x50_32;
                v11 = sub_144fd53c0();
                if ((uint32_t)sub_144dc06d0(v10, (uint32_t)v11) < 0x240c8400) {
                    local_78 = *(uint128_t *)(((char *)((void *)v9)) + 16);
                    sub_143b968a0(v3, &local_78);
                }
            }
        }
    }
    if (v2 == NULL) {
        v3->f0x6168_8 = v3->f0x6168_8 | 0x80;
    } else {
        v12 = v2->f0x10_8;
        if (v12 > -1) {
            sub_143b91370(v3, (uint8_t)v12);
        }
        v13 = v2->f0x8_32;
        if (v3->f0x1e48_32 != v13) {
            v3->f0x1e48_32 = v13;
        }
        v14 = v2->f0xc_32;
        if (v3->f0x1e60_32 != v14) {
            v3->f0x1e60_32 = v14;
        }
        v15 = v2->f0x0_32;
        if (v15 == 0) {
            v3->f0x6168_8 = v3->f0x6168_8 | 0x80;
        } else {
            sub_141d131a0(v3, v15);
            if (v2->f0x0_32 == 0) {
                v3->f0x6168_8 = v3->f0x6168_8 | 0x80;
            }
        }
    }
    if (v4 != NULL) {
        v4->vt->vf18(v4);
        v16 = v1->f0x6c_32;
        local_88 = v5;
        sub_14117a940(v4, &local_88, v16);
        v17 = v3->f0x1dec_32;
        local_98 = v5;
        sub_14117a910(v4, &local_98, v17);
    }
    return;
}

void sub_145a96200(struct s_145a96200_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_145a96230(((struct s_142f23b20_0 *)(a1)), &local_18);
    if (a1->f0x1438_8 == 0) {
        a1->f0x1438_8 = 1;
    }
    return;
}

void sub_145a96230(struct s_145a96230_0 *a1, void *a2)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    sub_1451b9ca0(((char *)((void *)a1)) + 5024, a2);
    sub_1451b9ca0(((char *)((void *)a1)) + 5056, a2);
    local_28 = 0;
    sub_1451b9ca0(((char *)((void *)a1)) + 5088, &local_28);
    a1->f0x1400_32 = 0;
    v1 = *(ptr_u *)&g_14a01fed0;
    if (v1 != NULL) {
        local_38 = *(uint128_t *)a2;
        if ((uint8_t)VCALL(v1, 22)(v1, &local_38)   != 0) {
            if (a1->f0x1470_8 == 0) {
                a1->f0x1470_8 = 1;
            }
        }
    }
    a1->f0x1440_8 = 1;
    return;
}
