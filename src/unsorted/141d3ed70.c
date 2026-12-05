#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d3ed70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/140073c90.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400fd510.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140100770.h"
#include "unsorted/14047cb10.h"
#include "unsorted/1404dd080.h"
#include "unsorted/1404dd290.h"
#include "unsorted/1404e2e40.h"
#include "unsorted/140531240.h"
#include "unsorted/14053dc50.h"
#include "unsorted/140adf130.h"
#include "unsorted/140b48a70.h"
#include "unsorted/140d11850.h"
#include "unsorted/140daaba0.h"
#include "unsorted/140df9f30.h"
#include "unsorted/1411fc930.h"
#include "unsorted/1412e0310.h"
#include "unsorted/1413b3e70.h"
#include "unsorted/141417770.h"
#include "unsorted/141aeeb20.h"
#include "unsorted/141ce8d10.h"
#include "unsorted/1423692f0.h"
#include "unsorted/142dc90c0.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/142fe8fb0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144eaa5c0.h"
#include "unsorted/144f9a620.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fd5ee0.h"
#include "unsorted/14523f870.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145752460.h"
#include "unsorted/145eb4e90.h"

int32_t sub_141d3ed70(struct s_141d3ed70_0 *a1, struct s_141d3ed70_1 *a2, struct class_1463f9720 *a3)
{
    void *v1, *v15, *v17;
    struct s_141d3ed70_33 *v2;
    uint32_t v3, v8, v11, v12, v23, v26, v29, v37, v39, v41, v42, v43, v44, v45, v48, v49, v51, v53;
    struct s_141d3ed70_34 *v4;
    struct s_141d3ed70_35 *v5;
    struct s_14047cb10_0 *v6;
    struct s_141d3ed70_36 *v7;
    struct s_140b49020_0 *v9;
    struct s_1404e2e40_0 *v10, *v21;
    struct s_141d3ed70_40 *v13;
    struct s_141d3ed70_41 *v14;
    uint8_t v16, v18;
    struct s_141d3ed70_50 *v19;
    struct s_141d3ed70_52 *v20;
    uint64_t v22, v34, v40, v46, v52, v54, v55, v56, v57;
    struct s_141d3ed70_53 *v24;
    int32_t v25, v31;
    struct s_141d3ed70_54 *v27;
    struct s_141d3ed70_55 *v28;
    struct s_141d3ed70_56 *v30;
    struct s_141d3ed70_57 *v32;
    float v33;
    struct s_141419540_0 *v35;
    struct s_141d3ed70_59 *v36;
    struct s_141d3ed70_60 *v38;
    struct s_141d3ed70_62 *v47;
    struct s_141d3ed70_63 *v50;
    uint32_t local_300;
    uint32_t local_2fc;
    uint8_t local_2f8[24];
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint8_t local_2d0[264];
    uint8_t local_1c8[15];
    uint8_t local_1b9[89];
    uint8_t local_160[15];
    uint8_t local_151[249];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141d3ed70_33 *)sub_1404dd470(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return 0;
    }
    sub_142dc9120(&local_2d4, a2, a3);
    v3 = local_2d4;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_141d3ed70_34 *)sub_140081790(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_141d3ed70_35 *)sub_144fa4a90(a2->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144fd5ee0(v2) != 0) {
        v6 = (struct s_14047cb10_0 *)v5->f0x18_64;
        if (v6 != NULL) {
            v7 = (struct s_141d3ed70_36 *)sub_14047cb10(v6, 0x40000);
            if (v7 != NULL) {
                if ((uint8_t)sub_1400fd5a0(v2->f0x4f4_32, v2->f0x4f8_64, v7->f0x10_32) == 0) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_144f9a620(a2->f0x9c_32) == 0) {
        if (sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a2, 0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1412e0310(a2, v4, &g_14ab6c9c8, v5->f0x34_32, v1, 0, 0, 0xffffffff) == 0) {
            return 0;
        }
    }
    sub_142fe9dc0(a2);
    v8 = v5->f0x38_32;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1499a9f98;
        if (sub_140b49020(v9, v8, 1, 0) != 0) {
            if (sub_140b49020(v9, v3, 1, 0) != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v10 = (struct s_1404e2e40_0 *)sub_142ec2410(v2, 0xbc9403c8, 0, 0);
                *(ptr_u *)local_2f8 = v10;
                if (v10 != NULL) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v11 = v5->f0x38_32;
                    *(uint64_u *)&local_2d0[8] = 0;
                    *(uint32_u *)&local_2d0[16] = 0xbc9403c8;
                    *(uint8_t *)&local_2d0[20] = 0;
                    *(ptr_u *)local_2d0 = (void *)&g_14655d180;
                    *(uint32_u *)&local_2d0[24] = v11;
                    *(uint32_u *)&local_2d0[28] = 0x1ffff;
                    *(uint128_u *)&local_2d0[32] = 0;
                    sub_142ed9060(v10, local_2d0, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint64_u *)&local_2d0[8] = 0;
                    *(uint32_u *)&local_2d0[16] = 0xbc9403c8;
                    *(uint8_t *)&local_2d0[20] = 0;
                    *(ptr_u *)local_2d0 = (void *)&g_14655d180;
                    *(uint32_u *)&local_2d0[24] = v3;
                    *(uint32_u *)&local_2d0[28] = 0x1ffff;
                    *(uint128_u *)&local_2d0[32] = 0;
                    sub_142ed9060(v10, local_2d0, 0);
                    sub_140daaba0(v2, local_2d0, local_2f8);
                    v12 = *(uint32_u *)local_2d0;
                    return ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v12 != *(uint32_u *)&g_14ab3cd80);
                }
            }
        }
    }
    v13 = (struct s_141d3ed70_40 *)sub_14523f870(a2->f0x9c_32);
    if (v13 != NULL) {
        sub_145eb4e90(v13->f0x340_64, v13->f0x11c8_8);
    }
    if ((uint8_t)sub_140d155e0(v5->f0x18_64) == 0) {
        v14 = (struct s_141d3ed70_41 *)v5->f0x20_64;
        if (v14 == NULL || (v14->f0xf8_8 & 0x40) == 0) {
            v10 = NULL;
            goto L_b36;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = (void *)*(uint64_t __seg_gs *)0x58;
        v16 = *(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_2fc = (uint32_t)-(int32_t)(*(uint64_u *)(*(uint64_u *)v15 + 5192) != 0) | 2;
        if (v16 == 0) {
            sub_1455db994();
        }
    } else {
        local_2fc = (uint32_t)-(int32_t)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) | 2;
    }
    local_2d8 = 0xffffffff;
    *(uint32_u *)local_2d0 = v3;
    v10 = (struct s_1404e2e40_0 *)sub_141aeeb20((void *)v2 + 400, local_2d0, &local_2d8, &local_2fc);
L_b36:
    if ((*(uint8_t *)(*(uint64_u *)(v4->f0x28_64 + 16) + 868) & 2) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v18 = *(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_300 = (uint32_t)-(int32_t)(*(uint64_u *)(*(uint64_u *)v17 + 5192) != 0) | 1;
            if (v18 == 0) {
                sub_1455db994();
            }
        } else {
            local_300 = (uint32_t)-(int32_t)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) | 1;
        }
        local_2dc = 0xffffffff;
        *(uint32_u *)local_2d0 = v3;
        v10 = (struct s_1404e2e40_0 *)sub_141aeeb20((void *)v2 + 400, local_2d0, &local_2dc, &local_300);
    }
    if (v10 == NULL) {
        v19 = (struct s_141d3ed70_50 *)sub_144eaa5c0(a2->f0x9c_32);
        if (v19 != NULL) {
            if (v19->f0x2010_64 != 0 && v19->f0x2018_64 != 0) {
                v20 = *(ptr_u *)(v2->f0x198_64 + 16);
                v21 = (struct s_1404e2e40_0 *)sub_140dfa990(v20->f0x60_32, v20->f0x68_64, (void *)v19 + 8208);
                if (v21 != NULL) {
                    v22 = VCALL(v2, 1)(v2, __noarg, a1);
                    if ((uint8_t)sub_1404e2e40(v21, (uint32_t)v22) != 0) {
                        v10 = v21;
                        goto L_b43;
                    }
                    v10 = v21;
                }
            }
        }
        if ((int8_t)a2->f0xed_8 >= 0) {
            v23 = a2->f0x9c_32;
            v24 = (struct s_141d3ed70_53 *)sub_140adfb80(v23);
            if (v24 != NULL && (v24->f0x2a_8 & 0x20) != 0) {
                v25 = v24->f0x34_32;
                v26 = v24->f0x38_32;
                if (((v26 != 0) & (v25 > 0)) != 1) {
                    v10 = (struct s_1404e2e40_0 *)(uint64_t)(uint32_t)v25;
                } else {
                    *(ptr_u *)&local_2f8[16] = v24;
                    v27 = (struct s_141d3ed70_54 *)sub_144eaa5a0(v23);
                    if (v27 == NULL) {
                        v10 = (struct s_1404e2e40_0 *)(uint64_t)(uint32_t)v25;
                    } else {
                        v28 = (struct s_141d3ed70_55 *)v27->f0x28_64;
                        if (v28 == NULL) {
                            v29 = 0;
                        } else {
                            v30 = (struct s_141d3ed70_56 *)v28->f0x28_64;
                            if (v30 == NULL) {
                                v29 = 0;
                            } else {
                                v31 = v27->f0x11a0_32;
                                v32 = (struct s_141d3ed70_57 *)v30->f0xe8_64;
                                if (v32 == NULL || v32->f0x8_16 == 0) {
                                    v33 = 0.0f;
                                } else {
                                    v33 = *(float_u *)(v32->f0x0_64 + 8);
                                }
                                v29 = f32_to_i32_trunc(v33 * (float)v31);
                            }
                        }
                        v34 = sub_140d15860((void *)v2 + 400, v26);
                        v35 = *(ptr_u *)&local_2f8[16];
                        if ((int32_t)((uint32_t)v34 + v25) >= (int32_t)v29) {
                            v10 = (struct s_1404e2e40_0 *)(uint64_t)(uint32_t)v25;
                        } else {
                            sub_141419540(v35, v29);
                            v10 = (struct s_1404e2e40_0 *)(uint64_t)(uint32_t)v25;
                        }
                    }
                }
            }
        }
        v36 = *(ptr_u *)&g_14abbe2e8;
        v37 = ((uint64_t)a2 - v36->f0x0_64) / v36->f0x8_32;
        v38 = *(ptr_u *)&g_14abb6918;
        v39 = ((uint64_t)v1 - v38->f0x0_64) / v38->f0x8_32;
        v40 = (uint64_t)local_1b9 & 0xfffffffffffffff0;
        if (v40 != 0) {
            v41 = v37 & 0x1ffff;
            v42 = v39 & 0x1ffff;
            v43 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000;
            *(uint32_u *)v40 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
            *(uint32_u *)(v40 + 4) = v43 | v42;
        }
        *(ptr_u *)&local_1b9[65] = (void *)sub_142dc9260;
        *(ptr_u *)&local_1b9[73] = (void *)sub_14236c450;
        *(ptr_u *)&local_1b9[81] = (void *)sub_140004380;
        sub_142dc9310(a1->f0x8_64, local_2d0, v3, a2, local_1c8);
        v12 = *(uint32_u *)local_2d0;
        return ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v12 != *(uint32_u *)&g_14ab3cd80);
    }
L_b43:
    v44 = *(uint32_u *)&g_14ab3cd80;
    if ((int32_t)v5->f0x34_32 >= 1) {
        v45 = v5->f0x38_32;
        if (v45 != 0) {
            if (sub_140b49020(*(uint64_u *)&g_1499a9f98, v45, 1, 0) == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint8_t *)local_2f8 = 0;
                }
                sub_1411fc930(v2->f0x198_64, local_2d0, v5->f0x38_32, (int64_t)(int32_t)v5->f0x34_32, 0xbc9403c8, local_2f8);
                v46 = (uint64_t)local_2d0;
            } else {
                *(uint64_u *)&local_2d0[8] = 0;
                *(uint32_u *)&local_2d0[16] = 0xbc9403c8;
                *(uint8_t *)&local_2d0[20] = 0;
                *(ptr_u *)local_2d0 = (void *)&g_14655d180;
                *(uint32_u *)&local_2d0[24] = v45;
                *(uint32_u *)&local_2d0[28] = 0x1ffff;
                *(uint128_u *)&local_2d0[32] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_142ed5d60(v2, local_2f8, local_2d0, 0);
                v46 = (uint64_t)local_2f8;
            }
            v44 = *(uint32_u *)v46;
        }
    }
    if (v44 == *(uint32_u *)&g_14ab3cd80) {
        sub_145752460(v10, a2, v1);
    } else {
        v47 = *(ptr_u *)&g_14abbe2e8;
        v48 = (uint32_t)(((uint64_t)a2 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
        v49 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2));
        v50 = *(ptr_u *)&g_14abb6918;
        v51 = (uint32_t)(((uint64_t)v1 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
        v52 = (uint64_t)&local_2d0[15] & 0xfffffffffffffff0;
        v53 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2));
        *(uint128_t *)local_2f8 = *(uint128_u *)((void *)v10 + 32);
        if (v52 != 0) {
            *(uint32_u *)v52 = (v49 & 0xfffe0000) | v48;
            *(uint32_u *)(v52 + 4) = (v53 & 0xfffe0000) | v51;
            *(uint128_u *)(v52 + 8) = *(uint128_t *)local_2f8;
        }
        v54 = (uint64_t)local_151 & 0xfffffffffffffff0;
        *(ptr_u *)&local_2d0[240] = (void *)sub_142dc9170;
        *(ptr_u *)&local_2d0[248] = (void *)sub_142dc9240;
        *(ptr_u *)&local_2d0[256] = (void *)sub_140004380;
        if (v54 == 0) {
            v55 = (uint64_t)sub_142dc9170;
            v56 = (uint64_t)sub_140004380;
        } else {
            *(uint32_u *)v54 = *(uint32_u *)v52;
            *(uint32_u *)(v54 + 4) = *(uint32_u *)(v52 + 4);
            *(uint128_u *)(v54 + 8) = *(uint128_u *)(v52 + 8);
            v55 = *(uint64_u *)&local_2d0[240];
            v56 = *(uint64_u *)&local_2d0[256];
        }
        *(uint64_u *)&local_151[225] = v55;
        *(ptr_u *)&local_151[233] = (void *)sub_142dc9240;
        *(uint64_u *)&local_151[241] = v56;
        sub_1413b3e70(v2->f0x10_64, v44, local_160);
        v57 = *(uint64_u *)&local_2d0[256];
        if (v57 != 0) {
            ((fn_t)v57)(v52);
        }
    }
    return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
}
