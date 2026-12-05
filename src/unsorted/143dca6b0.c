#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dca6b0.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005970.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14025c930.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140f271a0.h"
#include "unsorted/1418f8060.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145a2e970.h"

void sub_143dca6b0(uint32_t a1, uint64_t a2, uint64_t a3)
{
    sub_143dca6c0(a1, a2, a3); return;
}

int32_t sub_143dca6c0(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint32_t v1;
    uint64_t local_28;

    sub_140004b40(&g_149854378);
    if ((uint8_t)sub_143dca720(a1, a2, &local_28) != 0) {
        if (local_28 == a3) {
            v1 = (rbp & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_149854378);
            return v1;
        }
    }
    v1 = (uint32_t)sub_143dca770(a1, a2, a3);
    sub_144d9dab0(&g_149854378);
    return v1;
}

int32_t sub_143dca720(uint32_t a1, uint8_t a2, void *a3)
{
    uint64_t v1;

    sub_140004b40(&g_149854378);
    v1 = sub_143dcac60(a1, a2, a3);
    sub_144d9dab0(&g_149854378);
    return v1;
}

int32_t sub_143dca770(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v11, v14, v16, v17, v22;
    uint32_t v7, v13, v15, v20, v21;
    void *v8, *v12;
    int32_t v10, v18, v19;
    uint32_t local_218;
    uint32_t local_210;
    uint8_t local_208[8];
    uint32_t local_200;
    uint8_t local_1f8[456];

    if (*(uint8_t *)&g_149890ee0 == 0) {
        local_210 = 0;
        local_218 = 0x28939114;
        v1 = (uint64_t)&g_146c31de8;
        v2 = 1;
        v3 = 1345;
    } else {
        v4 = (uint64_t)a1 * 0xf2d0;
        if ((*(uint8_t *)(g_149863668 + v4) & 1) != 0) {
            v5 = v4 + (uint64_t)g_1498543a0;
            v6 = v4 + (uint64_t)g_149859cd0;
            v7 = *(uint32_u *)v6;
            if (v7 != 0) {
                v8 = (void *)&g_1498543c0 + v4;
                v9 = sub_143dcaac0(a2, v8, v7);
                v10 = *(uint32_u *)v6;
                if ((int32_t)v9 >= 0) {
                    if (v10 <= (int32_t)v9) {
                        local_200 = v10;
                        *(uint32_u *)local_208 = v9;
                        local_210 = 50;
                        local_218 = 0xdbfacc69;
                        v1 = (uint64_t)&g_146c31de8;
                        v2 = 1;
                        v3 = 629;
                        sub_1402675a0(v1, v2, __noarg, v3, local_218, local_210);
                        return 0;
                    }
                    v11 = (uint64_t)(uint32_t)v9 * 456;
                    v12 = v8 + v11;
                    v13 = *(uint32_u *)(v12 + 448);
                    if ((uint8_t)sub_140f28cd0(v13) == 0) {
                        *(uint32_u *)local_208 = v9;
                        local_210 = 2;
                        local_218 = 0x79b12815;
                        v1 = (uint64_t)&g_146c31de8;
                        v2 = 1;
                        v3 = 630;
                        sub_1402675a0(v1, v2, __noarg, v3, local_218, local_210);
                        return 0;
                    }
                    v14 = sub_143dcab70(*(uint64_u *)(v12 + 64), v13, a3);
                    v15 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v14 != 0) {
                        return v15;
                    }
                    if ((uint8_t)sub_143dcab80(v12, a3) == 0) {
                        sub_1457d1ec0(&g_146c31de8, 1, 634, 0x6266268e);
                        return 0;
                    }
                    if (*(int32_u *)(g_1498543b8 + v4) > (int32_t)v9) {
                        if ((uint8_t)sub_143dcac00(v12, v5 + v11 + 0x9938) != 0) {
                            if (*(int32_u *)v6 <= (int32_t)v9) goto L_b29;
                            v16 = v5 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 0xf260;
                            *(uint32_u *)v16 = *(uint32_u *)v16 & rol32(0xfffffffe, (uint8_t)v9 & 0x1f);
                            return v15;
                        }
                    }
                    if (*(int32_u *)v6 > (int32_t)v9) {
                        v17 = v5 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 0xf260;
                        *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(g_1498543b0 + v4)) != 0) {
                            return v15;
                        }
                        sub_145a2e970((void *)&g_1498543a8 + v4);
                        return v15;
                    }
                L_b29:
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 690, 0xc6f649a8, 2, (uint32_t)v9);
                    return v15;
                }
                if (v10 > 49) {
                    *(uint64_u *)local_208 = a2;
                    local_200 = 50;
                    local_210 = 40;
                    local_218 = 0x69a4f421;
                    v1 = (uint64_t)&g_146c31de8;
                    v2 = 1;
                    v3 = 612;
                    sub_1402675a0(v1, v2, __noarg, v3, local_218, local_210);
                    return 0;
                }
            }
            sub_143dcab20(local_1f8, a2, a3);
            v18 = *(uint32_u *)v6;
            *(uint32_u *)v6 = v18 + 1;
            memcpy(v5 + (int64_t)v18 * 456 + 32, local_1f8, 456);
            v19 = *(uint32_u *)v6;
            v20 = v19 - 1;
            if (v19 < 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 690, 0xc6f649a8, 2, v20);
            } else {
                v21 = (uint32_t)1 << ((uint8_t)v20 & 0x1f);
                v22 = v5 + ((uint64_t)(v20 >> 5) << 2) + 0xf260;
                *(uint32_u *)v22 = *(uint32_u *)v22 | v21;
                if ((uint8_t)sub_140005970(((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)(g_1498543b0 + v4)) == 0) {
                    sub_145a2e970((void *)&g_1498543a8 + v4);
                }
            }
            return ((uint64_t)local_1f8 & 0xffffffffffffff00) | (uint8_t)(*(int32_u *)v6 > 0);
        }
        *(uint32_u *)local_208 = a1;
        local_210 = 2;
        local_218 = 0x4ff92745;
        v1 = (uint64_t)&g_146c31de8;
        v2 = 1;
        v3 = 1348;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_218, local_210);
    return 0;
}

int32_t sub_143dcaac0(uint64_t a1, void *a2, int32_t a3)
{
    uint128_t xmm0;
    uint64_t v1, v2, v3;

    if (a3 < 1) {
        return 0xffffffff;
    }
    v1 = *(uint64_u *)_stricmp;
    v2 = 0;
    for (;;) {
        v3 = ((fn_t)v1)(a1, a2, xmm0,   &xmm0);
        if ((uint32_t)v3 == 0) break;
        v2 = v2 + 1;
        if ((uint32_t)a3 == v2) {
            return 0xffffffff;
        }
        a2 = a2 + 456;
    }
    return v2;
}

void sub_143dcab20(struct s_143dcab20_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t local_20;

    local_20 = a2;
    sub_1418f8060(a1);
    a1->f0x1c0_32 = 1;
    sub_144dac8f0(a1, &local_20, 64);
    a1->f0x40_64 = a3;
    return;
}

int8_t sub_143dcab70(uint64_t a1, uint32_t a2, uint64_t a3)
{
    return (a1 == a3) & (a2 == 1);
}

int8_t sub_143dcab80(struct s_143dcab80_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    uint32_t local_18;
    uint32_t local_10;
    uint64_t local_8;

    v1 = a1->f0x1c0_32;
    if (v1 != 1) {
        if (v1 != 0) {
            local_8 = (uint64_t)a1;
            local_10 = 8;
            local_18 = 0x80362249;
            v2 = (uint64_t)&g_146c31de8;
            v3 = 1;
            v4 = 225;
        } else {
            local_10 = 0;
            local_18 = 0xecfed6c2;
            v2 = (uint64_t)&g_146c31de8;
            v3 = 1;
            v4 = 223;
        }
        sub_1402675a0(v2, v3, __noarg, v4, local_18, local_10);
        v5 = 0;
    } else {
        a1->f0x40_64 = a2;
        v5 = 1;
    }
    return v5;
}

int8_t sub_143dcac00(struct s_143dcac00_0 *a1, struct s_143dcac00_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    bool v3;

    v1 = a1->f0x1c0_32;
    if (v1 != a2->f0x1c0_32) {
        return 0;
    }
    if (v1 == 3) {
        v2 = strcmp((void *)a1 + 64, (void *)a2 + 64);
        v3 = (uint32_t)v2 == 0;
    } else {
        if (v1 == 2) {
            return a2->f0x40_f64 == a1->f0x40_f64;
        }
        if (v1 != 1) {
            return 0;
        }
        v2 = a1->f0x40_64;
        v3 = v2 == a2->f0x40_64;
    }
    return v3;
}

int8_t sub_143dcac60(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v9;
    uint32_t v6;
    void *v7;
    int32_t v8;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;

    *(uint64_u *)a3 = 0;
    if (*(uint8_t *)&g_149890ee0 == 0) {
        local_30 = 0;
        local_38 = 0x28939114;
        v1 = (uint64_t)&g_146c31de8;
        v2 = 1;
        v3 = 1532;
    } else {
        v4 = (uint64_t)a1 * 0xf2d0;
        v5 = v4 + (uint64_t)g_149859cd0;
        v6 = *(uint32_u *)v5;
        if (v6 == 0) {
            return 0;
        }
        v7 = (void *)(v4 + 0x1498543c0);
        v8 = (uint32_t)sub_143dcaac0(a2, v7, v6);
        if (v8 < 0) {
            return 0;
        }
        if (*(int32_u *)v5 > v8) {
            v9 = sub_143dcad60(v7 + (uint64_t)(uint32_t)v8 * 456, a3);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
            sub_1457d1ec0(&g_146c31de8, 1, 663, 0x81bdde83);
            return 0;
        }
        local_28 = v8;
        local_30 = 2;
        local_38 = 0xc6f649a8;
        v1 = (uint64_t)&g_146c31de8;
        v2 = 1;
        v3 = 662;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_38, local_30);
    return 0;
}

int8_t sub_143dcad60(struct s_143dcad60_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    uint8_t v5;
    uint32_t local_18;
    uint32_t local_10;
    uint64_t local_8;

    v1 = a1->f0x1c0_32;
    if (v1 != 1) {
        if (v1 != 0) {
            local_8 = (uint64_t)a1;
            local_10 = 8;
            local_18 = 0x80362249;
            v2 = (uint64_t)&g_146c31de8;
            v3 = 1;
            v4 = 275;
        } else {
            local_10 = 0;
            local_18 = 0x523d217b;
            v2 = (uint64_t)&g_146c31de8;
            v3 = 1;
            v4 = 273;
        }
        sub_1402675a0(v2, v3, __noarg, v4, local_18, local_10);
        v5 = 0;
    } else {
        v6 = a1->f0x40_64;
        *(uint64_u *)a2 = v6;
        v5 = 1;
    }
    return v5;
}

void sub_143dcade0(uint32_t a1, uint64_t a2, uint128_t a3)
{
    sub_143dcadf0(a1, a2, a3); return;
}

int32_t sub_143dcadf0(uint32_t a1, uint64_t a2, uint128_t a3)
{
    uint64_t rbx;
    double v1;
    uint32_t v2;
    uint64_t local_30;

    sub_140004b40(&g_149854378);
    if ((uint8_t)sub_143dcae70(a1, a2, &local_30) != 0) {
        v1 = as_f64(local_30);
        if (!f64_lessgreater(v1, as_f64((uint64_t)a3)) && !f64_unordered(v1, as_f64((uint64_t)a3))) {
            v2 = (rbx & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_149854378);
            return v2;
        }
    }
    v2 = (uint32_t)sub_143dcaec0(a1, a2, a3);
    sub_144d9dab0(&g_149854378);
    return v2;
}

int32_t sub_143dcae70(uint32_t a1, uint8_t a2, void *a3)
{
    uint64_t v1;

    sub_140004b40(&g_149854378);
    v1 = sub_143dcb310(a1, a2, a3);
    sub_144d9dab0(&g_149854378);
    return v1;
}

int32_t sub_143dcaec0(uint32_t a1, uint64_t a2, uint128_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v11, v14, v16, v17, v22;
    uint32_t v7, v13, v15, v20, v21;
    void *v8, *v12;
    int32_t v10, v18, v19;
    uint32_t local_228;
    uint32_t local_220;
    uint8_t local_218[8];
    uint32_t local_210;
    uint8_t local_200[456];

    if (*(uint8_t *)&g_149890ee0 == 0) {
        local_220 = 0;
        local_228 = 0x28939114;
        v1 = (uint64_t)&g_146c31de8;
        v2 = 1;
        v3 = 1345;
    } else {
        v4 = (uint64_t)a1 * 0xf2d0;
        if ((*(uint8_t *)(g_149863668 + v4) & 1) != 0) {
            v5 = v4 + (uint64_t)g_1498543a0;
            v6 = v4 + (uint64_t)g_149859cd0;
            v7 = *(uint32_u *)v6;
            if (v7 != 0) {
                v8 = (void *)&g_1498543c0 + v4;
                v9 = sub_143dcaac0(a2, v8, v7);
                v10 = *(uint32_u *)v6;
                if ((int32_t)v9 >= 0) {
                    if (v10 <= (int32_t)v9) {
                        local_210 = v10;
                        *(uint32_u *)local_218 = v9;
                        local_220 = 50;
                        local_228 = 0xdbfacc69;
                        v1 = (uint64_t)&g_146c31de8;
                        v2 = 1;
                        v3 = 629;
                        sub_1402675a0(v1, v2, __noarg, v3, local_228, local_220);
                        return 0;
                    }
                    v11 = (uint64_t)(uint32_t)v9 * 456;
                    v12 = v8 + v11;
                    v13 = *(uint32_u *)(v12 + 448);
                    if ((uint8_t)sub_140f28cd0(v13) == 0) {
                        *(uint32_u *)local_218 = v9;
                        local_220 = 2;
                        local_228 = 0x79b12815;
                        v1 = (uint64_t)&g_146c31de8;
                        v2 = 1;
                        v3 = 630;
                        sub_1402675a0(v1, v2, __noarg, v3, local_228, local_220);
                        return 0;
                    }
                    v14 = sub_143dcb270(*(uint64_u *)(v12 + 64), v13, a3);
                    v15 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v14 != 0) {
                        return v15;
                    }
                    if ((uint8_t)sub_143dcb290(v12, a3) == 0) {
                        sub_1457d1ec0(&g_146c31de8, 1, 634, 0x6266268e);
                        return 0;
                    }
                    if (*(int32_u *)(g_1498543b8 + v4) > (int32_t)v9) {
                        if ((uint8_t)sub_143dcac00(v12, v5 + v11 + 0x9938) != 0) {
                            if (*(int32_u *)v6 <= (int32_t)v9) goto L_b29;
                            v16 = v5 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 0xf260;
                            *(uint32_u *)v16 = *(uint32_u *)v16 & rol32(0xfffffffe, (uint8_t)v9 & 0x1f);
                            return v15;
                        }
                    }
                    if (*(int32_u *)v6 > (int32_t)v9) {
                        v17 = v5 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 0xf260;
                        *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(g_1498543b0 + v4)) != 0) {
                            return v15;
                        }
                        sub_145a2e970((void *)&g_1498543a8 + v4);
                        return v15;
                    }
                L_b29:
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 690, 0xc6f649a8, 2, (uint32_t)v9);
                    return v15;
                }
                if (v10 > 49) {
                    *(uint64_u *)local_218 = a2;
                    local_210 = 50;
                    local_220 = 40;
                    local_228 = 0x69a4f421;
                    v1 = (uint64_t)&g_146c31de8;
                    v2 = 1;
                    v3 = 612;
                    sub_1402675a0(v1, v2, __noarg, v3, local_228, local_220);
                    return 0;
                }
            }
            sub_143dcb220(local_200, a2, a3);
            v18 = *(uint32_u *)v6;
            *(uint32_u *)v6 = v18 + 1;
            memcpy(v5 + (int64_t)v18 * 456 + 32, local_200, 456);
            v19 = *(uint32_u *)v6;
            v20 = v19 - 1;
            if (v19 < 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 690, 0xc6f649a8, 2, v20);
            } else {
                v21 = (uint32_t)1 << ((uint8_t)v20 & 0x1f);
                v22 = v5 + ((uint64_t)(v20 >> 5) << 2) + 0xf260;
                *(uint32_u *)v22 = *(uint32_u *)v22 | v21;
                if ((uint8_t)sub_140005970(((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)(g_1498543b0 + v4)) == 0) {
                    sub_145a2e970((void *)&g_1498543a8 + v4);
                }
            }
            return ((uint64_t)local_200 & 0xffffffffffffff00) | (uint8_t)(*(int32_u *)v6 > 0);
        }
        *(uint32_u *)local_218 = a1;
        local_220 = 2;
        local_228 = 0x4ff92745;
        v1 = (uint64_t)&g_146c31de8;
        v2 = 1;
        v3 = 1348;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_228, local_220);
    return 0;
}

void sub_143dcb220(struct s_143dcb220_0 *a1, uint64_t a2, double a3)
{
    uint64_t local_30;

    local_30 = a2;
    sub_1418f8060(a1);
    a1->f0x1c0_32 = 2;
    sub_144dac8f0(a1, &local_30, 64);
    a1->f0x40_64 = as_u64(a3);
    return;
}

int8_t sub_143dcb270(double a1, uint32_t a2, double a3)
{
    return !f64_lessgreater(a1, a3) & !f64_unordered(a1, a3) & (a2 == 2);
}

int8_t sub_143dcb290(struct s_143dcb290_0 *a1, double a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    uint32_t local_18;
    uint32_t local_10;
    uint64_t local_8;

    v1 = a1->f0x1c0_32;
    if (v1 != 2) {
        if (v1 != 0) {
            local_8 = (uint64_t)a1;
            local_10 = 8;
            local_18 = 0x80362249;
            v2 = (uint64_t)&g_146c31de8;
            v3 = 1;
            v4 = 239;
        } else {
            local_10 = 0;
            local_18 = 0xecfed6c2;
            v2 = (uint64_t)&g_146c31de8;
            v3 = 1;
            v4 = 237;
        }
        sub_1402675a0(v2, v3, __noarg, v4, local_18, local_10);
        v5 = 0;
    } else {
        a1->f0x40_64 = as_u64(a2);
        v5 = 1;
    }
    return v5;
}

int8_t sub_143dcb310(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v9;
    uint32_t v6;
    void *v7;
    int32_t v8;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;

    *(uint64_u *)a3 = 0;
    if (*(uint8_t *)&g_149890ee0 == 0) {
        local_30 = 0;
        local_38 = 0x28939114;
        v1 = (uint64_t)&g_146c31de8;
        v2 = 1;
        v3 = 1532;
    } else {
        v4 = (uint64_t)a1 * 0xf2d0;
        v5 = v4 + (uint64_t)g_149859cd0;
        v6 = *(uint32_u *)v5;
        if (v6 == 0) {
            return 0;
        }
        v7 = (void *)(v4 + 0x1498543c0);
        v8 = (uint32_t)sub_143dcaac0(a2, v7, v6);
        if (v8 < 0) {
            return 0;
        }
        if (*(int32_u *)v5 > v8) {
            v9 = sub_143dcb410(v7 + (uint64_t)(uint32_t)v8 * 456, a3);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
            sub_1457d1ec0(&g_146c31de8, 1, 663, 0x81bdde83);
            return 0;
        }
        local_28 = v8;
        local_30 = 2;
        local_38 = 0xc6f649a8;
        v1 = (uint64_t)&g_146c31de8;
        v2 = 1;
        v3 = 662;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_38, local_30);
    return 0;
}

int8_t sub_143dcb410(struct s_143dcb410_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    uint32_t local_18;
    uint32_t local_10;
    uint64_t local_8;

    v1 = a1->f0x1c0_32;
    if (v1 != 2) {
        if (v1 != 0) {
            local_8 = (uint64_t)a1;
            local_10 = 8;
            local_18 = 0x4f437443;
            v2 = (uint64_t)&g_146c31de8;
            v3 = 1;
            v4 = 287;
        } else {
            local_10 = 0;
            local_18 = 0x523d217b;
            v2 = (uint64_t)&g_146c31de8;
            v3 = 1;
            v4 = 286;
        }
        sub_1402675a0(v2, v3, __noarg, v4, local_18, local_10);
        v5 = 0;
    } else {
        *(uint64_u *)a2 = a1->f0x40_64;
        v5 = 1;
    }
    return v5;
}

void sub_143dcb490(uint32_t a1, uint64_t a2, void *a3)
{
    sub_143dcb4a0(a1, a2, a3); return;
}

int32_t sub_143dcb4a0(uint32_t a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    uint8_t local_198[384];

    sub_140004b40(&g_149854378);
    if ((uint8_t)sub_143dcb550(a1, a2, local_198) != 0) {
        if ((uint32_t)strcmp(local_198, a3) == 0) {
            v1 = (a2 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_149854378);
            return v1;
        }
    }
    if (a3 == NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 1441, 0xb9c26670, 8, a2);
        v1 = 0;
        sub_144d9dab0(&g_149854378);
        return v1;
    }
    v1 = (uint32_t)sub_143dcb5a0(a1, a2, a3);
    sub_144d9dab0(&g_149854378);
    return v1;
}

int32_t sub_143dcb550(uint32_t a1, uint8_t a2, void *a3)
{
    uint64_t v1;

    sub_140004b40(&g_149854378);
    v1 = sub_143dcbac0(a1, a2, a3);
    sub_144d9dab0(&g_149854378);
    return v1;
}

int32_t sub_143dcb5a0(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v11, v13, v15, v16, v21;
    uint32_t v7, v14, v19, v20;
    void *v8, *v12;
    int32_t v10, v17, v18;
    uint32_t local_218;
    uint32_t local_210;
    uint8_t local_208[8];
    uint32_t local_200;
    uint8_t local_1f8[456];

    if (*(uint8_t *)&g_149890ee0 == 0) {
        local_210 = 0;
        local_218 = 0x28939114;
        v1 = (uint64_t)&g_146c31de8;
        v2 = 1;
        v3 = 1345;
    } else {
        v4 = (uint64_t)a1 * 0xf2d0;
        if ((*(uint8_t *)(g_149863668 + v4) & 1) != 0) {
            v5 = v4 + (uint64_t)g_1498543a0;
            v6 = v4 + (uint64_t)g_149859cd0;
            v7 = *(uint32_u *)v6;
            if (v7 != 0) {
                v8 = (void *)&g_1498543c0 + v4;
                v9 = sub_143dcaac0(a2, v8, v7);
                v10 = *(uint32_u *)v6;
                if ((int32_t)v9 >= 0) {
                    if (v10 <= (int32_t)v9) {
                        local_200 = v10;
                        *(uint32_u *)local_208 = v9;
                        local_210 = 50;
                        local_218 = 0xdbfacc69;
                        v1 = (uint64_t)&g_146c31de8;
                        v2 = 1;
                        v3 = 629;
                        sub_1402675a0(v1, v2, __noarg, v3, local_218, local_210);
                        return 0;
                    }
                    v11 = (uint64_t)(uint32_t)v9 * 456;
                    v12 = v8 + v11;
                    if ((uint8_t)sub_140f28cd0(*(uint32_u *)(v12 + 448)) == 0) {
                        *(uint32_u *)local_208 = v9;
                        local_210 = 2;
                        local_218 = 0x79b12815;
                        v1 = (uint64_t)&g_146c31de8;
                        v2 = 1;
                        v3 = 630;
                        sub_1402675a0(v1, v2, __noarg, v3, local_218, local_210);
                        return 0;
                    }
                    v13 = sub_143dcb9a0(v12, a3);
                    v14 = (a2 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v13 != 0) {
                        return v14;
                    }
                    if ((uint8_t)sub_143dcb9d0(v12, a3) == 0) {
                        sub_1457d1ec0(&g_146c31de8, 1, 634, 0x6266268e);
                        return 0;
                    }
                    if (*(int32_u *)(g_1498543b8 + v4) > (int32_t)v9) {
                        if ((uint8_t)sub_143dcac00(v12, v5 + v11 + 0x9938) != 0) {
                            if (*(int32_u *)v6 <= (int32_t)v9) goto L_b29;
                            v15 = v5 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 0xf260;
                            *(uint32_u *)v15 = *(uint32_u *)v15 & rol32(0xfffffffe, (uint8_t)v9 & 0x1f);
                            return v14;
                        }
                    }
                    if (*(int32_u *)v6 > (int32_t)v9) {
                        v16 = v5 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 0xf260;
                        *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(g_1498543b0 + v4)) != 0) {
                            return v14;
                        }
                        sub_145a2e970((void *)&g_1498543a8 + v4);
                        return v14;
                    }
                L_b29:
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 690, 0xc6f649a8, 2, (uint32_t)v9);
                    return v14;
                }
                if (v10 > 49) {
                    *(uint64_u *)local_208 = a2;
                    local_200 = 50;
                    local_210 = 40;
                    local_218 = 0x69a4f421;
                    v1 = (uint64_t)&g_146c31de8;
                    v2 = 1;
                    v3 = 612;
                    sub_1402675a0(v1, v2, __noarg, v3, local_218, local_210);
                    return 0;
                }
            }
            sub_143dcb8f0(local_1f8, a2, a3);
            v17 = *(uint32_u *)v6;
            *(uint32_u *)v6 = v17 + 1;
            memcpy(v5 + (int64_t)v17 * 456 + 32, local_1f8, 456);
            v18 = *(uint32_u *)v6;
            v19 = v18 - 1;
            if (v18 < 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 690, 0xc6f649a8, 2, v19);
            } else {
                v20 = (uint32_t)1 << ((uint8_t)v19 & 0x1f);
                v21 = v5 + ((uint64_t)(v19 >> 5) << 2) + 0xf260;
                *(uint32_u *)v21 = *(uint32_u *)v21 | v20;
                if ((uint8_t)sub_140005970(((uint64_t)v20 & 0xffffffffffffff00) | *(uint8_t *)(g_1498543b0 + v4)) == 0) {
                    sub_145a2e970((void *)&g_1498543a8 + v4);
                }
            }
            return ((uint64_t)local_1f8 & 0xffffffffffffff00) | (uint8_t)(*(int32_u *)v6 > 0);
        }
        *(uint32_u *)local_208 = a1;
        local_210 = 2;
        local_218 = 0x4ff92745;
        v1 = (uint64_t)&g_146c31de8;
        v2 = 1;
        v3 = 1348;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_218, local_210);
    return 0;
}

void sub_143dcb8f0(struct s_143dcb8f0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = (uint64_t)a3;
    local_28 = a2;
    sub_1418f8060(a1);
    v1 = strlen(a3);
    if (v1 > 383) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 212, 0x6be59a52, 9608, a2, a3, v1, 384);
    } else {
        a1->f0x1c0_32 = 3;
        sub_144dac8f0(a1, &local_28, 64);
        sub_144dac8f0((void *)a1 + 64, &local_20, 384);
    }
    return;
}

int8_t sub_143dcb9a0(struct s_143dcb9a0_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1->f0x1c0_32 != 3) {
        v1 = 0;
    } else {
        v2 = strcmp((void *)a1 + 64, a2);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}

int8_t sub_143dcb9d0(struct s_143dcb9d0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    v1 = a1->f0x1c0_32;
    if (v1 != 3) {
        if (v1 != 0) {
            local_38 = (uint64_t)a1;
            local_40 = 8;
            local_48 = 0x80362249;
            v2 = (uint64_t)&g_146c31de8;
            v3 = 1;
            v4 = 255;
        } else {
            local_40 = 0;
            local_48 = 0xecfed6c2;
            v2 = (uint64_t)&g_146c31de8;
            v3 = 1;
            v4 = 253;
        }
    } else {
        v5 = strlen(a2);
        if (v5 <= 383) {
            sub_144dac8f0((void *)a1 + 64, &local_18, 384);
            return 1;
        }
        local_28 = v5;
        local_30 = (uint64_t)a2;
        local_38 = (uint64_t)a1;
        local_20 = 384;
        local_40 = 9608;
        local_48 = 0x6be59a52;
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 261;
    }
    sub_1402675a0(v2, v3, __noarg, v4, local_48, local_40);
    return 0;
}

int8_t sub_143dcbac0(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v9;
    uint32_t v6;
    void *v7;
    int32_t v8;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;

    *(uint8_t *)a3 = 0;
    if (*(uint8_t *)&g_149890ee0 == 0) {
        local_30 = 0;
        local_38 = 0x28939114;
        v1 = (uint64_t)&g_146c31de8;
        v2 = 1;
        v3 = 1561;
    } else {
        v4 = (uint64_t)a1 * 0xf2d0;
        v5 = v4 + (uint64_t)g_149859cd0;
        v6 = *(uint32_u *)v5;
        if (v6 == 0) {
            return 0;
        }
        v7 = (void *)(v4 + 0x1498543c0);
        v8 = (uint32_t)sub_143dcaac0(a2, v7, v6);
        if (v8 < 0) {
            return 0;
        }
        if (*(int32_u *)v5 > v8) {
            v9 = sub_143dcbbc0(v7 + (uint64_t)(uint32_t)v8 * 456, a3);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
            sub_1457d1ec0(&g_146c31de8, 1, 674, 0xe45d4fe);
            return 0;
        }
        local_28 = v8;
        local_30 = 2;
        local_38 = 0xc6f649a8;
        v1 = (uint64_t)&g_146c31de8;
        v2 = 1;
        v3 = 673;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_38, local_30);
    return 0;
}

int8_t sub_143dcbbc0(struct s_143dcbbc0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    uint32_t local_18;
    uint32_t local_10;
    uint64_t local_8;

    v1 = a1->f0x1c0_32;
    if (v1 != 3) {
        if (v1 != 0) {
            local_8 = (uint64_t)a1;
            local_10 = 8;
            local_18 = 0x80362249;
            v2 = (uint64_t)&g_146c31de8;
            v3 = 1;
            v4 = 301;
        } else {
            local_10 = 0;
            local_18 = 0x523d217b;
            v2 = (uint64_t)&g_146c31de8;
            v3 = 1;
            v4 = 299;
        }
        sub_1402675a0(v2, v3, __noarg, v4, local_18, local_10);
        v5 = 0;
    } else {
        sub_143dcbc40(a2, (void *)a1 + 64);
        v5 = 1;
    }
    return v5;
}

void *sub_143dcbc40(void *a1, void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = 0;
    for (;;) {
        v2 = *(uint8_t *)(a2 + v1);
        if (v2 == 0) break;
        *(uint8_t *)(a1 + v1) = v2;
        v3 = v1 + 1;
        if (v1 == 382) {
            v1 = v3;
            break;
        }
        v1 = v3;
    }
    *(uint8_t *)(a1 + v1) = 0;
    return a1;
}

int32_t sub_143dcbc70(uint32_t a1, uint8_t a2, void *a3)
{
    return sub_143dca720(a1, a2, a3);
}

int32_t sub_143dcbc80(uint32_t a1, uint8_t a2, void *a3)
{
    return sub_143dcae70(a1, a2, a3);
}

int32_t sub_143dcbc90(uint32_t a1, uint8_t a2, void *a3)
{
    return sub_143dcb550(a1, a2, a3);
}
