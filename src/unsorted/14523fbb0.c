#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14523fbb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140073c90.h"
#include "unsorted/1400f0f10.h"
#include "unsorted/140229980.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1403766b0.h"
#include "unsorted/1403c9590.h"
#include "unsorted/1403c95a0.h"
#include "unsorted/1403c95c0.h"
#include "unsorted/1403c96c0.h"
#include "unsorted/1407393d0.h"
#include "unsorted/140739650.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/14254b590.h"
#include "unsorted/142557530.h"
#include "unsorted/1425f65e0.h"
#include "unsorted/143340310.h"
#include "unsorted/143af9fe0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e7da80.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144ebbed0.h"
#include "unsorted/144f031d0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f662d0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/14536abf0.h"

void sub_14523fbb0(struct s_14523fbb0_0 *a1)
{
    struct s_14523fbb0_32 *v1;
    void *v2, *v10, *v11, *v15;
    bool v3;
    uint32_t v4;
    struct s_14523fbb0_33 *v5;
    struct s_1433404d0_0 *v6;
    uint8_t v7, v9, v13;
    struct s_14523fbb0_34 *v8;
    struct s_14523fbb0_35 *v12;
    uint64_t v14, v17, v18;
    struct s_14523fbb0_36 *v16;
    struct s_144f662d0_0 *v19;
    uint128_t local_48;

    if ((uint8_t)sub_14523fe50(a1->f0x28_64) != 0) {
        a1->f0x10_8 = 0;
    } else {
        if ((uint8_t)sub_14523fe70() != 0) {
            v1 = (struct s_14523fbb0_32 *)sub_145310cd0(a1->f0x8_64);
            if (v1 == NULL) {
                a1->f0x10_8 = 0;
                sub_1403c96c0(a1, 1); return;
            }
            v2 = (void *)v1->f0xe0_64;
            v3 = v2 != NULL;
            if (v3) {
                if ((uint8_t)VCALL(v2, 0)(v2, 0)   != 0) goto L_b5;
                if ((uint8_t)VCALL(v2, 2)(v2)   == 0) goto L_b5;
            }
            if ((a1->f0x2d_8 & 4) == 0) {
                v4 = v1->f0x9c_32;
                v5 = (struct s_14523fbb0_33 *)sub_14536abf0(v4);
                if (v5 == NULL || (v5->f0x20_8 & 1) == 0) {
                    v6 = (struct s_1433404d0_0 *)a1->f0x20_64;
                    if (v6 != NULL) {
                        v7 = (uint8_t)sub_1433404d0(v6);
                        a1->f0x10_8 = v7;
                        if (v7 != 0) goto L_b6;
                        sub_1403c96c0(a1, 1); return;
                    }
                    v8 = (struct s_14523fbb0_34 *)sub_144f031d0(v4);
                    v9 = 1;
                    if (v8 != NULL) {
                        v10 = (void *)v8->f0x70_64;
                        if (sub_144f3ea60(v10, 325, 0) != 0) {
                            v9 = 0;
                        } else {
                            v11 = (void *)v8->f0x78_64;
                            if (sub_144f3ea60(v11, 325, 0) != 0) {
                                v9 = 0;
                            } else if (sub_144f3ea60(v10, 13, 0) != 0) {
                                v9 = 0;
                            } else if (sub_144f3ea60(v11, 13, 0) != 0) {
                                v9 = 0;
                            }
                        }
                    }
                    v12 = (struct s_14523fbb0_35 *)sub_144de6230(v4);
                    if (v12 != NULL) {
                        v13 = v12->f0x30_8 == 3;
                    } else {
                        v13 = 0;
                    }
                    if ((v1->f0xb4_32 & 0x3e) != 10) {
                        v14 = sub_140b961e0(a1->f0x1a0_32);
                        if (v14 != 0) {
                            v15 = (void *)sub_144e3bfa0(v14);
                            if ((v13 | (sub_144e8f430(v15, *(uint32_u *)&g_14999ee54) != 0)) != 0) goto L_b5;
                        } else if (v13 != 0) goto L_b5;
                        v16 = *(ptr_u *)&g_14ab56e38;
                        if (((v9 ^ 1) | (v16 == NULL)) == 0) {
                            v17 = a1->f0x8_64;
                            v18 = a1->f0x28_64;
                            local_48 = *(uint128_t *)((void *)v16 + 112);
                            if ((uint8_t)sub_1403c95c0(v17, v18, &local_48) == 0 && !v3) {
                                a1->f0x10_8 = 0;
                                sub_1403c96c0(a1, 1); return;
                            }
                        }
                    }
                }
            }
        L_b5:
            a1->f0x10_8 = 1;
        L_b6:
            sub_14523fea0(a1, __noarg);
            v19 = (struct s_144f662d0_0 *)sub_145310cd0(a1->f0x8_64);
            if ((uint8_t)sub_144f662d0(v19) != 0) {
                return;
            }
            if ((a1->f0x28_32 & 0x60000000) != 0x20000000) {
                return;
            }
            sub_14523ff10(a1); return;
        }
        a1->f0x10_8 = 1;
    }
    return;
}

int8_t sub_14523fe50(uint64_t a1)
{
    return (a1 & 0x100000080000) == 0x80000;
}

int8_t sub_14523fe70(void)
{
    uint8_t v1;
    uint8_t local_18[16];

    sub_144da3570(local_18);
    v1 = (uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) ^ 1;
    return v1;
}

void sub_14523fea0(struct s_14523fea0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x28_64;
    if (!((v1 >> 44) & 1)) {
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && !((v1 >> 54) & 1) && *(uint8_t *)&g_14abbe2e1 == 0) {
        if ((v1 >> 45) & 1) {
            sub_1403c96c0(a1, 1);
        }
        sub_140d0edd0(a1, 45); return;
    }
    return;
}

void sub_14523ff10(struct s_14523ff10_0 *a1)
{
    struct s_14523ff10_32 *v1;
    struct s_14523ff10_33 *v2;
    struct s_14523ff10_34 *v3;

    v1 = (struct s_14523ff10_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = (struct s_14523ff10_33 *)a1->f0x18_64;
    sub_14523ff80(a1);
    if (v2 == NULL) {
        return;
    }
    if (((uint32_t)a1->f0x28_64 & 0x40000000) == 0 && (v2->f0x61_8 & 4) != 0) {
        v3 = (struct s_14523ff10_34 *)sub_144e7da80(v1->f0x9c_32);
        if (v3 != NULL) {
            if (0.0f >= *(float_u *)(v3->f0x10_64 + 64)) {
                sub_143afd4c0(a1, 0); return;
            }
        }
    }
    return;
}

uint64_t sub_14523ff80(struct s_14523ff80_0 *a1)
{
    struct s_14523ff80_33 *v1;
    uint64_t v2, v3, v9, v11;
    uint8_t v4;
    struct s_14523ff80_32 *v5;
    struct s_140739650_0 *v6;
    uint32_t v7, v10;
    bool v8;

    v1 = (struct s_14523ff80_33 *)sub_145240110(a1);
    if ((uint8_t)(uint64_t)v1 == 0 || *(uint8_t *)&g_14abbe2e0 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14523ff80_33 *)sub_144f7b6a0();
    if ((uint8_t)(uint64_t)v1 != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return (uint64_t)v1;
    }
    v2 = sub_1403c9590(a1->f0x28_64, a1->f0x188_32);
    v3 = sub_1403c95a0(a1->f0x18c_32);
    v4 = (uint32_t)v3 > 1000;
    v1 = (struct s_14523ff80_33 *)((v3 & 0xffffffffffffff00) | v4);
    if ((v4 & ((uint32_t)v3 - 1000 > (uint32_t)v2)) != 0) {
        return (uint64_t)v1;
    }
    if (a1->f0x7c_32 != 0) {
        return (uint64_t)v1;
    }
    v5 = (struct s_14523ff80_32 *)sub_145310cd0(a1->f0x8_64);
    v1 = (struct s_14523ff80_33 *)sub_144ebbed0(v5);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v6 = (struct s_140739650_0 *)sub_1450da490(v5->f0x9c_32);
    if (v6 != NULL) {
        sub_1407393d0(v6, 2, 0, 1);
        v5->f0x101_8 = v5->f0x101_8 & 0xfe;
    }
    if ((uint32_t)v3 <= (uint32_t)v2) {
        v5->f0x90_8 = 0;
        v5->f0x37_8 = v5->f0x37_8 | 2;
        return sub_1403c96c0(a1, 1);
    }
    v7 = f32_to_i64_trunc((float)(int64_t)(uint64_t)((uint32_t)v3 - (uint32_t)v2) * 0.25500003f);
    v1 = (struct s_14523ff80_33 *)sub_1425f65e0(v5, v7, 0);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v8 = v7 == 0;
    v5->f0x34_32 = ((uint32_t)v8 << 25) + (uint64_t)(v5->f0x34_32 & 0xfdffebff) + 4096;
    v1 = (struct s_14523ff80_33 *)sub_144eaa5a0(v5->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14523ff80_33 *)sub_14254f120(v1->f0x348_64, v1->f0xcd4_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v9 = sub_1425f65e0(v1, v7, 0);
    if ((uint8_t)v9 == 0) {
        return v9;
    }
    v10 = *(uint32_u *)((void *)v1 + 52) & 0xfdffebff;
    if (v8) {
        v11 = v10 | 0x2001000;
    } else {
        v11 = v10 | 0x1000;
    }
    *(uint32_u *)((void *)v1 + 52) = v11;
    return v11;
}

int8_t sub_145240110(struct s_145240110_0 *a1)
{
    struct s_145240110_32 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_145240110_32 *)sub_145310cd0(a1->f0x8_64);
    if (a1->f0x20_64 != 0 || (a1->f0x2c_8 & 0x40) != 0 || (v1->f0xb4_32 & 0x3e) == 10) {
        v2 = 0;
    } else {
        v3 = (void *)sub_144e3bfa0(v1);
        v4 = sub_144e8f430(v3, *(uint32_u *)&g_14aae383c);
        v2 = v4 == 0;
    }
    return v2;
}
