#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d5e6e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140070440.h"
#include "unsorted/14007a980.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140127220.h"
#include "unsorted/14014c950.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140435640.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14055d480.h"
#include "unsorted/1405e0460.h"
#include "unsorted/140668ce0.h"
#include "unsorted/1407cc750.h"
#include "unsorted/1408b2630.h"
#include "unsorted/140989c90.h"
#include "unsorted/140997150.h"
#include "unsorted/140ac4d20.h"
#include "unsorted/140c34a60.h"
#include "unsorted/140c807d0.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/140dcd300.h"
#include "unsorted/140f16640.h"
#include "unsorted/141003c40.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/141184640.h"
#include "unsorted/1416a99c0.h"
#include "unsorted/141795430.h"
#include "unsorted/141923e80.h"
#include "unsorted/141fbf4e0.h"
#include "unsorted/141fc0750.h"
#include "unsorted/142239eb0.h"
#include "unsorted/142893360.h"
#include "unsorted/142a35080.h"
#include "unsorted/142a8ffe0.h"
#include "unsorted/142d5e270.h"
#include "unsorted/142da1c20.h"
#include "unsorted/142da1d10.h"
#include "unsorted/143c8d520.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145008a70.h"
#include "unsorted/14519f120.h"
#include "unsorted/145212d60.h"
#include "unsorted/1453a9440.h"
#include "unsorted/14546afb0.h"
#include "unsorted/1454c6f00.h"
#include "unsorted/145538d80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14573f550.h"
#include "unsorted/1457429e0.h"
#include "unsorted/1457953e0.h"
#include "unsorted/145b25890.h"
#include "unsorted/145b29960.h"
#include "unsorted/145b6e330.h"
#include "unsorted/145d0e3d0.h"

uint64_t sub_142d5e6e0(struct s_142d5e6e0_0 *a1, struct s_144e6e530_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x18_8 != 0) {
        return 0;
    }
    if (a1->f0x10_16 == 0) {
        return 0;
    }
    v1 = 8;
    v2 = 0;
    do {
        v3 = sub_142d5e740(((struct s_142d5e740_0 *)(a1->f0x8_64 + v1)), a2);
        if ((uint8_t)v3 != 0) {
            return v3;
        }
        v2 = v2 + 1;
        v1 = v1 + 104;
    } while (v2 < a1->f0x10_16);
    return v3;
}

uint64_t sub_142d5e740(struct s_142d5e740_0 *a1, struct s_144e6e530_1 *a2)
{
    struct class_146600350 *v1;
    uint64_t v2;

    v1 = (struct class_146600350 *)a1->f0x20_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14519fae0(v1, a2) == 0) {
            a1 = ((struct s_142d5e740_0 *)(((char *)((void *)a1)) + 16));
            return sub_142d5e880(((struct s_140038110_0 *)(a1)), ((uint64_t)(a2)));
        }
    }
    if (a1->f0x40_8 != 1) {
        return sub_142d5e880(((struct s_140038110_0 *)(a1)), ((uint64_t)(a2)));
    }
    v2 = ((struct class_146370878 *)(*(uint64_u *)&g_149dc5c28))->sub_142d5e7a0(a1->f0x28_32);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
}

int32_t class_146370878::sub_142d5e7a0(uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15;
    void *v6, *v10;
    uint128_t v7, v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c32748)));
    v1 = this->f0xa0_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748)));
        return v2;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)this->f0xa8_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = ((char *)(v6)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) == a2) {
                    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((v14 | (v9 << 4)) != -1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748)));
                    return v2;
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748)));
    return v2;
}

uint64_t sub_142d5e880(struct s_142d5e880_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x8_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v1 = sub_142d5e740(((struct s_142d5e740_0 *)(a1->f0x0_64 + v2)), ((struct s_1400704c0_1 *)(a2)));
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            v3 = v3 + 1;
            v2 = v2 + 96;
        } while (v3 < a1->f0x8_16);
    }
    return v1;
}

struct s_142d5e8d0_0 *sub_142d5e8d0(struct s_142d5e8d0_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = 0;
    return a1;
}

int32_t sub_142d5e8f0(struct s_142d5e8f0_0 *a1, struct s_142d5e8f0_1 *a2, struct s_142d5e8f0_2 *a3)
{
    uint32_t v1, v8, v9;
    struct s_142d5e8f0_32 *v2;
    struct s_142d5e8f0_33 *v3;
    struct s_14223b7a0_0 *v4;
    uint64_t v5, v10;
    struct s_142d5e8f0_34 *v6;
    struct s_142d5e8f0_35 *v7;
    uint8_t local_238[228];
    uint8_t local_118[159];

    if (a2 == NULL) {
        v1 = 1;
    } else {
        sub_1454c6f00(((struct s_1454c6f00_0 *)(local_238)), a3);
        *(uint8_t *)&local_118[141] = 1;
        *(uint8_t *)&local_118[158] = 1;
        if (a3->f0x1bf_8 == 1) {
            v2 = (struct s_142d5e8f0_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(a2->f0x40_64)));
            if (v2 != NULL) {
                v3 = (struct s_142d5e8f0_33 *)sub_144da6540(v2->f0x9c_32);
                if (v3 != NULL) {
                    v4 = (struct s_14223b7a0_0 *)v3->f0x1098_64;
                    if (v4 != NULL) {
                        v5 = ((uint64_t)(sub_14223b7a0(v4, a3->f0x130_32)));
                        if (v5 != 0) {
                            v6 = (struct s_142d5e8f0_34 *)sub_14546afb0(((struct s_1403222f0_0 *)(*(uint64_u *)v5)));
                            if (v6 != NULL) {
                                v7 = (struct s_142d5e8f0_35 *)v6->f0x1c8_64;
                                if (v7 == NULL) {
                                    v8 = 0xffffffff;
                                } else {
                                    v8 = v7->f0xa40_32;
                                }
                                *(uint32_u *)&local_118[52] = v8;
                            }
                        }
                    }
                }
            }
        }
        v9 = (uint32_t)sub_1410dc6c0(a2, ((struct s_1402246e0_0 *)(local_238)));
        a1->f0xc_8 = v9 - 75 < 5;
        sub_142d5ea10(((struct s_142a37db0_32 *)(a1)), ((struct s_1402246e0_0 *)(local_238)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
        if (*(uint16_u *)&local_238[226] == 0) {
            v1 = v9;
        } else {
            v10 = *(uint64_u *)&local_238[216];
            if (v10 == 0) {
                v1 = v9;
            } else {
                sub_144d9c130(v10);
                v1 = v9;
            }
        }
    }
    return v1;
}

void sub_142d5ea10(struct s_142d5ea10_0 *a1, struct s_142d5ea10_1 *a2)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[40];

    local_ac = 0;
    local_b0 = 0;
    sub_142a90ae0(((char *)((void *)a2)) + 280, ((char *)((void *)a2)) + 304, a2->f0x154_32, &local_ac, ((uint64_t)(&local_b0)));
    v1 = local_b0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_14aa31a7c - v1;
        sub_141fbf4e0(((struct s_1407d20d0_0 *)(local_a8)), a2);
        v4 = sub_142a90be0(((struct s_140001550_33 *)(*(uint64_u *)&local_a8[32])));
        if (v3 >= (uint32_t)v4) {
            v2 = 0;
        } else {
            v2 = (v1 > *(uint32_u *)&g_147c32788) | (a2->f0x11_8 != 1);
        }
    }
    a1->f0x8_32 = v1;
    a1->f0xd_8 = v2;
    return;
}

void sub_142d5eab0(struct s_142d5eab0_0 *a1, int32_t a2, struct s_142d5eab0_2 *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_142d5eab0_32 *v3;
    struct s_142d5eab0_33 *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    uint32_t v12, v13, v14;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint8_t *)v1 = a2 > a4;
    *(uint8_t *)v2 = a2 == a4;
    v3 = (struct s_142d5eab0_32 *)a1->f0x0_64;
    v4 = (struct s_142d5eab0_33 *)a3->f0x0_64;
    if (v3 == NULL) {
        *(uint8_t *)v1 = 0;
        v5 = v4 == NULL;
    } else {
        if (v4 == NULL) {
            *(uint8_t *)v1 = 1;
        } else {
            v6 = v3->f0x58_8;
            v7 = a1->f0xd_8;
            v8 = v4->f0x58_8;
            if ((v6 & v7) != 1 || (v8 & 1) == 0 || a3->f0xd_8 != 1) {
                if (v6 == 0) {
                    if ((v8 & 1) == 0) {
                        return;
                    }
                    if (a3->f0xd_8 == 0) {
                        return;
                    }
                    v9 = 1;
                } else {
                    if ((v8 & 1) == 0) {
                        v10 = v7 & 1;
                        v11 = 0;
                    } else {
                        v10 = v7;
                        v11 = a3->f0xd_8;
                    }
                    if (v10 == v11) {
                        return;
                    }
                    v9 = v7 ^ 1;
                }
                *(uint8_t *)v1 = v9;
            } else {
                v12 = a1->f0x8_32;
                v13 = a3->f0x8_32;
                if (v13 == v12) {
                    return;
                }
                v14 = *(uint32_u *)&g_14aa31a7c;
                *(uint8_t *)v1 = v14 - v12 > v14 - v13;
            }
        }
        v5 = 0;
    }
    *(uint8_t *)v2 = v5;
    return;
}

void *sub_142d5eb70(uint32_t a1)
{
    void *v1;
    struct s_142d5eb70_32 *v2;

    v1 = (void *)sub_145009180(a1);
    if (v1 != NULL) {
        v2 = (struct s_142d5eb70_32 *)VCALL(v1, 8)(v1);
        if (v2 != NULL) {
            return (void *)v2->f0x20_64;
        }
    }
    return NULL;
}

int32_t sub_142d5eba0(uint32_t a1, uint32_t a2)
{
    struct s_142d5eba0_32 *v1;
    uint32_t v2, v3, v4, v5, v6;

    v1 = (struct s_142d5eba0_32 *)sub_142d5eb70(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_32 * 9;
        v4 = (v3 >> 11) ^ v3;
        v5 = a2 * 9;
        v6 = (v5 >> 11) ^ v5;
        v2 = (v4 != v6 ? v6 * 0x8001 : 0) ^ (v4 * 0x8001);
    }
    return v2;
}

int8_t sub_142d5ec00(struct s_142d5ec00_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    struct s_142d5ec00_32 *v3;
    uint8_t v4;
    bool v5;

    v1 = (uint32_t)sub_142d5eba0(a2, a3);
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_142d5ec00_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v1 % v2) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = 0;
    do {
        v5 = v1 == v3->f0x0_32;
        v4 = v5;
        if (v5) {
            return v4;
        }
        v3 = (struct s_142d5ec00_32 *)v3->f0x18_64;
    } while (v3 != NULL);
    return v4;
}

int32_t sub_142d5ec50(struct s_142d5ec50_0 *a1, struct s_142d5ec50_1 *a2, uint32_t a3)
{
    struct s_142d5ec50_32 *v1;
    uint32_t v2, v4, v5, v29, v35, v39, v42;
    uint64_t v3, v17, v31, v36, v38, v40, v41, v43, v44;
    struct s_142d5ec50_33 *v6;
    uint16_t v7, v30, v33;
    int32_t v8;
    void *v9, *v32, *v34, *v37;
    v256_t v10, v11, v12, v20, v21, v22, v23, v24, v25, v27, v28;
    uint128_t v13, v14, v15, v16, v18, v19, v26;
    uint8_t local_78[12];

    v1 = (struct s_142d5ec50_32 *)sub_142d5eb70(a2->f0x9c_32);
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    v2 = v1->f0x8_32 * 9;
    v3 = sub_14014c950(((v2 >> 11) ^ v2) * 0x8001, a3, ((struct s_140040120_33 *)(local_78)));
    v4 = (uint32_t)sub_142d5eba0(a2->f0x9c_32, a3);
    if (v4 == 0) {
        return 0xffffffff;
    }
    v5 = a1->f0x8_32;
    if (v5 != 0) {
        v6 = ((struct s_142d5ec50_33 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v4 % v5) << 3))));
        for (; v6 != NULL; v6 = ((struct s_142d5ec50_33 *)(v6->f0x18_64))) {
            if (v4 != v6->f0x0_32) continue;
            v7 = v6->f0x10_16;
            if ((uint32_t)v3 == v7) {
                return 0xffffffff;
            }
            v8 = (uint32_t)v3 + 1;
            if ((uint32_t)v3 != -1) {
                v9 = (void *)sub_144d9c140(4, (int64_t)v8 << 2);
                v10 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                *(ptr_u *)local_78 = v9;
                *(uint16_u *)&local_78[8] = v8;
                *(uint16_u *)&local_78[10] = v8;
                v11 = zext256_64((uint64_t)(uint32_t)v8 - 1);
                v12 = xor256(v_shuffle64x4(v11, v11, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v13 = u128(0x1, 0x0);
                v14 = u128(0x3, 0x2);
                v15 = u128(0x5, 0x4);
                v16 = u128(0x7, 0x6);
                v17 = 0;
                v18 = u128(0x300000002, 0x100000000);
                v19 = u128(0x700000006, 0x500000004);
                do {
                    v20 = concat256_128(v14, v13);
                    v21 = concat256_128(v16, v15);
                    v22 = v_add64x4(v20, v256(0x8, 0x8, 0x8, 0x8));
                    v23 = v_add64x4(v21, v256(0x8, 0x8, 0x8, 0x8));
                    v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
                    v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v_eq32x8(v10, v10));
                    v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
                    v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v9,   v17,   v18,   trunc128_256(v27),   v19,   extract128_256(v27, 128));
                    v28 = v_add32x8(concat256_128(v19, v18), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    v17 = v17 + 32;
                    v13 = trunc128_256(v22);
                    v14 = extract128_256(v22, 128);
                    v15 = trunc128_256(v23);
                    v16 = extract128_256(v23, 128);
                    v18 = trunc128_256(v28);
                    v19 = extract128_256(v28, 128);
                } while (((uint64_t)(uint32_t)v8 + 7) >> 3 << 5 != v17);
                v29 = v8;
            } else {
                *(uint64_u *)local_78 = 0;
                *(uint32_u *)&local_78[8] = 0;
                v29 = 0;
                v9 = NULL;
            }
            if (v7 == 0) {
                v30 = v29;
            } else {
                v31 = 0;
                do {
                    v32 = *(ptr_u *)local_78;
                    v33 = *(uint16_u *)&local_78[8];
                    v34 = ((char *)(v32)) + ((uint64_t)v33 << 2);
                    if (v33 != 0) {
                        v35 = *(uint32_u *)(v6->f0x8_64 + (v31 << 2));
                        v36 = (uint32_t)v33 << 2;
                        while (*(uint32_u *)v32 != v35) {
                            if (v36 == 4) {
                                v37 = v34;
                                goto continue_b28;
                            }
                            v32 = ((char *)(v32)) + 4;
                            v36 = v36 - 4;
                        }
                        if (v36 != 4) {
                            v38 = 4;
                            v37 = v32;
                            do {
                                v39 = *(uint32_u *)(((char *)(v32)) + v38);
                                if (v39 != v35) {
                                    *(uint32_u *)v37 = v39;
                                    v37 = ((char *)(v37)) + 4;
                                }
                                v38 = v38 + 4;
                            } while (v36 != v38);
                            goto continue_b28;
                        }
                    }
                    v37 = v32;
                continue_b28:
                    sub_142d5ef60(((struct s_140dcd300_0 *)(local_78)), v37, v34);
                    v31 = v31 + 1;
                } while (v31 != v7);
                v30 = *(uint16_u *)&local_78[8];
                v9 = *(ptr_u *)local_78;
                v29 = *(uint16_u *)&local_78[10];
            }
            v40 = *(uint64_u *)&g_146df5b88;
            v41 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
            *(uint64_u *)&g_146df5b88 = v41;
            v42 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)(f32_to_i32_trunc((float)(int32_t)((uint32_t)v30 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v41 & 0x7fff)) + 1) << 2));
            if (v9 == NULL || (uint16_t)v29 == 0) {
                return v42;
            }
            sub_144d9c130(((uint64_t)(v9)));
            return v42;
        }
    }
    if ((uint32_t)v3 == 0) {
        v42 = 0xffffffff;
    } else {
        v43 = *(uint64_u *)&g_146df5b88;
        v44 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
        *(uint64_u *)&g_146df5b88 = v44;
        v42 = f32_to_i32_trunc((float)(int32_t)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v44 & 0x7fff)) + 1;
    }
    return v42;
}

void *sub_142d5ef60(struct s_142d5ef60_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    if (a2 == a3) {
        return a2;
    }
    v1 = a1->f0x8_16;
    v2 = (v1 << 2) + a1->f0x0_64;
    v3 = a3;
    v4 = a2;
    while ((uint64_t)v3 != v2) {
        v5 = ((char *)(v3)) + 4;
        *(uint32_u *)v4 = *(uint32_u *)v3;
        v3 = v5;
        v4 = ((char *)(v4)) + 4;
    }
    a1->f0x8_16 = v1 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 2);
    return a2;
}

void sub_142d5efb0(struct s_142d5efb0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v12, v15, v17, v19, v26;
    struct s_142d5efb0_32 *v3;
    void *v4, *v8, *v11, *v18, *v21, *v25;
    uint16_t v5;
    uint64_t v6, v7, v9, v10, v14, v20, v22, v27, v28, v30;
    int32_t v13;
    uint8_t v16;
    struct s_142d5efb0_33 *v23, *v24;
    struct s_142d5efb0_34 *v29;

    v1 = (uint32_t)sub_142d5eba0(a2, a3);
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        v3 = ((struct s_142d5efb0_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v1 % v2) << 3))));
        for (;;) {
            if (v3 == NULL) break;
            if (v1 != v3->f0x0_32) goto continue_142d5effb;
            v4 = (void *)v3->f0x8_64;
            v5 = v3->f0x10_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v4)) + v6) == a4) {
                        return;
                    }
                    v6 = v6 + 4;
                } while ((uint64_t)v5 << 2 != v6);
            }
            if (v5 != v3->f0x12_16) {
                v7 = v5;
                v8 = v4;
                v9 = v5;
            } else {
                v10 = (uint64_t)v5 << 2;
                v8 = (void *)sub_144d9c140(4, v10 + 64);
                if (v5 != 0) {
                    memcpy(v8, v4, v10);
                }
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v3->f0x12_16 = v5 + 16;
                v3->f0x8_64 = (uint64_t)v8;
                v7 = v3->f0x10_16;
                v9 = v7;
            }
            v3->f0x10_16 = (uint32_t)v7 + 1;
            *(uint32_u *)(((char *)(v8)) + (v9 << 2)) = a4;
            return;
        continue_142d5effb:
            v3 = (struct s_142d5efb0_32 *)v3->f0x18_64;
        }
    }
    v11 = (void *)sub_144d9c140(4, 64);
    *(uint32_u *)v11 = a4;
    v12 = a1->f0x8_32;
    if (v12 == 0) {
        v13 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v13;
        a1->f0x0_64 = sub_144f97130(v13 > -1 ? (uint64_t)(uint32_t)v13 << 3 : 0xffffffffffffffff);
        if (v13 != 0) {
            v14 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v14 << 3)) = 0;
                v14 = v14 + 1;
            } while ((uint32_t)v13 != v14);
        }
        a1->f0x17_8 = 1;
        v15 = v13;
        v16 = 0;
    } else {
        v15 = v12;
        v16 = a1->f0x17_8 == 0;
    }
    v17 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v17;
    if (v17 != v15 || v16 != 0) {
        v18 = (void *)a1->f0x0_64;
    } else {
        v19 = (uint32_t)sub_1400f6200(v15);
        v20 = (uint64_t)v19 << 3;
        v18 = (void *)sub_144f97130((int32_t)v19 > -1 ? v20 : 0xffffffffffffffff);
        memset(v18, 0, v20);
        v21 = (void *)a1->f0x0_64;
        if (v15 != 0) {
            v22 = 0;
            do {
                v23 = ((struct s_142d5efb0_33 *)(*(ptr_u *)(((char *)(v21)) + (v22 << 3))));
                while (v23 != NULL) {
                    v24 = (struct s_142d5efb0_33 *)v23->f0x18_64;
                    v25 = ((char *)(v18)) + ((uint64_t)(v23->f0x0_32 % v19) << 3);
                    v23->f0x18_64 = *(uint64_u *)v25;
                    *(ptr_u *)v25 = v23;
                    v23 = v24;
                }
                v22 = v22 + 1;
            } while (v22 != v15);
        }
        a1->f0x8_32 = v19;
        if (v21 == NULL) {
            v26 = v19;
        } else {
            sub_144d9c130(((uint64_t)(v21)));
            v26 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v18;
        v15 = v26;
    }
    v27 = (uint64_t)(v1 % v15) << 3;
    v28 = *(uint64_u *)(((char *)(v18)) + v27);
    v29 = (struct s_142d5efb0_34 *)sub_144f97130(32);
    if (v29 != NULL) {
        v29->f0x0_32 = v1;
        v29->f0x8_64 = 0;
        v29->f0x10_32 = 0x10001;
        v30 = sub_144d9c140(4, 4);
        v29->f0x8_64 = v30;
        *(uint32_u *)v30 = *(uint32_u *)v11;
        v18 = (void *)a1->f0x0_64;
        v29->f0x18_64 = v28;
    }
    *(ptr_u *)(((char *)(v18)) + v27) = v29;
    sub_144d9c130(((uint64_t)(v11))); return;
}

struct class_146370878 *class_146370878::ctor()
{
    struct class_146370878 *self = this;
    void *v1, *v7, *v14, *v20, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v37, *v38, *v47;
    struct s_142d5f230_34 *v2;
    uint64_t v3, v5, v8, v11, v15, v22, v39, v45, v48;
    uint32_t v4, v10, v12, v21, v44;
    struct s_142d5f230_36 *v6;
    struct s_142d5f230_38 *v9;
    struct s_142d5f230_39 *v13;
    struct s_1405e0460_1 *v16;
    int32_t v17, v19, v40, v42;
    bool v18, v41;
    struct s_142d5f230_40 *v43;
    struct s_142d5f230_41 *v46;
    uint64_t local_120;
    uint8_t local_118[128];
    uint8_t local_98[64];

    self->vt = ((struct class_146370878_vtbl *)((void *)&g_146370878));
    v1 = ((char *)((void *)self)) + 144;
    *(uint128_u *)&self->f0x8_64 = 0;
    self->f0x18_64 = 0;
    self->f0x88_32 = 0;
    self->f0x8b_32 = 0;
    local_120 = (uint64_t)v1;
    sub_1457429e0(((struct s_140187f80_1 *)(v1)));
    self->f0xd7_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 160) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 172) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 192) = 0;
    self->f0xd0_32 = 0;
    sub_145795680(((struct s_14128b5a0_37 *)(((char *)((void *)self)) + 216)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4176;
    *(uint64_u *)v3 = 0x400000;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[16] = 0xffffffff0000027e;
    v4 = v2->f0x4_32 + 1;
    v5 = 0xffffffffffffff40;
    for (;;) {
        if (v4 == 1) {
            v6 = ((struct s_140061300_0 *)(((char *)((void *)v2)) + 96));
            break;
        }
        v7 = (void *)v2->f0x8_64;
        v8 = v5 + 192;
        if (*(uint32_u *)(((char *)(v7)) + v5 + 336) == 638) {
            v6 = ((struct s_140061300_0 *)(((char *)(v7)) + v8));
            break;
        }
        v4 = v4 - 1;
        v5 = v8;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
    if (v6->f0x94_32 != -1) {
        sub_145b29960(v6, ((struct s_143555060_33 *)(((char *)((void *)self)) + 16)));
        self->f0x8_64 = self->f0x10_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v3 = 0;
    v9 = (struct s_142d5f230_38 *)self->f0x8_64;
    if (((v9 == NULL) | (v9->f0x10_16 == 0)) == 0) {
        v10 = 0;
        do {
            *(uint64_u *)local_118 = 0;
            *(uint32_u *)&local_118[8] = 0;
            *(uint128_u *)&local_118[16] = 0;
            sub_145538d80(((struct s_1405e0540_0 *)(local_118)), 1);
            v11 = v9->f0x8_64 + (uint64_t)v10 * 40;
            if (*(uint16_u *)(v11 + 24) != 0) {
                v12 = 0;
                v13 = (struct s_142d5f230_39 *)(v11 + 8);
                do {
                    v14 = (void *)v13->f0x8_64;
                    v15 = (uint64_t)v12 * 104;
                    v16 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v14)) + v15 + 40)));
                    if (v16 != NULL) {
                        sub_1405e0460(((struct s_1405e0540_0 *)(local_118)), v16);
                        v14 = (void *)v13->f0x8_64;
                    }
                    sub_140668ce0(((struct s_140040120_33 *)(((char *)(v14)) + v15 + 8)), ((struct s_1405e0540_0 *)(local_118)));
                    sub_140668ce0(((struct s_140040120_33 *)(v13->f0x8_64 + v15 + 24)), ((struct s_1405e0540_0 *)(local_118)));
                    v17 = v12 + 1;
                    v18 = v17 >= v13->f0x10_16;
                    v13 = v18 ? NULL : v13;
                    v19 = v18 ? 0 : v17;
                    v12 = v19;
                } while (v12 != 0 || v13 != NULL);
            }
            sub_141923e80(((struct s_1405e0540_0 *)(local_118)));
            v20 = *(ptr_u *)&local_118[24];
            v21 = *(uint32_u *)&local_118[16];
            if (v21 != 0) {
                v22 = 0;
                do {
                    v23 = ((char *)(v20)) + v22;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v23)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v23)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v23)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v23)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v23)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v23)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = ((char *)(v23)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v23)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v23)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v23)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = ((char *)(v23)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = ((char *)(v23)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = ((char *)(v23)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = ((char *)(v23)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = ((char *)(v23)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v22 = v22 + 272;
                } while ((uint64_t)v21 * 272 != v22);
                v20 = *(ptr_u *)&local_118[24];
            }
            *(uint32_u *)&local_118[20] = 0;
            if (v20 != NULL) {
                sub_144d9c130(((uint64_t)(v20)));
            }
            *(uint32_u *)&local_118[16] = 0;
            *(uint64_u *)&local_118[24] = 0;
            if (*(uint16_u *)&local_118[10] == 0) goto continue_b59;
            v39 = *(uint64_u *)local_118;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
        continue_b59:
            v40 = v10 + 1;
            v41 = v40 >= v9->f0x10_16;
            v42 = v41 ? 0 : v40;
            v9 = v41 ? NULL : v9;
            v10 = v42;
        } while (((v9 != NULL) | (v10 != 0)) != 0);
    }
    v43 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[16] = 0xffffffff0000027f;
    v44 = v43->f0x4_32 + 1;
    v45 = 0xffffffffffffff40;
    for (;;) {
        if (v44 == 1) {
            v46 = ((struct s_140061300_0 *)(((char *)((void *)v43)) + 96));
            break;
        }
        v47 = (void *)v43->f0x8_64;
        v48 = v45 + 192;
        if (*(uint32_u *)(((char *)(v47)) + v45 + 336) == 639) {
            v46 = ((struct s_140061300_0 *)(((char *)(v47)) + v48));
            break;
        }
        v44 = v44 - 1;
        v45 = v48;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
    if (v46->f0x94_32 != -1) {
        sub_145b25890(v46, local_120);
    }
    return self;
}

struct class_146370878 *class_146370878::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146370878::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7, v8, v9;
    struct s_142d5f720_32 *v4, *v5;
    uint8_t local_38[9];

    this->vt = ((struct class_146370878_vtbl *)((void *)&g_146370878));
    sub_145b299c0(((struct s_140107cf0_0 *)(local_38)));
    *(uint8_t *)&local_38[8] = *(uint8_t *)&local_38[8] | 8;
    sub_140107cf0(((struct s_140107cf0_0 *)(local_38)), ((struct s_140108000_1 *)(((char *)((void *)this)) + 16)), 0);
    sub_142da1e40(((struct s_14128b5a0_37 *)(((char *)((void *)this)) + 216)));
    v1 = this->f0xc8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142d5f720_32 *)(*(ptr_u *)(this->f0xc0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b8;
            do {
                v5 = (struct s_142d5f720_32 *)v4->f0x18_64;
                if (v4->f0x12_16 == 0) goto continue_b6;
                v6 = v4->f0x8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b6:
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0xc8_32;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = this->f0xc0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0xc0_64 = 0;
    this->f0xd0_32 = 0;
    this->f0xc8_32 = 0;
    if (this->f0xba_16 != 0) {
        v8 = this->f0xb0_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    sub_140f16640(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 160)));
    v9 = this->f0xa8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0xa8_64 = 0;
    sub_1416a99c0(((void *)(this->f0x90_64)), this->f0x9a_16);
    return;
}

void sub_142d5f850(uint32_t a1)
{
    void *rdi;
    struct class_146370878 *v1;
    uint16_t v2, v6;
    uint32_t v3, v8, v9;
    uint64_t v4;
    void *v5, *v7;

    if (a1 == 32) {
        sub_145b6e330(((struct s_14046d820_33 *)(*(uint64_u *)&g_149dc5c28 + 192))); return;
    }
    v1 = (struct class_146370878 *)sub_144f97130(240);
    if (v1 != NULL) {
        ((struct class_146370878 *)(v1))->ctor();
        v2 = v1->f0xba_16;
        *(ptr_u *)&g_149dc5c28 = v1;
        if (v2 != 0) {
            v3 = v2;
            goto L_b9;
        }
        rdi = (void *)v1->f0xb0_64;
        v4 = (uint32_t)v1->f0xb8_16 << 2;
    } else {
        *(uint64_u *)&g_149dc5c28 = 0;
        v4 = 0;
    }
    v5 = (void *)sub_144d9c140(4, 4);
    memcpy(v5, rdi, v4);
    if (rdi != NULL) {
        sub_144d9c130(((uint64_t)(rdi)));
    }
    v1->f0xba_16 = 1;
    v1->f0xb0_64 = (uint64_t)v5;
    v1 = ((struct class_146370878 *)(*(ptr_u *)&g_149dc5c28));
    v6 = v1->f0xba_16;
    if (v6 == 0) {
        sub_14573f550(((struct s_141184640_0 *)(v1->f0x8_64)));
        sub_145d0e3d0(); return;
    }
    v3 = v6;
L_b9:
    v7 = (void *)v1->f0xb0_64;
    v8 = v1->f0xb8_16;
    do {
        v9 = v8 + 1;
        *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v8 << 2)) = 0;
        v8 = v9;
        v3 = v3 - 1;
    } while (v3 != 0);
    v1->f0xb8_16 = v9;
    sub_14573f550(((struct s_141184640_0 *)(v1->f0x8_64)));
    sub_145d0e3d0(); return;
}

void sub_142d5f960(void)
{
    struct class_146370878 *v1;

    v1 = ((struct class_146370878 *)(*(ptr_u *)&g_149dc5c28));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_149dc5c28 = 0;
    return;
}

int8_t sub_142d5f990(void)
{
    sub_142d5f850(2);
    return 1;
}

void class_146370878::sub_142d5f9b0(void *a2, struct s_140005030_32 *a3)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;
    struct class_146600350 *v4;
    uint8_t local_130[258];

    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, a2);
    v1 = this->f0x98_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)this->f0x90_64;
        v4 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v3)) + v2)));
        if (v4 != NULL) {
            if ((uint8_t)sub_14519fae0(v4, ((struct s_1400704c0_1 *)(local_130))) == 0) goto continue_b6;
            v3 = (void *)this->f0x90_64;
        }
        sub_142d5e270(a3, *(uint32_u *)(((char *)(v3)) + v2 + 8));
    continue_b6:
        v2 = v2 + 16;
    } while ((uint32_t)v1 << 4 != v2);
    return;
}

uint64_t class_146370878::sub_142d5fa90(struct s_1400016d0_33 *a2, struct s_1402246e0_0 *a3)
{
    struct s_142d5fa90_32 *v1;
    uint32_t v2, v4, v8, v11, v12, v15, v16, v17, v22;
    struct s_142d5fa90_33 *v3;
    uint64_t v5, v9, v20;
    uint8_t v6, v7, v23;
    struct s_142d5fa90_34 *v10;
    void *v13;
    struct s_142d5fa90_1 *v14;
    struct s_142d5fa90_35 *v18;
    int32_t v19, v21;
    uint8_t local_49;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_142d5fa90_32 *)sub_142d5fd30(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_142da1c20(((void *)(v1->f0x10_64)), v1->f0x18_32, &local_44, a3->f0x130_32);
        v2 = local_44;
        if (v2 != 0) {
            a3->f0x130_32 = v2;
            v3 = (struct s_142d5fa90_33 *)(uint64_t)v2;
            goto L_b40;
        }
    }
    v3 = (struct s_142d5fa90_33 *)this->sub_142d5fd80(a2, a3);
    if (v3 != NULL) {
        a3->f0x130_32 = v3->f0x28_32;
        a3->f0x204_8 = v3->f0x40_8;
        a3->f0x205_8 = v3->f0x41_8;
        v4 = v3->f0x30_32;
        local_48 = v4;
        if (v4 != 0) {
            sub_1408b2630(a3, &local_48);
        }
        if (v3->f0x34_8 == 1) {
            v5 = ((uint64_t)(sub_141fc0750(v3->f0x28_32)));
            if (v5 != 0) {
                a3->f0x50_64 = v5;
            }
        }
        v6 = v3->f0x44_8;
        if (v3->f0x42_8 != 0) {
            v7 = 1;
        } else {
            v7 = v3->f0x43_8;
        }
        if (v6 != 0) {
            v8 = a3->f0x38_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) == v8 >> 22 && (v12 = v10->f0x30_32, (v11 & v12) == v12)) {
                        v13 = (void *)v10->f0x0_64;
                        if (v13 != NULL) {
                            v14 = ((struct s_1400016d0_33 *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32));
                            if (*(uint8_t *)(((char *)((void *)v14)) + 48) == 3) {
                                v15 = a2->f0x9c_32;
                                if ((uint8_t)sub_144e52850(v15) != 0) {
                                    v16 = v15;
                                } else {
                                    v17 = v14->f0x9c_32;
                                    if ((uint8_t)sub_144e52850(v17) == 0) goto L_b23;
                                    v14 = a2;
                                    v16 = v17;
                                }
                                v18 = (struct s_142d5fa90_35 *)sub_144f3aef0(v14->f0x9c_32);
                                if (v18 != NULL) {
                                    sub_1453aaed0(&local_49, v16);
                                    v19 = (uint32_t)sub_143c8d520(v18->f0xb04_32, ((void *)(v18->f0xb08_64)), local_49);
                                    if (v19 >= 1) {
                                        a3->f0x154_32 = v19;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b23:
        v20 = sub_144e52850(a2->f0x9c_32);
        if (v6 == 0 && (v7 & (uint8_t)v20) != 0) {
            v21 = (uint32_t)sub_142d5ec50(((struct s_140004ce0_1 *)(((char *)((void *)this)) + 192)), a2, a3->f0x130_32);
            if (v21 >= 0) {
                a3->f0x154_32 = v21;
                a3->f0x206_8 = 1;
            }
        }
        a3->f0x1af_8 = v3->f0x45_8;
        a3->f0x1b0_8 = v3->f0x46_8;
        if (v3->f0x47_8 == 1) {
            a3->f0x10_8 = 1;
        }
        if (v3->f0x48_8 == 1) {
            a3->f0x12_8 = 1;
        }
        v22 = v3->f0x2c_32;
        if (v22 != 0) {
            a3->f0x14c_32 = v22;
        }
        if (v3->f0x4c_8 == 1) {
            a3->f0x1cc_8 = 0;
        }
        if (v3->f0x4d_8 == 1) {
            a3->f0x88_32 = 3;
        }
        v23 = (a3->f0x1c8_8 & 0xfd) | (v3->f0x4a_8 << 1);
        a3->f0x1c8_8 = v23;
        if (v3->f0x4b_8 != 1) {
            v3 = (struct s_142d5fa90_33 *)(((uint64_t)v22 & 0xffffffffffffff00) | v23);
        } else {
            a3->f0x1c8_8 = v23 | 4;
            v3 = (struct s_142d5fa90_33 *)v3->f0x50_64;
            a3->f0x1c0_64 = (uint64_t)v3;
        }
        a3->f0x202_8 = 1;
    }
L_b40:
    if (a3->f0x130_32 == 0) {
        a3->f0x1a8_8 = 0;
    }
    return (uint64_t)v3;
}

void *sub_142d5fd30(uint32_t a1)
{
    uint16_t v1;
    struct s_142d5fd30_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 66) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_142d5fd30_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x428_64 + v2->f0x420_64);
        }
    }
    return NULL;
}

void *class_146370878::sub_142d5fd80(struct s_1400016d0_33 *a2, struct s_1402246e0_0 *a3)
{
    uint64_t v1, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v32, v33, v34;
    uint32_t v2, v3, v4, v5, v7, v9, v10;
    int32_t v31;
    uint8_t local_2b8[48];
    uint64_t local_288;
    uint8_t local_278[8];
    uint8_t local_268[160];
    uint8_t local_148[260];

    sub_1410045e0(((struct s_140317be0_1 *)(&local_288)));
    *(uint32_u *)&local_148[256] = 0;
    v1 = sub_144fa1860(a2->f0x9c_32);
    if (v1 == 0) {
        return (void *)local_288;
    }
    *(uint64_u *)local_278 = 2;
    *(uint64_u *)local_268 = 0x8080808080808080;
    *(uint64_u *)&local_268[8] = 0x8080808080808080;
    *(uint64_u *)&local_268[144] = 0x8080808080808080;
    *(uint64_u *)&local_268[152] = 0x8080808080808080;
    sub_142d60050(((struct s_140005030_32 *)(local_278)), ((struct s_140001550_33 *)(v1 + 5152)));
    v2 = *(uint32_u *)local_278;
    v3 = v2 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_268 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v6 == (uint64_t)v3 * 9) {
        v7 = v2;
    } else {
        v8 = v6 + 16;
        do {
            this->sub_142d601b0(a2, a3, *(uint32_u *)(local_2b8 + v8 + 80), ((uint64_t)(&local_288)), ((uint64_t)(local_148)));
            if (v4 == v3) {
                v9 = v3;
                goto continue_b17;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_268 + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) goto continue_b17;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b17:
            v10 = *(uint32_u *)local_278;
            v11 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3);
            v8 = v11 + 16;
            v4 = v9;
        } while (v11 != (uint64_t)(v10 << 4) * 9);
        v7 = v10;
    }
    if (v7 != 0) {
        v12 = v7;
        v13 = 0;
        do {
            v14 = (uint64_t)local_2b8 + v13;
            v15 = v14 + 80;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v14 + 81;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v14 + 82;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v14 + 83;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v14 + 84;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v14 + 85;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v14 + 86;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v14 + 87;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v14 + 88;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v14 + 89;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v14 + 90;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v14 + 91;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v14 + 92;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v14 + 93;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v14 + 94;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v14 + 95;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v13 = v13 + 144;
        } while ((v12 << 4) + (v12 << 7) != v13);
    }
    v31 = *(uint32_u *)&local_148[256];
    if (v31 < 2) {
        v32 = (uint64_t)&local_288;
    } else {
        v33 = *(uint64_u *)&g_146df5b88;
        v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
        *(uint64_u *)&g_146df5b88 = v34;
        v32 = (uint64_t)local_2b8 + ((uint64_t)f32_to_i32_trunc((float)v31 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v34 & 0x7fff)) << 3) + 368;
    }
    return *(ptr_u *)v32;
}

void sub_142d60050(struct s_142d60050_0 *a1, struct s_142d60050_1 *a2)
{
    uint32_t v1, v2, v3, v4, v11, v14, v15, v19, v20, v21, v24;
    uint64_t v5, v6, v7, v8, v9, v10, v12, v13, v17, v18, v22, v25;
    void *v16;
    uint128_t v23;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            a1->f0x0_32 = v4;
            v11 = v4;
        }
        v12 = v11;
        v13 = 0;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + 16 + v13) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)a1)) + 16 + v13 + 8) = 0x8080808080808080;
            v13 = v13 + 144;
        } while ((v12 << 4) + (v12 << 7) != v13);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v14 = 0;
    } else {
        v15 = a1->f0x0_32 - 1;
        v16 = ((char *)((void *)a2)) + 16;
        do {
            v17 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + v17))) goto continue_b15;
                v18 = (uint64_t)v16 + (v17 << 3) + 16;
                v19 = *(uint32_u *)v18;
                v20 = v19 >> 7;
                do {
                    v21 = v20 & v15;
                    v22 = (uint64_t)a1 + 16 + (uint64_t)v21 * 144;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    v20 = v21 + 1;
                } while (v24 == 0);
                v25 = ctz32(v24);
                *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
                *(uint64_u *)(v22 + (v25 << 3) + 16) = *(uint64_u *)v18;
                v3 = v3 - 1;
            continue_b15:
                v17 = v17 + 1;
            } while (v17 != 16);
            v16 = ((char *)(v16)) + 144;
        } while (v3 != 0);
        v14 = a2->f0x4_32;
    }
    a1->f0x4_32 = v14;
    return;
}

void class_146370878::sub_142d601b0(struct s_1400016d0_33 *a2, struct s_1402246e0_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v6, v7, v9, v15, v20, v21, v26, v27;
    struct s_142d601b0_32 *v2;
    uint16_t v3, v12;
    struct s_142d601b0_33 *v4, *v8;
    void *v10, *v13, *v16, *v18;
    uint32_t v11, v14, v19, v23, v24, v25, v29, v30;
    int64_t v17;
    struct s_142d601b0_34 *v22;
    struct s_142d601b0_35 *v28;
    uint8_t local_a20[258];
    uint8_t local_918[2264];

    v1 = sub_145009180(a2->f0x9c_32);
    if ((uint8_t)sub_140c34df0((__clobbered_rcx & 0xffffffffffffff00) | a3->f0x1cc_8) != 0 && v1 == 0) {
        return;
    }
    v2 = (struct s_142d601b0_32 *)this->f0x8_64;
    v3 = v2->f0x10_16;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_142d601b0_33 *)v2->f0x8_64;
    v5 = a6;
    v6 = a5;
    v7 = v3;
    v8 = v4;
    do {
        v9 = v7 >> 1;
        v10 = ((char *)((void *)v8)) + v9 * 40;
        v11 = *(uint32_u *)v10;
        v7 = v11 >= a4 ? v9 : ~v9 + v7;
        v8 = (struct s_142d601b0_33 *)(v11 < a4 ? (uint64_t)v10 + 40 : (uint64_t)v8);
    } while ((int64_t)v7 > 0);
    if ((uint64_t)v8 == (uint64_t)v4 + (uint64_t)v3 * 40 || v8->f0x0_32 != a4) {
        return;
    }
    v12 = v8->f0x18_16;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)v8->f0x10_64;
    v14 = a3->f0x130_32;
    v15 = v12;
    v16 = v13;
    v17 = v12;
    do {
        v15 = v15 >> 1;
        v18 = ((char *)(v16)) + v15 * 104;
        if (*(uint32_u *)v18 < v14) {
            v15 = ~v15 + v17;
            v16 = ((char *)(v18)) + 104;
        }
        v17 = v15;
    } while (v17 > 0);
    if ((uint64_t)v16 == (uint64_t)v13 + (uint64_t)v12 * 104 || *(uint32_u *)v16 != v14) {
        return;
    }
    *(uint16_u *)local_a20 = 0;
    *(uint8_t *)&local_a20[2] = 1;
    *(v256_u *)&local_a20[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a20[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a20[72] = 0;
    *(v256_u *)&local_a20[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a20[112] = 0;
    *(v256_u *)&local_a20[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a20[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a20[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a20[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a20[256] = 0;
    sub_144ed0120(local_a20, 0, a2);
    v19 = a3->f0x38_32;
    v20 = (uint64_t)v19 & 0x1ffff;
    if (v20 == 0x1ffff) {
        v21 = 0;
    } else {
        v22 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
        if (v22 == NULL) {
            v21 = 0;
        } else {
            v23 = v22->f0x30_32;
            v24 = *(uint32_u *)(v22->f0x28_64 + (v20 << 2));
            v21 = (((v19 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? v22->f0x8_32 * (uint32_t)v20 + v22->f0x0_64 : 0;
        }
    }
    sub_144ed0120(local_a20, 1, ((void *)(v21)));
    v25 = a3->f0x3c_32;
    v26 = (uint64_t)v25 & 0x1ffff;
    if (v26 == 0x1ffff) {
        v27 = 0;
    } else {
        v28 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
        if (v28 == NULL) {
            v27 = 0;
        } else {
            v29 = v28->f0x30_32;
            v30 = *(uint32_u *)(v28->f0x28_64 + (v26 << 2));
            v27 = (((v25 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v28->f0x8_32 * (uint32_t)v26 + v28->f0x0_64 : 0;
        }
    }
    sub_144ed0120(local_a20, 2, ((void *)(v27)));
    sub_144ed0150(local_918);
    *(ptr_u *)&local_a20[120] = local_918;
    this->sub_142d60470(((struct s_142d60470_1 *)(((char *)(v16)) + 8)), a2, a3, ((uint64_t)(local_a20)), v6, v5);
    return;
}

void class_146370878::sub_142d60470(struct s_142d60470_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142d60470_32 *v1;
    struct s_144e6e530_1 *v2;
    uint32_t v3, v12;
    struct class_146600350 *v4;
    uint16_t v5, v10;
    uint64_t v6, v11, v14, v15;
    void *v7, *v16;
    struct s_142d60470_33 *v8, *v17;
    int64_t v9, v18;
    struct s_142d60470_34 *v13;
    uint8_t local_6a;
    uint8_t local_69[25];
    uint128_t local_50;

    *(ptr_u *)&local_69[1] = this;
    v1 = (struct s_142d60470_32 *)a6;
    v2 = (struct s_144e6e530_1 *)a5;
    *(ptr_u *)&local_69[17] = a4;
    *(ptr_u *)&local_69[9] = a3;
    v3 = a2->f0x28_32;
    v4 = (struct class_146600350 *)a2->f0x20_64;
    if (v4 != NULL) {
        if ((uint8_t)sub_14519fae0(v4, v2) == 0) {
            v5 = a2->f0x18_16;
            if (v5 == 0) {
                return;
            }
            v6 = 0;
            do {
                v7 = (void *)(a2->f0x10_64 + v6);
                sub_142d5e8d0(((struct s_1404fa150_0 *)(&local_50)), v7);
                *(uint8_t *)local_69 = 0;
                local_6a = 0;
                v8 = (struct s_142d60470_33 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v9 = 0;
                } else {
                    v9 = v8->f0x38_32;
                }
                sub_142d5eab0(((struct s_142d5eab0_0 *)(&local_50)), *(uint32_u *)(((char *)(v7)) + 60), v1, v9, ((uint64_t)(local_69)), ((uint64_t)(&local_6a)));
                if (*(uint8_t *)local_69 != 0 || local_6a == 1) {
                    ((struct class_146370878 *)(*(uint64_u *)&local_69[1]))->sub_142d60470(((struct s_142d60470_1 *)(v7)), ((void *)(*(uint64_u *)&local_69[9])), ((void *)(*(uint64_u *)&local_69[17])), a5, ((uint64_t)(v1)), a7);
                }
                v6 = v6 + 96;
            } while ((uint64_t)((uint32_t)v5 << 5) * 3 != v6);
            return;
        }
    }
    v10 = a2->f0x8_16;
    if (((v3 == 0) & (v10 != 0)) == 0) {
        sub_142d5e8d0(((struct s_1404fa150_0 *)(&local_50)), a2);
        if ((uint8_t)((struct class_146370878 *)(*(uint64_u *)&local_69[1]))->sub_142d60720(a2, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_69[9])), ((struct s_142d60810_2 *)(*(uint64_u *)&local_69[17])), ((uint64_t)(&local_50))) != 0) {
            v11 = sub_142d607e0(((struct s_142d5eab0_33 *)(v1->f0x0_64)));
            v12 = a2->f0x38_32;
            *(uint8_t *)local_69 = 0;
            local_6a = 0;
            sub_142d5eab0(((struct s_142d5eab0_0 *)(&local_50)), v12, v1, (uint32_t)v11, ((uint64_t)(local_69)), ((uint64_t)(&local_6a)));
            if (*(uint8_t *)local_69 != 1) {
                if (local_6a == 1) {
                    sub_142d607f0(((struct s_1401004e0_33 *)(a7)), a2);
                }
            } else {
                v13 = (struct s_142d60470_34 *)a7;
                *(uint128_u *)v1 = local_50;
                v13->f0x100_32 = 0;
                sub_142d607f0(((struct s_1401004e0_33 *)(a7)), a2);
            }
        }
        if (v10 == 0) {
            return;
        }
    }
    v14 = 0;
    v15 = v10;
    for (;;) {
        v16 = (void *)(a2->f0x0_64 + v14);
        sub_142d5e8d0(((struct s_1404fa150_0 *)(&local_50)), v16);
        *(uint8_t *)local_69 = 0;
        local_6a = 0;
        v17 = (struct s_142d60470_33 *)v1->f0x0_64;
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v18 = v17->f0x38_32;
        }
        sub_142d5eab0(((struct s_142d5eab0_0 *)(&local_50)), *(uint32_u *)(((char *)(v16)) + 60), v1, v18, ((uint64_t)(local_69)), ((uint64_t)(&local_6a)));
        if (*(uint8_t *)local_69 != 0 || local_6a == 1) {
            ((struct class_146370878 *)(*(uint64_u *)&local_69[1]))->sub_142d60470(((struct s_142d60470_1 *)(v16)), ((void *)(*(uint64_u *)&local_69[9])), ((void *)(*(uint64_u *)&local_69[17])), a5, ((uint64_t)(v1)), a7);
        }
        if (v15 == 1) {
            return;
        }
        v14 = v14 + 96;
        v15 = v15 - 1;
    }
}

int8_t class_146370878::sub_142d60720(struct s_142d60470_1 *a2, struct s_1400016d0_33 *a3, struct s_142d60810_2 *a4, uint64_t a5)
{
    uint32_t v1;
    struct s_142d5e8f0_1 *v2;
    uint32_t local_2c;

    v1 = a2->f0x28_32;
    local_2c = v1;
    if (a2->f0x40_8 == 1) {
        if ((uint8_t)this->sub_142d5e7a0(v1) != 0) {
            return 0;
        }
    }
    if (a2->f0x42_8 == 1) {
        if ((uint32_t)sub_142d5ec50(((struct s_140004ce0_1 *)(((char *)((void *)this)) + 192)), a3, v1) == -1) {
            return 0;
        }
    }
    if (a2->f0x43_8 == 1) {
        if ((uint8_t)sub_142d5ec00(((struct s_140004ce0_1 *)(((char *)((void *)this)) + 192)), a3->f0x9c_32, v1) != 0) {
            return 0;
        }
    }
    v2 = (struct s_142d5e8f0_1 *)sub_145009180(a3->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_142d5e8f0_1 *)sub_142d60810(v2, &local_2c, a4, a2, a5);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_142d607e0(struct s_142d607e0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x38_32;
}

void sub_142d607f0(struct s_142d607f0_0 *a1, void *a2)
{
    int32_t v1;

    v1 = a1->f0x100_32;
    if (v1 <= 31) {
        a1->f0x100_32 = v1 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3)) = a2;
    }
    return;
}

int8_t sub_142d60810(struct s_142d5e8f0_1 *a1, void *a2, struct s_142d60810_2 *a3, void *a4, uint64_t a5)
{
    v256_t v1, v2, v4, v8, v9, v12, v16, v17, v18, v19, v20, v22, v25;
    uint8_t v3, v26;
    int32_t v5;
    uint16_t v6;
    void *v7, *v15, *v23;
    uint64_t v10, v11, v13, v14, v24, v28, v29;
    uint128_t v21;
    struct s_142d5e8f0_0 *v27;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[196];
    uint8_t local_1a4[92];
    uint128_t local_148;
    uint8_t local_138[157];

    *(uint64_u *)&local_268[64] = a3->f0x40_64;
    v1 = *(v256_u *)a3;
    *(v256_u *)&local_268[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
    *(v256_u *)local_268 = v1;
    *(uint32_u *)&local_268[72] = a3->f0x48_32;
    v2 = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)&local_268[96] = *(v256_u *)(((char *)((void *)a3)) + 96);
    *(v256_u *)&local_268[80] = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)&local_268[128] = a3->f0x80_8;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_268[128] = a3->f0x80_8;
    }
    *(uint32_u *)&local_268[132] = a3->f0x84_32;
    v4 = *(v256_u *)(((char *)((void *)a3)) + 164);
    *(v256_u *)&local_268[136] = *(v256_u *)(((char *)((void *)a3)) + 136);
    *(v256_u *)&local_268[164] = v4;
    v5 = a3->f0xd4_32;
    *(uint32_u *)&local_1a4[16] = v5;
    if (v5 != 0) {
        memcpy(local_1a4, ((char *)((void *)a3)) + 196, (int64_t)v5 << 2);
    }
    *(uint64_u *)&local_1a4[20] = 0;
    *(uint32_u *)&local_1a4[28] = 0;
    v6 = a3->f0xe0_16;
    if (v6 != 0) {
        *(uint16_u *)&local_1a4[28] = v6;
        local_278 = (uint64_t)a2;
        local_270 = (uint64_t)a1;
        *(uint16_u *)&local_1a4[30] = v6;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v9 = v_eq32x8(v8, v8);
        v10 = (uint64_t)v6 + 0x3fffffffffffffff;
        v11 = v10 & 0x3fffffffffffffff;
        v12 = or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = 0;
        do {
            v15 = ((char *)(v7)) + v13;
            v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)((uint64_t)v15 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v9);
            v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v9);
            v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
            v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v7,   v14,   0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
            v14 = v14 + 8;
            v13 = v13 + 32;
        } while (v11 - ((uint32_t)v10 & 7) + 8 != v14);
        *(ptr_u *)&local_1a4[20] = v7;
        a1 = (struct s_142d5e8f0_1 *)local_270;
        a2 = (void *)local_278;
        v23 = (void *)a3->f0xd8_64;
        v24 = 0;
        do {
            *(uint32_u *)(((char *)(v7)) + v24) = *(uint32_u *)(((char *)(v23)) + v24);
            v24 = v24 + 4;
        } while ((uint32_t)v6 << 2 != v24);
    }
    v25 = *(v256_u *)(((char *)((void *)a3)) + 232);
    *(v256_u *)&local_1a4[60] = *(v256_u *)(((char *)((void *)a3)) + 256);
    *(v256_u *)&local_1a4[36] = v25;
    if ((int8_t)a3->f0x12f_8 < 0) {
        local_148 = *(uint128_t *)&a3->f0x120_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_148)), ((void *)(a3->f0x120_64)), a3->f0x128_16);
    }
    memcpy(local_138, ((char *)((void *)a3)) + 304, 157);
    *(uint32_u *)local_138 = *(uint32_u *)a2;
    *(uint8_t *)&local_268[18] = 2;
    *(uint8_t *)&local_268[16] = 2;
    v26 = a3->f0x1ad_8;
    *(uint8_t *)&local_268[19] = v26 ^ 1;
    if (v26 == 0) {
        *(uint8_t *)&local_268[32] = 1;
    }
    if (*(uint8_t *)(((char *)(a4)) + 76) == 1) {
        *(uint8_t *)&local_138[156] = 0;
    }
    if (*(uint8_t *)(((char *)(a4)) + 77) == 1) {
        *(uint32_u *)&local_268[136] = 3;
    }
    if (*(uint8_t *)(((char *)(a4)) + 71) == 1) {
        *(uint8_t *)&local_268[16] = 1;
    }
    v27 = (struct s_142d5e8f0_0 *)a5;
    if (*(uint8_t *)(((char *)(a4)) + 72) == 1) {
        *(uint8_t *)&local_268[18] = 1;
    }
    v28 = sub_142d5e8f0(v27, a1, ((struct s_141799f00_1 *)(local_268)));
    sub_1403c9020(((struct s_140008d40_0 *)(&local_148)));
    if (*(uint16_u *)&local_1a4[30] != 0) {
        v29 = *(uint64_u *)&local_1a4[20];
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    return (uint32_t)v28 - 75 < 5;
}

void class_146370878::sub_142d60ca0(uint32_t a2, struct s_140123730_33 *a3)
{
    struct s_142d60ca0_32 *v1;
    uint32_t v2, v9;
    int32_t v3;
    uint16_t v4, v6, v8;
    uint64_t v5, v11, v13;
    struct s_142d60ca0_33 *v7;
    void *v10, *v12;
    uint8_t local_48[12];

    v1 = ((struct s_142d60ca0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149dc5c28 + 8)));
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 0;
    if (((v1 == NULL) | (v1->f0x10_16 == 0)) == 0) {
        v2 = 0;
        do {
            sub_142d60e00(((struct s_142d60e00_0 *)(this->f0x8_64)), *(uint32_u *)(v1->f0x8_64 + (uint64_t)v2 * 40), a2, ((struct s_140123730_33 *)(local_48)));
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (v2 != 0 || v1 != NULL);
        v4 = *(uint16_u *)&local_48[8];
        if (v4 != 0) {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((struct s_142d60ca0_33 *)(*(ptr_u *)(*(uint64_u *)local_48 + (v5 << 3))));
                if (v7->f0x49_8 != 0) goto continue_b17;
                v8 = a3->f0x8_16;
                v9 = v7->f0x28_32;
                v10 = (void *)a3->f0x0_64;
                if (v8 != a3->f0xa_16) {
                    v11 = v8;
                    v12 = v10;
                } else {
                    v12 = (void *)sub_144d9c140(4, ((uint64_t)v8 << 2) + 64);
                    if (v8 != 0) {
                        memcpy(v12, v10, (uint32_t)v8 << 2);
                    }
                    if (v10 != NULL) {
                        sub_144d9c130(((uint64_t)(v10)));
                    }
                    a3->f0xa_16 = v8 + 16;
                    a3->f0x0_64 = (uint64_t)v12;
                    v11 = a3->f0x8_16;
                    v6 = *(uint16_u *)&local_48[8];
                }
                a3->f0x8_16 = v11 + 1;
                *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 2)) = v9;
            continue_b17:
                v5 = v5 + 1;
            } while (v5 < v6);
        }
    }
    if (*(uint16_u *)&local_48[10] != 0) {
        v13 = *(uint64_u *)local_48;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    return;
}

void sub_142d60e00(struct s_142d60e00_0 *a1, uint32_t a2, uint32_t a3, struct s_1407cc750_1 *a4)
{
    uint16_t v1, v8;
    struct s_142d60e00_32 *v2, *v4;
    uint64_t v3, v5, v10;
    void *v6, *v9, *v11, *v13;
    uint32_t v7;
    int64_t v12;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142d60e00_32 *)a1->f0x8_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + v5 * 40;
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_142d60e00_32 *)(v7 < a2 ? (uint64_t)v6 + 40 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 40 || v4->f0x0_32 != a2) {
        return;
    }
    v8 = v4->f0x18_16;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v4->f0x10_64;
    v10 = v8;
    v11 = v9;
    v12 = v8;
    do {
        v10 = v10 >> 1;
        v13 = ((char *)(v11)) + v10 * 104;
        if (*(uint32_u *)v13 < a3) {
            v10 = ~v10 + v12;
            v11 = ((char *)(v13)) + 104;
        }
        v12 = v10;
    } while (v12 > 0);
    if ((uint64_t)v11 != (uint64_t)v9 + (uint64_t)v8 * 104 && *(uint32_u *)v11 == a3) {
        sub_1407cc750(((struct s_1407cc750_0 *)(((char *)(v11)) + 8)), a4); return;
    }
    return;
}

void sub_142d60ec0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    sub_142d5efb0(((struct s_1400fb5b0_0 *)(*(uint64_u *)&g_149dc5c28 + 192)), a1, a2, a3); return;
}
