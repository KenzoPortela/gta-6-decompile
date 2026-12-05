#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a89280.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140006180.h"
#include "unsorted/140007b80.h"
#include "unsorted/140074070.h"
#include "unsorted/140080df0.h"
#include "unsorted/140087aa0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1400f8220.h"
#include "unsorted/1401035a0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/140301860.h"
#include "unsorted/140321750.h"
#include "unsorted/140323580.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140531240.h"
#include "unsorted/140544050.h"
#include "unsorted/14062f890.h"
#include "unsorted/1407a4c20.h"
#include "unsorted/140830720.h"
#include "unsorted/1408faca0.h"
#include "unsorted/1409ee0c0.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/1411111c0.h"
#include "unsorted/141137480.h"
#include "unsorted/141138f10.h"
#include "unsorted/1411390a0.h"
#include "unsorted/1411396e0.h"
#include "unsorted/1411cef10.h"
#include "unsorted/141259440.h"
#include "unsorted/142565420.h"
#include "unsorted/142565660.h"
#include "unsorted/142565e00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fc2ca0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1452e3a20.h"
#include "unsorted/145315c50.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457c4300.h"

int32_t sub_141a89280(struct class_1463fc300 *a1)
{
    uint32_t v1;
    uint64_t v2, v6, v8, v12;
    struct s_141a89280_33 *v3;
    struct s_142565e00_0 *v4;
    struct class_146400e18 *v5;
    int32_t v7;
    struct s_141a89280_34 *v9;
    struct s_141a89280_35 *v10;
    struct s_141a89280_36 *v11;
    uint8_t local_148[32];
    uint8_t local_128[256];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = ((uint64_t)(sub_144fab120(v1)));
    if (v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_141a89280_33 *)sub_1451cada0(v1);
    v4 = (struct s_142565e00_0 *)sub_1450e1520(v1);
    if (v3 == NULL) {
        return sub_141a895a0(a1, 0);
    }
    v5 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    if (sub_144f1ba00(v5->f0xc_32, ((void *)(v5->f0x10_64)), a1->f0x110_16) == 0) {
        return sub_141a895a0(a1, 0);
    }
    v6 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
    if (v6 == 0) {
        return sub_141a895a0(a1, 0);
    }
    v7 = (uint32_t)sub_141a89410(((struct s_140beb110_0 *)(*(uint64_u *)&g_149df7ad8)), v6, ((uint64_t)(local_128)));
    if (v7 <= 0) {
        return sub_141a895a0(a1, 0);
    }
    v8 = 0;
    do {
        v9 = (struct s_141a89280_34 *)sub_141a893a0(((void *)(*(uint64_u *)(local_148 + (v8 << 3) + 32))));
        if (v9 == NULL) goto continue_141a89348;
        v10 = (struct s_141a89280_35 *)sub_144eaa5a0(v9->f0x9c_32);
        if (v10 == NULL) goto continue_141a89348;
        v11 = (struct s_141a89280_36 *)v10->f0x28_64;
        if (v11 == NULL) break;
        v12 = v11->f0x28_64;
        if (v12 == 0) break;
        v3->f0x1640_64 = v12;
        return sub_142565e00(v4);
    continue_141a89348:
        v8 = v8 + 1;
    } while ((uint32_t)v7 != v8);
    return sub_141a895a0(a1, 0);
}

void *sub_141a893a0(void *a1)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 5)(a1);
        if (((v2 == (uint64_t)&g_146b1b310) | (v2 == 0)) == 0) {
            for (;;) {
                v2 = *(uint64_u *)v2;
                if (((v2 != 0) & (v2 != (uint64_t)&g_146b1b310)) == 0) break;
            }
        }
        v1 = v2 == (uint64_t)&g_146b1b310 ? a1 : NULL;
    }
    return v1;
}

uint64_t class_14633e180__vf5_off1(void)
{
    return (uint64_t)&g_146b1b310;
}

int32_t sub_141a89410(struct s_141a89410_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v5, v9, v11, v12, v15, v17, v19;
    bool v3, v16, v21, v25;
    void *v6;
    uint64_t v7, v13, v14;
    struct s_141a89410_32 *v8;
    struct s_141a89410_33 *v10;
    int64_t v18, v20, v22, v23, v24;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = a3;
    v1 = a1->f0x78_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x78_32;
            v3 = v1 == v2;
            a1->f0x78_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x34_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
                return v5;
            }
            v6 = *(ptr_u *)&local_50[8];
            v7 = 1;
            v5 = 0;
            do {
                v8 = ((struct s_140becc00_33 *)(*(ptr_u *)(a1->f0x38_64 + (v7 << 3) - 8)));
                v9 = v8->f0x10_32;
                if (v9 != 0x1ffff) {
                    v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                    v11 = v9 & 0x1ffff;
                    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                    if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                        v13 = v10->f0x0_64;
                        if (v13 != 0 && v8->f0x0_64 == a2) {
                            *(uint64_u *)(((char *)(v6)) + ((int64_t)(int32_t)v5 << 3)) = v13 + v11 * v10->f0x8_32;
                            v5 = v5 + 1;
                        }
                    }
                }
                if (v7 >= v4) break;
                v7 = v7 + 1;
            } while ((int32_t)v5 < 32);
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
            return v5;
        }
        v14 = v1;
        v15 = a1->f0x78_32;
        v16 = v1 == v15;
        a1->f0x78_32 = v16 ? v1 + 256 : v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
        v18 = a1->f0x80_64;
        v19 = v17;
        while (v19 != 0) {
            if (v18 < 4294967296) {
                pause();
                v18 = a1->f0x80_64;
            } else {
                v20 = a1->f0x80_64;
                v21 = v18 == v20;
                a1->f0x80_64 = v21 ? v18 + -4294967296 : v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) goto L_b16;
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = a1->f0x80_64;
        do {
            *(uint64_u *)local_50 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 128, 1, local_50) != 0) goto L_b16;
            }
            v24 = a1->f0x80_64;
            v25 = v23 == v24;
            a1->f0x80_64 = v25 ? v23 + -4294967296 : v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_50 != (uint64_t)v23);
    L_b16:
        v1 = v14;
    }
}

int32_t sub_141a895a0(struct class_1463fc300 *a1, uint8_t a2)
{
    uint64_t rbp;
    struct s_141a895a0_32 *v1;
    uint32_t v2, v3, v14, v16, v17, v18, v21, v23, v24;
    struct s_141a895a0_33 *v4;
    struct s_141a895a0_34 *v5;
    struct s_141a895a0_35 *v6;
    struct s_141a895a0_36 *v7;
    bool v8;
    struct class_146400e18 *v9;
    uint8_t v10;
    struct s_141a895a0_37 *v11;
    struct class_146400e18 *v12;
    struct s_141a895a0_38 *v13, *v19;
    struct s_141a895a0_39 *v15;
    uint64_t v20, v26, v27, v28;
    struct s_141a895a0_40 *v22;
    void *v25;
    uint8_t local_240[48];
    uint8_t local_210[424];

    v1 = (struct s_141a895a0_32 *)a1->f0x4c8_64;
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = a1->f0x5b0_32;
    if (v3 >= v1->f0x10_16) {
        return v2;
    }
    v4 = ((struct s_141a895a0_33 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v3 << 3))));
    if (v4 == NULL) {
        return v2;
    }
    v5 = (struct s_141a895a0_34 *)a1->f0x10_64;
    v6 = (struct s_141a895a0_35 *)sub_1450e1520(v5->f0x9c_32);
    if (v6 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_140087aa0(v6->f0x98_32) == 0) {
        if ((uint8_t)sub_140087aa0(v6->f0xc0_32) == 0) {
            if ((uint8_t)sub_140087aa0(v6->f0xe8_32) == 0) {
                if ((uint8_t)sub_140087aa0(v6->f0x110_32) == 0) {
                    if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                        if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                            if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                    if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                        if ((uint8_t)sub_140087aa0(v6->f0x138_32) == 0) {
                                            if ((uint8_t)sub_140087aa0(v6->f0x160_32) == 0) {
                                                if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                                    if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                                        if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                                            if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                                                if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                                                    if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                                                        if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                                                            return v2;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v7 = (struct s_141a895a0_36 *)v4->f0x70_64;
    v8 = v7 != NULL;
    if (v8) {
        v9 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
        v10 = v7->f0x50_8;
        v11 = (struct s_141a895a0_37 *)sub_144f1ba00(v9->f0xc_32, ((void *)(v9->f0x10_64)), a1->f0x110_16);
        if (v10 != 0) goto L_b33;
    } else {
        v12 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
        v11 = (struct s_141a895a0_37 *)sub_144f1ba00(v12->f0xc_32, ((void *)(v12->f0x10_64)), a1->f0x110_16);
    }
    if (v11 == NULL || (v11->f0x3f_8 & 0x10) != 0) {
        return v2;
    }
    v13 = (struct s_141a895a0_38 *)v6->f0x90_64;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x28_32;
    }
    v15 = (struct s_141a895a0_39 *)v6->f0xb8_64;
    if (v15 != NULL) {
        v16 = v15->f0x28_32;
    } else {
        v16 = 0;
    }
    v17 = v14 != 0 ? v14 : v16;
    if (v17 != 0) {
        if (v8) {
            v18 = v7->f0x0_32;
        } else {
            v18 = 0;
        }
        if (v18 == v17) {
            return v2;
        }
    }
L_b33:
    *(uint64_u *)local_240 = 0x200000002;
    *(uint8_t *)&local_240[12] = 0;
    *(uint32_u *)&local_240[8] = 0;
    *(uint16_u *)&local_240[13] = 257;
    *(uint32_u *)&local_240[15] = 0;
    *(uint16_u *)&local_240[19] = 0;
    *(uint128_u *)&local_240[24] = 0;
    *(uint64_u *)&local_240[40] = 0;
    if ((a1->f0xb72_8 & 0x10) != 0) {
        *(uint8_t *)&local_240[8] = 1;
    } else if (v11 != NULL && (v11->f0x3f_8 & 0x40) == 0) {
        v19 = (struct s_141a895a0_38 *)v6->f0x90_64;
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v21 = v19->f0x18_32;
            if (v21 == 0x1ffff) {
                v20 = 0;
            } else {
                v22 = ((struct s_141a895a0_40 *)(*(ptr_u *)&g_14abbe2e8));
                v23 = v21 & 0x1ffff;
                v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                if ((~v24 & v22->f0x30_32) != 0) {
                    v20 = 0;
                } else if ((v24 & 0x7fe0000) != (v21 & 0xfffe0000)) {
                    v20 = 0;
                } else {
                    v25 = (void *)v22->f0x0_64;
                    if (v25 == NULL) {
                        v20 = 0;
                    } else {
                        v20 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v25)) + v23 * v22->f0x8_32 + 156))));
                    }
                }
            }
        }
        sub_1450e13f0(((struct s_1450e13f0_0 *)(local_210)), ((void *)(v20)), 0);
        v26 = sub_141138050(((struct s_141138050_0 *)(local_210)));
        *(uint32_u *)&local_210[412] = 0;
        v27 = *(uint64_u *)&local_210[416];
        if (v27 != 0) {
            sub_144d9c130(v27);
            v26 = (uint32_t)v26;
        }
        *(uint32_u *)&local_210[408] = 0;
        *(uint64_u *)&local_210[416] = 0;
        *(uint32_u *)&local_210[380] = 0;
        v28 = *(uint64_u *)&local_210[384];
        if (v28 != 0) {
            sub_144d9c130(v28);
            v26 = (uint32_t)v26;
        }
        if ((uint8_t)v26 == 0) {
            *(uint8_t *)&local_240[8] = 1;
        }
    }
    if (a2 != 0) {
        *(uint32_u *)local_240 = 0;
        sub_141a899a0(v6, ((struct s_1405332f0_3 *)(local_240)));
    } else {
        sub_141a899a0(v6, ((struct s_1405332f0_3 *)(local_240)));
        sub_141a899b0(v5);
    }
    return 0;
}

void sub_141a899a0(void *a1, struct s_141a89af0_1 *a2)
{
    sub_141a89af0(((char *)(a1)) + 16, a2); return;
}

void sub_141a899b0(struct s_141a899b0_0 *a1)
{
    uint32_t v1;
    struct s_141a899b0_33 *v2;
    uint64_t v3;
    struct s_1409ee0c0_0 *v4;
    uint8_t local_8c[4];
    uint8_t local_88[114];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141a899b0_33 *)sub_144da10f0(v1);
    v3 = ((uint64_t)(sub_1451cada0(v1)));
    if (v2 == NULL || v3 == 0) {
        return;
    }
    v4 = (struct s_1409ee0c0_0 *)sub_144eb7510(((struct s_14019bd30_0 *)(v2->f0x650_64)), 18);
    if (v4 != NULL) {
        if ((uint8_t)sub_1409ee0c0(v4) != 0) {
            sub_1457c4300(v4, 18);
        }
    }
    *(uint32_u *)local_88 = 0xca21928e;
    *(uint64_u *)&local_88[96] = 0;
    *(uint64_u *)&local_88[104] = 0x600000000;
    *(uint128_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_88[112] = 0;
    }
    *(uint8_t *)&local_88[113] = 0;
    *(uint64_u *)&local_88[8] = sub_1411111c0(0xca21928e);
    sub_141261f90(((struct s_140886070_0 *)(v3 + 1928)), local_8c, ((struct s_141146e20_1 *)(local_88)));
    return;
}

void sub_141a89af0(void *a1, struct s_141a89af0_1 *a2)
{
    uint64_t v1, v2, v9, v11, v17, v18, v20, v21, v26, v27, v28;
    void *v3;
    uint32_t v4, v10, v22, v24, v25;
    struct s_141a89af0_33 *v5;
    struct s_141a89af0_34 *v6, *v7;
    int64_t v8;
    int32_t v12;
    uint128_t v13;
    struct s_141a89af0_35 *v14;
    struct s_141a89af0_36 *v15, *v19;
    struct s_141138570_0 *v16;
    struct s_141a89af0_37 *v23;
    uint8_t local_558[96];
    uint8_t local_4f8[40];
    uint8_t local_4d0[72];
    uint8_t local_488[64];
    uint8_t local_448[288];
    uint8_t local_328[64];
    uint8_t local_2e8[288];
    uint8_t local_1c8[40];
    uint8_t local_1a0[160];
    uint8_t local_100[168];

    if (a2->f0xb_8 != 0) {
        return;
    }
    if (a2->f0x18_64 != 0) {
        return;
    }
    if ((uint8_t)sub_144fc2ca0(a2->f0x20_32) == 0) {
        return;
    }
    if (a2->f0x2c_32 != 0 || a2->f0x12_8 != 0) {
        return;
    }
    if ((uint8_t)sub_141138f10(a1, ((struct s_1401eb240_34 *)(&g_14abb6900)), 0xffffffff, a2) == 0) {
        return;
    }
    *(v256_u *)local_328 = *(v256_u *)a2;
    *(uint32_u *)&local_328[32] = a2->f0x20_32;
    *(uint32_u *)&local_328[44] = a2->f0x2c_32;
    *(uint64_u *)&local_328[36] = a2->f0x24_64;
    *(ptr_u *)&local_328[56] = local_2e8;
    *(uint64_u *)&local_328[48] = 4;
    sub_141138610(((struct s_141138610_0 *)(local_1c8)), a2);
    *(uint32_u *)&local_4f8[32] = 18;
    v1 = *(uint64_u *)a1 + 136;
    v2 = 0;
    v3 = (void *)g_14670ec90;
    v4 = 0;
    do {
        if (((uint64_t)1551 >> (v2 & 0x3f)) & 1) {
            v5 = (struct s_141a89af0_33 *)(v1 + (int64_t)*(int32_u *)v3 * 40);
        } else {
            v5 = (struct s_141a89af0_33 *)&g_14ab6c948;
        }
        v6 = (struct s_141a89af0_34 *)v5->f0x8_64;
        v7 = v6 == NULL ? (struct s_141a89af0_34 *)&g_14abb6900 : v6;
        if (v7->f0x0_64 != 0 && v7->f0x8_64 != 0) {
            *(uint32_u *)(local_558 + ((uint64_t)v4 << 2) + 136) = v5->f0x20_32;
            v4 = v4 + 1;
        }
        v2 = v2 + 1;
        v3 = ((char *)(v3)) + 4;
    } while (v2 != 18);
    v8 = v4;
    *(uint32_u *)&local_4f8[36] = v4;
    sub_141a89fe0(local_4d0, local_4d0 + (v8 << 2), v8, a1);
    v9 = ((uint64_t)(sub_144f3efe0(((struct s_1400016d0_33 *)(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)))))));
    v10 = *(uint32_u *)&local_4f8[36];
    *(uint64_u *)&local_558[88] = v9;
    if (v10 != 0) {
        *(ptr_u *)&local_558[72] = a1;
        *(ptr_u *)&local_558[80] = a2;
        v11 = 0;
        for (;;) {
            v12 = *(uint32_u *)(local_558 + v11 + 136);
            *(uint128_t *)local_488 = 0;
            *(uint64_u *)&local_488[16] = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_488)), 0);
            *(uint32_u *)&local_488[16] = 0;
            v13 = *(uint128_t *)local_488;
            *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_488[16];
            *(uint128_t *)local_1c8 = v13;
            if (v12 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v12 & 0x3f)) & 1) == 0) {
                v14 = (struct s_141a89af0_35 *)&g_14ab6c948;
            } else {
                v14 = (struct s_141a89af0_35 *)(*(uint64_u *)a1 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v12 << 2)) * 40 + 136);
            }
            if ((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v14->f0x8_64))) != 0) {
                if ((uint8_t)sub_140544f20(local_1c8, ((struct s_14156c390_33 *)(*(uint64_u *)&local_558[88])), v14->f0x10_32) == 0) {
                    *(uint64_u *)local_488 = 0x300000002;
                    *(uint32_u *)&local_488[8] = 0;
                    *(uint8_t *)&local_488[12] = 0;
                    *(uint16_u *)&local_488[13] = 257;
                    *(uint32_u *)&local_488[15] = 0;
                    *(uint16_u *)&local_488[19] = 0;
                    *(v256_u *)&local_488[24] = v256(0, 0, 0, 0);
                    *(ptr_u *)&local_488[56] = local_448;
                    *(uint32_u *)&local_488[48] = 4;
                    *(v256_u *)local_4f8 = v256(0, 0, 0, 0);
                    v15 = (struct s_141a89af0_36 *)v14->f0x8_64;
                    v16 = (struct s_141138570_0 *)v15->f0x20_64;
                    v17 = sub_1411381f0(((struct s_1400016d0_33 *)(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)))), v15, v16, ((struct s_140007b80_0 *)(local_4f8)), ((uint64_t)(local_488)));
                    *(uint32_u *)&local_488[52] = 0;
                    v18 = *(uint64_u *)&local_488[56];
                    if ((uint64_t)local_448 != v18 && v18 != 0) {
                        sub_144d9c130(v18);
                        v17 = (uint32_t)v17;
                    }
                    v19 = (struct s_141a89af0_36 *)v14->f0x8_64;
                    if (v19 == NULL) {
                        a1 = *(ptr_u *)&local_558[72];
                        v20 = *(uint64_u *)&local_558[80];
                        v19 = (struct s_141a89af0_36 *)&g_14ab6c9c8;
                        v21 = 0;
                    } else {
                        v22 = v19->f0x18_32;
                        v20 = *(uint64_u *)&local_558[80];
                        if (v22 == 0x1ffff) {
                            a1 = *(ptr_u *)&local_558[72];
                            v21 = 0;
                        } else {
                            v23 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                            v24 = v22 & 0x1ffff;
                            v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                            if ((~v25 & v23->f0x30_32) != 0) {
                                a1 = *(ptr_u *)&local_558[72];
                                v21 = 0;
                            } else {
                                a1 = *(ptr_u *)&local_558[72];
                                if ((v25 & 0x7fe0000) != (v22 & 0xfffe0000)) {
                                    v21 = 0;
                                } else {
                                    v21 = v24 * v23->f0x8_32 + v23->f0x0_64;
                                }
                            }
                        }
                    }
                    sub_1411396e0(a1, v19, 2, (uint32_t)v17, v21, ((uint64_t)(local_328)), v20, ((uint64_t)(local_1c8)));
                }
            }
            v11 = v11 + 4;
            if ((uint64_t)v10 << 2 == v11) break;
        }
    }
    sub_1411390a0(a1, ((struct s_1411390a0_1 *)(local_328)));
    *(uint32_u *)&local_1a0[148] = 0;
    v26 = *(uint64_u *)&local_1a0[152];
    if ((uint64_t)local_100 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_1a0[144] = 6;
    *(uint64_u *)&local_1a0[152] = 0;
    *(uint32_u *)&local_1c8[28] = 0;
    v27 = *(uint64_u *)&local_1c8[32];
    if ((uint64_t)local_1a0 != v27 && v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_328[52] = 0;
    v28 = *(uint64_u *)&local_328[56];
    if ((uint64_t)local_2e8 != v28 && v28 != 0) {
        sub_144d9c130(v28);
    }
    return;
}

void sub_141a89fe0(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v7, v10, v11, v12, v19, v25, v32, v38, v45, v51, v60, v66, v79, v81, v89, v95, v97, v100,
        v102;
    void *v2, *v5, *v6, *v9, *v13, *v14, *v27, *v40, *v53, *v55, *v68, *v70, *v71, *v75, *v82, *v83, *v90,
        *v91, *v92, *v98, *v104;
    int64_t v3, v4, v8;
    int32_t v15, v17, v21, v23, v28, v30, v34, v36, v41, v43, v47, v49, v56, v58, v62, v64, v84, v87,
        v93, v99;
    struct s_141a89fe0_32 *v16;
    struct s_141a89fe0_33 *v18;
    uint8_t v20, v26, v33, v39, v46, v52, v61, v67, v85, v96, v103;
    struct s_141a89fe0_34 *v22;
    struct s_141a89fe0_35 *v24;
    struct s_141a89fe0_36 *v29;
    struct s_141a89fe0_37 *v31;
    struct s_141a89fe0_38 *v35;
    struct s_141a89fe0_39 *v37;
    struct s_141a89fe0_40 *v42;
    struct s_141a89fe0_41 *v44;
    struct s_141a89fe0_42 *v48;
    struct s_141a89fe0_43 *v50;
    uint32_t v54, v69, v72, v73, v74, v76, v77, v78, v80;
    struct s_141a89fe0_44 *v57;
    struct s_141a89fe0_45 *v59;
    struct s_141a89fe0_46 *v63;
    struct s_141a89fe0_47 *v65;
    struct s_141a89fe0_48 *v86;
    struct s_141a89fe0_49 *v88;
    struct s_141a89fe0_51 *v94;
    struct s_141a89fe0_50 *v101;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_54[20];

    local_60 = (uint64_t)a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            local_68 = (uint64_t)a2;
            if (a3 < 1) {
                v3 = (v1 >> 3) - 1;
                for (;;) {
                    local_58 = *(uint32_u *)(((char *)(a1)) + (v3 << 2));
                    sub_142565420(a1, v3, v1 >> 2, &local_58, ((uint64_t)(a4)));
                    if ((uint64_t)(v3 + 1) > 1) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v4 = (uint64_t)a2 - (uint64_t)a1;
                if (v4 < 5) {
                    return;
                }
                local_68 = local_68 - 4;
                for (;;) {
                    v5 = (void *)local_68;
                    v4 = v4 - 4;
                    *(uint32_u *)local_54 = *(uint32_u *)v5;
                    *(uint32_u *)v5 = *(uint32_u *)a1;
                    sub_142565420(a1, 0, v4 >> 2, local_54, ((uint64_t)(a4)));
                    local_68 = (uint64_t)v5 - 4;
                    if (v4 <= 4) {
                        return;
                    }
                }
            }
            v6 = ((char *)(a2)) - 4;
            *(ptr_u *)&local_54[4] = v2;
            *(uint64_u *)&local_54[12] = a3;
            v7 = v1 >> 3 << 2;
            a2 = ((char *)(a1)) + v7;
            local_70 = (uint64_t)a1;
            v8 = (int64_t)((uint64_t)v6 - (uint64_t)a1) >> 2;
            if (v8 < 41) {
                v9 = v6;
            } else {
                v10 = v8 + 1;
                v11 = v10 & 0xfffffffffffffff8;
                v12 = v10 >> 3 << 2;
                v13 = ((char *)(a1)) + v12;
                local_78 = (uint64_t)v13;
                sub_142565660(a1, v13, ((char *)(a1)) + v11, a4);
                sub_142565660(((char *)(a2)) - v12, a2, ((char *)(a2)) + v12, a4);
                v9 = ((char *)(v6)) - v12;
                sub_142565660(((char *)(v6)) - v11, v9, v6, a4);
                a1 = (void *)local_78;
            }
            sub_142565660(a1, a2, v9, a4);
            while ((uint64_t)a2 > local_70) {
                v14 = ((char *)(a2)) - 4;
                v15 = *(uint32_u *)v14;
                if (v15 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v15 & 0x3f)) & 1) == 0) {
                    v16 = (struct s_141a89fe0_32 *)&g_14ab6c948;
                } else {
                    v16 = (struct s_141a89fe0_32 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v15 << 2)) * 40 + 136);
                }
                v17 = *(uint32_u *)a2;
                if (v17 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v17 & 0x3f)) & 1) == 0) {
                    v18 = (struct s_141a89fe0_33 *)&g_14ab6c948;
                } else {
                    v18 = (struct s_141a89fe0_33 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v17 << 2)) * 40 + 136);
                }
                v19 = sub_140087aa0(v16->f0x10_32);
                if ((uint8_t)sub_140087aa0(v18->f0x10_32) != (uint8_t)v19) {
                    v20 = v19;
                } else {
                    v20 = v15 < v17;
                }
                if (v20 != 0) break;
                v21 = *(uint32_u *)a2;
                if (v21 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v21 & 0x3f)) & 1) == 0) {
                    v22 = (struct s_141a89fe0_34 *)&g_14ab6c948;
                } else {
                    v22 = (struct s_141a89fe0_34 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v21 << 2)) * 40 + 136);
                }
                v23 = *(uint32_u *)v14;
                if (v23 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v23 & 0x3f)) & 1) == 0) {
                    v24 = (struct s_141a89fe0_35 *)&g_14ab6c948;
                } else {
                    v24 = (struct s_141a89fe0_35 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v23 << 2)) * 40 + 136);
                }
                v25 = sub_140087aa0(v22->f0x10_32);
                if ((uint8_t)sub_140087aa0(v24->f0x10_32) != (uint8_t)v25) {
                    v26 = v25;
                } else {
                    v26 = v21 < v23;
                }
                if (v26 == 1) break;
                a2 = v14;
            }
            v27 = (void *)(local_70 + v7 + 4);
            for (;;) {
                local_78 = (uint64_t)v27;
                if ((uint64_t)v27 >= local_68) break;
                v28 = *(uint32_u *)v27;
                if (v28 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v28 & 0x3f)) & 1) == 0) {
                    v29 = (struct s_141a89fe0_36 *)&g_14ab6c948;
                } else {
                    v29 = (struct s_141a89fe0_36 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v28 << 2)) * 40 + 136);
                }
                v30 = *(uint32_u *)a2;
                if (v30 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v30 & 0x3f)) & 1) == 0) {
                    v31 = (struct s_141a89fe0_37 *)&g_14ab6c948;
                } else {
                    v31 = (struct s_141a89fe0_37 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v30 << 2)) * 40 + 136);
                }
                v32 = sub_140087aa0(v29->f0x10_32);
                if ((uint8_t)sub_140087aa0(v31->f0x10_32) != (uint8_t)v32) {
                    v33 = v32;
                } else {
                    v33 = v28 < v30;
                }
                v27 = (void *)local_78;
                if (v33 != 0) break;
                v34 = *(uint32_u *)a2;
                if (v34 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v34 & 0x3f)) & 1) == 0) {
                    v35 = (struct s_141a89fe0_38 *)&g_14ab6c948;
                } else {
                    v27 = (void *)local_78;
                    v35 = (struct s_141a89fe0_38 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v34 << 2)) * 40 + 136);
                }
                v36 = *(uint32_u *)v27;
                if (v36 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v36 & 0x3f)) & 1) == 0) {
                    v37 = (struct s_141a89fe0_39 *)&g_14ab6c948;
                } else {
                    v37 = (struct s_141a89fe0_39 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v36 << 2)) * 40 + 136);
                }
                v38 = sub_140087aa0(v35->f0x10_32);
                if ((uint8_t)sub_140087aa0(v37->f0x10_32) != (uint8_t)v38) {
                    v39 = v38;
                } else {
                    v39 = v34 < v36;
                }
                v27 = (void *)local_78;
                if (v39 != 1) {
                    v27 = ((char *)(v27)) + 4;
                } else {
                    break;
                }
            }
            v40 = a2;
            for (;;) {
                if ((uint64_t)v27 < local_68) {
                    v41 = *(uint32_u *)a2;
                    if (v41 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v41 & 0x3f)) & 1) == 0) {
                        v42 = (struct s_141a89fe0_40 *)&g_14ab6c948;
                    } else {
                        v42 = (struct s_141a89fe0_40 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v41 << 2)) * 40 + 136);
                    }
                    v43 = *(uint32_u *)v27;
                    if (v43 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v43 & 0x3f)) & 1) == 0) {
                        v44 = (struct s_141a89fe0_41 *)&g_14ab6c948;
                    } else {
                        v44 = (struct s_141a89fe0_41 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v43 << 2)) * 40 + 136);
                    }
                    v45 = sub_140087aa0(v42->f0x10_32);
                    if ((uint8_t)sub_140087aa0(v44->f0x10_32) != (uint8_t)v45) {
                        v46 = v45;
                    } else {
                        v46 = v41 < v43;
                    }
                    if (v46 == 0) {
                        v47 = *(uint32_u *)v27;
                        if (v47 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v47 & 0x3f)) & 1) == 0) {
                            v48 = (struct s_141a89fe0_42 *)&g_14ab6c948;
                        } else {
                            v48 = (struct s_141a89fe0_42 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v47 << 2)) * 40 + 136);
                        }
                        v49 = *(uint32_u *)a2;
                        if (v49 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v49 & 0x3f)) & 1) == 0) {
                            v50 = (struct s_141a89fe0_43 *)&g_14ab6c948;
                        } else {
                            v50 = (struct s_141a89fe0_43 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v49 << 2)) * 40 + 136);
                        }
                        v51 = sub_140087aa0(v48->f0x10_32);
                        if ((uint8_t)sub_140087aa0(v50->f0x10_32) != (uint8_t)v51) {
                            v52 = v51;
                        } else {
                            v52 = v47 < v49;
                        }
                        if (v52 != 0) goto L_b76;
                        v53 = (void *)local_78;
                        if (v27 == v53) {
                            local_78 = (uint64_t)v53 + 4;
                        } else {
                            v54 = *(uint32_u *)v53;
                            *(uint32_u *)v53 = *(uint32_u *)v27;
                            *(uint32_u *)v27 = v54;
                            local_78 = (uint64_t)v53 + 4;
                        }
                    }
                    v27 = ((char *)(v27)) + 4;
                    continue;
                }
            L_b76:
                if ((uint64_t)v40 <= local_70) {
                    v55 = v40;
                } else {
                    do {
                        v55 = ((char *)(v40)) - 4;
                        v56 = *(uint32_u *)v55;
                        if (v56 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v56 & 0x3f)) & 1) == 0) {
                            v57 = (struct s_141a89fe0_44 *)&g_14ab6c948;
                        } else {
                            v57 = (struct s_141a89fe0_44 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v56 << 2)) * 40 + 136);
                        }
                        v58 = *(uint32_u *)a2;
                        if (v58 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v58 & 0x3f)) & 1) == 0) {
                            v59 = (struct s_141a89fe0_45 *)&g_14ab6c948;
                        } else {
                            v59 = (struct s_141a89fe0_45 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v58 << 2)) * 40 + 136);
                        }
                        v60 = sub_140087aa0(v57->f0x10_32);
                        if ((uint8_t)sub_140087aa0(v59->f0x10_32) != (uint8_t)v60) {
                            v61 = v60;
                        } else {
                            v61 = v56 < v58;
                        }
                        if (v61 == 0) {
                            v62 = *(uint32_u *)a2;
                            if (v62 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v62 & 0x3f)) & 1) == 0) {
                                v63 = (struct s_141a89fe0_46 *)&g_14ab6c948;
                            } else {
                                v63 = (struct s_141a89fe0_46 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v62 << 2)) * 40 + 136);
                            }
                            v64 = *(uint32_u *)v55;
                            if (v64 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v64 & 0x3f)) & 1) == 0) {
                                v65 = (struct s_141a89fe0_47 *)&g_14ab6c948;
                            } else {
                                v65 = (struct s_141a89fe0_47 *)(*(uint64_u *)local_60 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v64 << 2)) * 40 + 136);
                            }
                            v66 = sub_140087aa0(v63->f0x10_32);
                            if ((uint8_t)sub_140087aa0(v65->f0x10_32) != (uint8_t)v66) {
                                v67 = v66;
                            } else {
                                v67 = v62 < v64;
                            }
                            a4 = (void *)local_60;
                            if (v67 != 0) {
                                v55 = v40;
                                goto L_b104;
                            }
                            v68 = ((char *)(a2)) - 4;
                            if (v40 == a2) {
                                a2 = v68;
                            } else {
                                v69 = *(uint32_u *)v68;
                                *(uint32_u *)v68 = *(uint32_u *)v55;
                                *(uint32_u *)v55 = v69;
                                a2 = v68;
                            }
                        }
                        v40 = v55;
                    } while ((uint64_t)v40 > local_70);
                }
            L_b104:
                v2 = (void *)local_68;
                v70 = (void *)local_70;
                if (v27 == v2 && v55 == v70) break;
                if (v55 == v70) {
                    v71 = (void *)local_78;
                    if (v71 != v27) {
                        v72 = *(uint32_u *)a2;
                        *(uint32_u *)a2 = *(uint32_u *)local_78;
                        v71 = (void *)local_78;
                        *(uint32_u *)v71 = v72;
                    }
                    v73 = *(uint32_u *)v27;
                    v74 = *(uint32_u *)a2;
                    local_78 = (uint64_t)v71 + 4;
                    *(uint32_u *)a2 = v73;
                    *(uint32_u *)v27 = v74;
                    v27 = ((char *)(v27)) + 4;
                    a2 = ((char *)(a2)) + 4;
                    v40 = v55;
                } else {
                    v40 = ((char *)(v55)) - 4;
                    if (v27 == v2) {
                        v75 = ((char *)(a2)) - 4;
                        v76 = *(uint32_u *)v75;
                        if (v55 == a2) {
                            v77 = v76;
                        } else {
                            v78 = *(uint32_u *)v40;
                            *(uint32_u *)v40 = v76;
                            *(uint32_u *)v75 = v78;
                            v77 = v78;
                        }
                        v79 = local_78 - 4;
                        *(uint32_u *)v75 = *(uint32_u *)v79;
                        *(uint32_u *)v79 = v77;
                        local_78 = v79;
                        a2 = v75;
                    } else {
                        v80 = *(uint32_u *)v27;
                        *(uint32_u *)v27 = *(uint32_u *)v40;
                        *(uint32_u *)v40 = v80;
                        v27 = ((char *)(v27)) + 4;
                    }
                }
            }
            v81 = *(uint64_u *)&local_54[12];
            a1 = (void *)local_78;
            a3 = (v81 >> 2) + (v81 >> 1);
            if ((int64_t)((uint64_t)a2 - (uint64_t)v70) >= (int64_t)(*(uint64_u *)&local_54[4] - (uint64_t)a1)) {
                sub_141a89fe0(a1, v2, a3, a4);
                v2 = a2;
                a1 = v70;
            } else {
                sub_141a89fe0(v70, a2, a3, a4);
                a2 = v2;
                v70 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v70;
    }
    local_68 = (uint64_t)a2;
    if (a1 == a2) {
        return;
    }
    v82 = ((char *)(a1)) + 4;
    if ((uint64_t)v82 == local_68) {
        return;
    }
    local_78 = (uint64_t)a1;
    v83 = a1;
    do {
        v84 = *(uint32_u *)(((char *)(a1)) + 4);
        local_70 = (uint64_t)v82;
        v85 = (uint8_t)((uint64_t)1551 >> ((uint8_t)v84 & 0x3f)) & (v84 > -1);
        if (v85 != 1) {
            v86 = (struct s_141a89fe0_48 *)&g_14ab6c948;
        } else {
            v83 = (void *)local_78;
            v86 = (struct s_141a89fe0_48 *)(*(uint64_u *)local_60 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v84 << 2)) * 40 + 136);
        }
        v87 = *(uint32_u *)v83;
        if (v87 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v87 & 0x3f)) & 1) == 0) {
            v88 = (struct s_141a89fe0_49 *)&g_14ab6c948;
        } else {
            v88 = (struct s_141a89fe0_49 *)(*(uint64_u *)local_60 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v87 << 2)) * 40 + 136);
        }
        v89 = sub_140087aa0(v86->f0x10_32);
        if ((uint8_t)((uint8_t)sub_140087aa0(v88->f0x10_32) == (uint8_t)v89 ? (uint32_t)(v84 < v87) : (uint32_t)(uint8_t)v89) == 0) {
            v90 = (void *)local_60;
            if (v85 == 0) {
                v91 = (void *)local_70;
                for (;;) {
                    v92 = ((char *)(v91)) - 4;
                    v93 = *(uint32_u *)v92;
                    if (v93 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v93 & 0x3f)) & 1) == 0) {
                        v94 = (struct s_141a89fe0_51 *)&g_14ab6c948;
                    } else {
                        v94 = (struct s_141a89fe0_51 *)(*(uint64_u *)v90 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v93 << 2)) * 40 + 136);
                    }
                    v95 = sub_140087aa0(*(uint32_u *)&g_14ab6c958);
                    if ((uint8_t)sub_140087aa0(v94->f0x10_32) != (uint8_t)v95) {
                        v96 = v95;
                    } else {
                        v96 = v84 < v93;
                    }
                    if (v96 != 1) break;
                    *(uint32_u *)v91 = *(uint32_u *)v92;
                    v91 = v92;
                }
            } else {
                v97 = *(int32_u *)(g_14670ec90 + ((int64_t)v84 << 2));
                v91 = (void *)local_70;
                for (;;) {
                    v98 = ((char *)(v91)) - 4;
                    v99 = *(uint32_u *)v98;
                    v100 = *(uint64_u *)v90 + 136;
                    if (v99 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v99 & 0x3f)) & 1) == 0) {
                        v101 = (struct s_141a89fe0_50 *)&g_14ab6c948;
                    } else {
                        v101 = (struct s_141a89fe0_50 *)(v100 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v99 << 2)) * 40);
                    }
                    v102 = sub_140087aa0(*(uint32_u *)(v100 + v97 * 40 + 16));
                    if ((uint8_t)sub_140087aa0(v101->f0x10_32) != (uint8_t)v102) {
                        v103 = v102;
                    } else {
                        v103 = v84 < v99;
                    }
                    v90 = (void *)local_60;
                    if (v103 != 1) break;
                    *(uint32_u *)v91 = *(uint32_u *)v98;
                    v91 = v98;
                }
            }
            a1 = (void *)local_70;
            v83 = (void *)local_78;
        } else {
            v91 = (void *)local_78;
            v104 = (void *)local_70;
            sub_140301860(v91, v104, ((char *)(a1)) + 8);
            a1 = v104;
            v83 = v91;
        }
        v82 = ((char *)(a1)) + 4;
        *(uint32_u *)v91 = v84;
    } while ((uint64_t)v82 != local_68);
    return;
}
