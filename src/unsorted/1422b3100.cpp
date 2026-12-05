#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b3100.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/14005b720.h"
#include "unsorted/140096e60.h"
#include "unsorted/14012ac20.h"
#include "unsorted/140148d10.h"
#include "unsorted/14026ae50.h"
#include "unsorted/14031f560.h"
#include "unsorted/140440660.h"
#include "unsorted/14074ba60.h"
#include "unsorted/14074bad0.h"
#include "unsorted/1408654a0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140936a60.h"
#include "unsorted/140b25cb0.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/140bbaec0.h"
#include "unsorted/140bd1520.h"
#include "unsorted/140c81290.h"
#include "unsorted/140cab0f0.h"
#include "unsorted/140d8a760.h"
#include "unsorted/140d8c280.h"
#include "unsorted/140ef94b0.h"
#include "unsorted/1411d30a0.h"
#include "unsorted/1413ec8b0.h"
#include "unsorted/141b461a0.h"
#include "unsorted/141c86590.h"
#include "unsorted/141e20720.h"
#include "unsorted/1422601c0.h"
#include "unsorted/1422a40e0.h"
#include "unsorted/1422adaa0.h"
#include "unsorted/1422adca0.h"
#include "unsorted/1422b3a60.h"
#include "unsorted/1422b3af0.h"
#include "unsorted/142822e70.h"
#include "unsorted/142a56aa0.h"
#include "unsorted/142a777e0.h"
#include "unsorted/142a84e50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de8380.h"
#include "unsorted/144de8620.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450f2820.h"
#include "unsorted/1452e6d40.h"
#include "unsorted/145389130.h"
#include "unsorted/145414e30.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1459a9cc0.h"

int32_t sub_1422b3100(void *a1)
{
    uint64_t rbx;
    void *v1, *v4;
    uint32_t v2;
    struct s_142a56aa0_0 *v3;
    uint128_t local_28;

    v1 = *(ptr_u *)a1;
    sub_140ef94b0(((struct s_140ef94b0_0 *)(*(uint64_u *)&g_1474f8a90)));
    if (sub_145389130() == 0) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = ((struct s_1411d30a0_0 *)(*(ptr_u *)&g_14999abd0));
        local_28 = *(uint128_t *)(*(uint64_u *)&g_1474fc260 + 1056);
        sub_142a56aa0(v3, &local_28);
        v4 = ((char *)(v1)) + 2128;
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 0, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 1, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 2, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 3, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 4, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 5, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 6, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 7, 7);
        v2 = (uint32_t)sub_144e6a4b0(((struct s_1401424c0_35 *)(v4)), 0xffffffff);
    }
    sub_1422b34a0(((void *)(*(uint64_u *)&g_1474fc268)));
    return v2;
}

int8_t sub_1422b3210(void)
{
    struct s_140cab350_0 *v1;
    struct s_142a84e50_0 *v2;
    struct s_1422601c0_0 *v3;
    struct s_144de8380_0 *v4;
    struct s_1422b3210_34 *v5;
    void *v6, *v7;
    uint64_t v8, v9, v10, v13, v17, v18;
    uint8_t v11, v14;
    bool v12, v15;
    uint32_t v16;

    v1 = ((struct s_140cab350_0 *)(*(ptr_u *)&g_1478aef30));
    v2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_147bc7eb8));
    v3 = ((struct s_14005b720_0 *)(*(ptr_u *)&g_1474fc250));
    v4 = ((struct s_140bbb080_0 *)(*(ptr_u *)&g_1474f8af8));
    v5 = ((struct s_14031f560_33 *)(*(ptr_u *)&g_14999abd8));
    v6 = *(ptr_u *)&g_149e24da8;
    v7 = (void *)(*(uint64_u *)&g_147f00518 + 8);
    VCALL(v7, 1)(v7);
    VCALL(v6, 1)(v6);
    sub_144de8380(v4);
    v8 = v5->f0x8_64;
    if (sub_144de8620() != v8) {
        VCALL(v5, 7)(v5);
        v9 = sub_144de8620();
        v10 = v5->f0x8_64;
        v5->f0x8_64 = v10 == -1 ? v9 : v10;
    }
    v5->f0x10_32 = v5->f0x10_32 + 1;
    v11 = *(uint8_t *)&g_1498c1938;
    v12 = v11 == 0;
    *(uint8_t *)&g_1498c1938 = v12 ? 1 : v11;
    if (((uint8_t)(v12 ? 0 : (uint64_t)v11) & 1) == 0 && *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = sub_140cab350(v1);
    v14 = *(uint8_t *)&g_1498c1938;
    v15 = v14 == 1;
    *(uint8_t *)&g_1498c1938 = v15 ? 0 : v14;
    if (((uint8_t)(v15 ? (v13 & 0xffffffffffffff00) | 1 : (v13 & 0xffffffffffffff00) | v14) & 1) != 0 && *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142a84e50(v2);
    sub_1422601c0(v3);
    v16 = v5->f0x10_32;
    v5->f0x10_32 = v16 - 1;
    if (v16 == 1) {
        v17 = sub_144de8620();
        v18 = v5->f0x8_64;
        v5->f0x8_64 = v17 == v18 ? 0xffffffffffffffff : v18;
        VCALL(v5, 8)(v5);
    }
    sub_1450f2820(v4);
    VCALL(v6, 2)(v6);
    VCALL(v7, 2)(v7);
    return 1;
}

void sub_1422b3370(struct s_1422b3370_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1422b3370_32 *v2;
    struct s_1422b3370_33 *v3, *v5;
    uint64_t v4, v6;
    uint8_t local_70[12];
    uint8_t local_60[32];

    a1->f0x18_32 = 0;
    sub_145414e30(a1, ((char *)((void *)a1)) + 32);
    v1 = 0;
    do {
        *(ptr_u *)local_70 = a1;
        *(uint32_u *)&local_70[8] = v1;
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)&local_60[8] = (void *)sub_144f13990;
        *(ptr_u *)&local_60[16] = (void *)sub_1459aa0d0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v2 = (struct s_1422b3370_32 *)sub_141c86590(local_60, 0x87da6834, 0);
        sub_1413ec8b0(a2, 1);
        v3 = (struct s_1422b3370_33 *)v2->f0xe8_64;
        if (v3 != NULL) {
            v4 = v3->f0x60_64;
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
            }
            sub_144d9c130(((uint64_t)(v3)));
        }
        v5 = (struct s_1422b3370_33 *)sub_144f97130(104);
        if (v5 == NULL) goto continue_1422b3463;
        v6 = ((uint64_t)v5 + 15) & 0xfffffffffffffff0;
        if (v6 != 0) {
            *(ptr_u *)v6 = a1;
            *(uint32_u *)(v6 + 8) = v1;
        }
        v5->f0x50_64 = (uint64_t)sub_14026ae50;
        v5->f0x58_64 = (uint64_t)sub_1408d04c0;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    continue_1422b3463:
        v2->f0xe8_64 = (uint64_t)v5;
        v1 = v1 + 1;
    } while (v1 != 8);
    return;
}

int32_t sub_1422b3490(struct s_1422b3490_0 *a1, struct s_1422b3490_1 *a2)
{
    return a2->f0x4_32 - a1->f0x4_32;
}

int32_t sub_1422b34a0(void *a1)
{
    struct s_1422b34a0_32 *v1, *v22;
    void *v2, *v9, *v15, *v24;
    uint64_t v3, v4, v6, v7, v8, v11, v19, v29, v36;
    uint32_t v5, v10, v13, v14, v17, v20, v34;
    struct s_1422b34a0_33 *v12;
    struct s_1422b34a0_34 *v16;
    struct s_1422b34a0_36 *v18;
    uint8_t v21, v25, v35;
    struct s_1422b34a0_37 *v23, *v28;
    float v26, v27;
    uint128_t v30, v31, v32, v33;
    uint64_t local_110;
    uint8_t local_108[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a0;

    v1 = ((struct s_1422b34a0_32 *)(((char *)(a1)) + 40));
    v2 = ((char *)(a1)) + 8;
    v3 = 8;
    v4 = 144;
    do {
        v5 = v1->f0x8_32;
        if (v1->f0x6_8 != 1) {
            if (v5 == 0) goto L_b6;
        } else if (v5 == 0) {
            v6 = 0;
            v7 = sub_1422adaa0(a1, v6);
            goto continue_b42;
        }
        if (sub_142823b90(v5) == 0) {
            v8 = 0;
            v7 = sub_1422adaa0(a1, v8);
            goto continue_b42;
        }
    L_b6:
        v9 = ((char *)((void *)v1)) - 32;
        if (*(uint64_u *)v9 == 0) {
            v10 = *(uint32_u *)(((char *)((void *)v1)) - 24);
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 != NULL) {
                    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    if (((v13 >> 17) & 0x3ff) == v10 >> 22 && (v14 = v12->f0x30_32, (v13 & v14) == v14)) {
                        v15 = (void *)v12->f0x0_64;
                        if (v15 != NULL && v1->f0x4_8 == 1) {
                            v16 = (struct s_1422b34a0_34 *)sub_14074ba60(*(uint32_u *)(((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32 + 156));
                            if (v16 != NULL) {
                                if (sub_140c83120(v16, v16->f0x54_32) != 0) {
                                    v17 = v16->f0x54_32;
                                    if (*(uint32_u *)(((char *)((void *)v1)) - 12) == v17) {
                                        *(uint64_u *)v9 = sub_140c83120(v16, v17);
                                        sub_1422b3820(((struct s_1422b3820_0 *)(v9)));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        sub_140936f40(&local_110);
        sub_140936f20(*(uint64_u *)(local_110 + 48), ((struct s_140b84d70_1 *)(&local_a0)), 0);
        v18 = (struct s_1422b34a0_36 *)local_a0;
        if ((uint8_t)sub_140b85020(v18->f0x2f990_8) != 0) {
            v19 = sub_142a77fc0(v18);
            v20 = v1->f0x0_32;
            v21 = (uint8_t)v19 ^ 1;
            v7 = (v19 & 0xffffffffffffff00) | v21;
            if (((v20 != 2) | v21) != 0) {
                if (v20 == 2) goto continue_b42;
                v22 = ((struct s_1422b34a0_32 *)(((char *)(v2)) + 32));
                goto L_b25;
            }
        }
        v23 = ((struct s_140096f50_53 *)(*(ptr_u *)v9));
        if (v23 == NULL) {
            v24 = ((char *)((void *)v1)) - 20;
            *(uint128_t *)local_108 = v_shuffle32x4((uint128_t)*(uint64_u *)v24, (uint128_t)*(uint32_u *)v24, 0, 1, 5, 4);
        } else {
            sub_1422b39d0(local_108, v23);
        }
        local_b8 = *(uint128_t *)local_108;
        v25 = (uint8_t)sub_1422b3a60(&local_b8, 0);
        v1->f0x0_32 = v25;
        v22 = v1;
        v7 = v25;
    L_b25:
        v26 = *(float_u *)(((char *)((void *)v1)) - 20);
        if (v26 == 0.0f) {
            v27 = *(float_u *)(((char *)((void *)v1)) - 16);
            if (v27 == 0.0f) goto continue_b42;
        }
        v28 = ((struct s_140096f50_53 *)(*(ptr_u *)v9));
        if (v28 == NULL) {
            sub_140936f20(*(uint64_u *)(local_110 + 48), ((struct s_140b84d70_1 *)(local_108)), 0);
            v7 = sub_140b85020(*(uint8_t *)(*(uint64_u *)local_108 + 0x2f990));
            if ((uint8_t)v7 != 0) goto continue_b42;
            v29 = 1;
        } else {
            sub_1422adca0(local_108, ((void *)(v28->f0xb0_64)));
            sub_1422b39d0(&local_c8, ((struct s_140096f50_53 *)(*(uint64_u *)v9)));
            v30 = local_c8;
            v31 = *(uint128_t *)local_108;
            v32 = v_fsub32x4(v31, v30);
            v33 = v_fmul32x4(v32, v32);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 22500.0f)) {
                v31 = v30;
            }
            if (v22->f0x0_32 == 1) {
                v34 = movemask32x4(v_fcmp_oeq32x4(v31, 0));
                v35 = ~(uint8_t)v34;
                if ((v35 & 7) == 0) {
                    v7 = ((uint64_t)v34 & 0xffffffffffffff00) | v35;
                    goto continue_b42;
                }
                local_d8 = v31;
                v7 = sub_1422b3a60(&local_d8, 1);
                if ((uint8_t)v7 != 0) goto continue_b42;
                v22->f0x0_32 = 0;
                goto continue_b42;
            }
            v36 = sub_140b85020(*(uint8_t *)(local_a0 + 0x2f990));
            local_e8 = v31;
            v7 = sub_1422b3a60(&local_e8, 0);
            if ((uint8_t)v7 != 0) {
                v29 = 1;
            } else {
                if ((uint8_t)v36 != 0) goto continue_b42;
                v29 = 1;
            }
        }
        v7 = sub_1422adaa0(a1, v29);
    continue_b42:
        v1 = ((struct s_1422b34a0_32 *)(((char *)((void *)v1)) + 48));
        v2 = ((char *)(a1)) + v3 + 48;
        v3 = v3 + 48;
        v4 = v4 - 48;
    } while (v4 != 0);
    return v7;
}

void sub_1422b3820(struct s_1422b3820_0 *a1)
{
    uint64_t v1, v9;
    struct class_14630eb90 *v2;
    uint8_t v3;
    struct class_14630eb90 *v4, *v5, *v6;
    uint128_t v7;
    struct class_14630eb90 *v8;
    uint32_t v10;
    struct class_14630eb90 *v11;
    uint64_t local_f8;
    uint8_t local_f0[24];
    uint8_t local_d8[60];
    uint8_t local_98[24];
    uint8_t local_80[60];
    uint8_t local_38[9];

    sub_140936f40(&local_f8);
    sub_140936f20(*(uint64_u *)(local_f8 + 48), ((struct s_140b84d70_1 *)(local_f0)), 0);
    v1 = sub_140d8e1c0(local_f0);
    if ((uint32_t)v1 == *(uint32_u *)(a1->f0x0_64 + 320)) {
        return;
    }
    sub_142a7cff0(((struct s_142a7cff0_0 *)(local_f0)));
    *(uint8_t *)local_f0 = 0;
    *(uint32_u *)&local_f0[16] = 0x2799c363;
    *(uint8_t *)&local_f0[20] = *(uint8_t *)&local_f0[20] & 0xfb;
    v2 = ((struct class_14630eb90 *)(*(ptr_u *)&local_d8[48]));
    if (v2 != NULL) {
        v3 = v2->f0x8_8;
        ((struct class_14630eb90 *)((struct class_14630eb90 *)local_38))->ctor();
        v4 = ((struct class_14630eb90 *)(*(ptr_u *)&local_d8[48]));
        if (v3 == *(uint8_t *)&local_38[8]) goto L_b8;
        if (v4 != NULL) {
            v4->vt->vf0(v4, 1);
        }
    }
    *(uint64_u *)&local_d8[48] = 0;
    v4 = (struct class_14630eb90 *)sub_144f97130(24);
    ((struct class_14630eb90 *)(v4))->ctor();
    v5 = ((struct class_14630eb90 *)(*(ptr_u *)&local_d8[48]));
    if (v5 == v4) {
        v6 = v4;
        v6->vt->vf0(v6, 1);
    } else {
        *(ptr_u *)&local_d8[48] = v4;
        if (v5 != NULL) {
            v5->vt->vf0(v5, 1);
        }
    }
L_b8:
    v4->f0x10_32 = *(uint32_u *)(a1->f0x0_64 + 320);
    v4->f0x14_32 = 0xffffffff;
    v4->f0x14_32 = ((uint32_t)((a1->f0x28_32 != 0) & a1->f0x25_8) - 1) | 0xfffffffb;
    v7 = *(uint128_u *)local_f0;
    *(uint32_u *)&local_98[16] = *(uint32_u *)&local_f0[16];
    *(uint128_t *)local_98 = v7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_98[20] = *(uint32_u *)&local_f0[20];
    sub_1422b3af0(((struct s_1422b3af0_0 *)(local_80)), ((struct s_1422b3af0_0 *)(local_d8)));
    v8 = ((struct class_14630eb90 *)(*(ptr_u *)&local_d8[48]));
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->vt->vf1(v8);
    }
    v10 = *(uint32_u *)&local_d8[56];
    *(uint64_u *)&local_80[48] = v9;
    *(uint32_u *)&local_80[56] = v10;
    sub_142a780b0(((struct s_142a780e0_0 *)(local_f8)), ((struct s_142a780b0_1 *)(local_98)));
    v11 = ((struct class_14630eb90 *)(*(ptr_u *)&local_d8[48]));
    if (v11 != NULL) {
        v11->vt->vf0(v11, 1);
    }
    return;
}

void sub_1422b39d0(void *a1, struct s_1422b39d0_1 *a2)
{
    uint64_t v1;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;

    sub_140936f40(&local_38);
    sub_140936f20(*(uint64_u *)(local_38 + 48), ((struct s_140b84d70_1 *)(&local_30)), 0);
    v1 = local_30 + 64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x477a0000477a0000, 0x477a0000477a0000), *(uint128_u *)v1)) & 7) != 0) {
        local_48 = *(uint128_t *)v1;
    } else {
        sub_1422adca0(&local_48, ((void *)(a2->f0xb0_64)));
    }
    *(uint128_t *)a1 = local_48;
    return;
}
