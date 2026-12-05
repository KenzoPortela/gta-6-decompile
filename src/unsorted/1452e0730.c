#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452e0730.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140057810.h"
#include "unsorted/1400708d0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140100bd0.h"
#include "unsorted/140127220.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140502de0.h"
#include "unsorted/14056e730.h"
#include "unsorted/14087f9b0.h"
#include "unsorted/140d25880.h"
#include "unsorted/142b7d340.h"
#include "unsorted/1436dcc00.h"
#include "unsorted/1436dcc30.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145071950.h"
#include "unsorted/1452e0ea0.h"
#include "unsorted/1452e1b20.h"
#include "unsorted/145953540.h"

void sub_1452e0730(struct s_1452e0730_0 *a1, struct s_1436dcc30_0 *a2, struct s_1436dcc30_3 *a3, uint64_t a4)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_1452e0730_32 *v4;
    int64_t v8;
    uint8_t local_42;
    uint8_t local_41;

    v1 = a1->f0x98_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    do {
        v4->f0x30_8 = 0;
        local_41 = 0;
        local_42 = 0;
        sub_140502fa0(v4->f0x0_32, (void *)v4 + 8, a2, a3, a4, &local_41, &local_42);
        sub_1452e0840(a1, a2, v4->f0x24_32, v4->f0x28_64, local_41, local_42);
        v4 = (struct s_1452e0730_32 *)v4->f0x38_64;
        if (v4 != NULL) continue;
        v5 = a1->f0x98_32;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = (void *)a1->f0x90_64;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
            if (v4 != NULL) break;
            if (v8 < v5) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return;
}

void sub_1452e0840(struct s_1452e0840_0 *a1, void *a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3;
    struct s_1452e0840_32 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v14, v16, v18, v19;
    int32_t v12;
    struct s_1452e0840_33 *v13;
    struct s_1452e0840_35 *v15;
    struct s_1452e0840_36 *v17;
    uint8_t local_220[8];
    uint8_t local_218[370];

    if (a3 == 0) {
        return;
    }
    v1 = a6;
    v2 = a5 & v1;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a4 + v3);
        if ((uint8_t)sub_144f9fed0(v4) != 0) {
            if (v4->f0x84_32 == 1) {
                v5 = v4->f0x28_32;
                if (v5 != 1) {
                    if (v5 == 3) {
                        if ((v4->f0xdc_8 & 1) != 0) goto L_1452e08e0;
                        v6 = v4->f0x8c_32;
                        if (a5 == 0 || v1 == 0) {
                            v7 = v6 & 0xfff7ffff;
                            v4->f0x8c_32 = v7;
                            goto L_1452e08e0;
                        }
                        v8 = v6 | 0x80000;
                        v4->f0x8c_32 = v8;
                        goto L_1452e08e0;
                    }
                    if (v5 != 4) goto L_1452e08e0;
                }
                sub_140502f10(v4, v1);
                v9 = v4->f0x8c_32;
                if (v2 == 1) {
                    v10 = v9 | 0x100000;
                    v4->f0x8c_32 = v10;
                } else {
                    v11 = v9 & 0xffefffff;
                    v4->f0x8c_32 = v11;
                }
            L_1452e08e0:
                v12 = (uint32_t)sub_1452e0af0(a1, v4);
                if (v12 > (int32_t)a1->f0x1ae0_32) {
                    *(uint32_u *)local_220 = v12;
                    sub_1452e1b20(local_218);
                    sub_145071950(a2, v4, local_218, 0);
                    if (*(uint8_t *)&local_218[175] == 1 && *(uint8_t *)&local_218[369] == 0 && (v4->f0xdc_8 & 0x10) != 0) {
                        a1->f0x1ae0_32 = *(uint32_u *)local_220;
                    } else if ((uint8_t)VCALL(v4, 89)(v4, a2)   != 0) {
                        a1->f0x1ae0_32 = *(uint32_u *)local_220;
                    }
                    v13 = *(ptr_u *)&local_218[72];
                    if (v13 != NULL) {
                        v14 = v13->f0x8_32;
                        v13->f0x8_32 = v14 - 1;
                        if (v14 == 1) {
                            *(ptr_u *)local_220 = v13;
                            ((fn_t)*(uint64_u *)(v13->f0x0_64 + 8))(*(uint64_u *)local_220);
                            v15 = *(ptr_u *)local_220;
                            v16 = v15->f0xc_32;
                            v15->f0xc_32 = v16 - 1;
                            if (v16 == 1) {
                                VCALL(v15, 2)(v15);
                            }
                        }
                    }
                }
                sub_1452e0c20(a1, a2, v4);
                goto L_b12;
            }
        }
        if ((uint8_t)sub_144f9fed0(v4) != 0) {
            if (v4->f0x84_32 != 1 && (v4->f0x78_32 != 1 || (v4->f0xe4_8 & 8) != 0)) {
                sub_1452e1b20(local_218);
                sub_145071950(a2, v4, local_218, 0);
                if (*(uint8_t *)&local_218[369] == 0) {
                    sub_1401ae630(v4, 869);
                }
                sub_1452e0ea0(v4, 5);
                v17 = *(ptr_u *)&local_218[72];
                if (v17 == NULL) goto L_b12;
                v18 = v17->f0x8_32;
                v17->f0x8_32 = v18 - 1;
                if (v18 != 1) goto L_b12;
                VCALL(v17, 1)(v17);
                v19 = v17->f0xc_32;
                v17->f0xc_32 = v19 - 1;
                if (v19 != 1) goto L_b12;
                VCALL(v17, 2)(v17);
                goto L_b12;
            }
        }
        if ((uint8_t)sub_144f9fed0(v4) != 0 && v4->f0x84_32 != 1) {
            sub_1452e0ea0(v4, 5);
        }
    L_b12:
        v3 = v3 + 8;
        if ((uint64_t)a3 << 3 == v3) break;
    }
    return;
}

int32_t sub_1452e0af0(struct s_1452e0af0_0 *a1, struct s_1452e0af0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v18, v20, v21;
    void *v3, *v7;
    uint128_t v4, v8;
    uint64_t v13, v14, v15, v16;
    int32_t v17, v19;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x24_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x7cf0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1 + 0x7d00;
    v4 = (uint8_t)v1 & 0x7f;
    v5 = v1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 3600;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + (uint64_t)v11 * 224 + 16) == v1) {
                    v12 = (v6 << 4) | v11;
                    v13 = (uint64_t)(v11 & 0xf) * 224;
                    v14 = (uint64_t)(v12 >> 4) * 3600;
                    v15 = v13 + ((uint64_t)v3 + v14);
                    if (v12 == -1) {
                        return 0;
                    }
                    v16 = (v12 != -1 ? v15 + 16 : 0) + 16;
                    if (*(uint32_u *)v16 == 0) {
                        v17 = 0;
                        v18 = 0;
                    } else if ((uint8_t)VCALL(a2, 149)(a2, v8, v14, v13)   == 0) {
                        v17 = *(uint32_u *)v16;
                        v18 = 0;
                    } else {
                        v17 = *(uint32_u *)v16;
                        if (a2->f0x80_32 == 1) {
                            v18 = v17;
                        } else {
                            v18 = 0;
                        }
                    }
                    v19 = *(uint32_u *)(v15 + 36);
                    return v19 > v17 ? (uint32_t)v19 : v18;
                }
                v20 = (v10 - 1) & v10;
                if (v20 == 0) break;
                v10 = v20;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v21 = 0;
            break;
        }
        v5 = v6 + 1;
    }
    return v21;
}

void sub_1452e0c20(struct s_1452e0c20_0 *a1, void *a2, struct s_1452e0c20_2 *a3)
{
    uint32_t v1, v3, v5, v6, v13, v15, v18;
    bool v2;
    uint64_t v4, v12, v16, v19;
    uint8_t v7, v8, v20;
    uint16_t v9;
    struct s_1452e0c20_34 *v10;
    struct s_1452e0c20_35 *v11;
    struct s_1452e0c20_36 *v14;
    void *v17;
    struct s_1452e0c20_32 *v21;
    struct s_1452e0c20_33 *v22;

    v1 = a3->f0x8c_32;
    v2 = a3->f0x78_32 != 1;
    if (v2) {
        v3 = v1 | 0x2000;
        v4 = 3;
    } else {
        v3 = v1 & 0xffffdfff;
        v4 = 1;
    }
    a3->f0x8c_32 = v3;
    sub_1452e0ea0(a3, v4);
    if ((a3->f0x88_8 & 0x40) == 0) {
        v5 = *(uint32_u *)&g_14a943768;
        a3->f0x230_32 = v5;
        if (a3->f0x23c_32 == 0) {
            a3->f0x23c_32 = v5;
        }
        if ((uint8_t)VCALL(a3, 131)(a3, a2)   != 0) {
            sub_140d25880(*(uint64_u *)&g_14a9b3e18, a3);
        }
    }
    v6 = a3->f0x88_32 & 0x40;
    v7 = ((uint8_t)((v1 >> 13) & 1) ^ v2) | (v6 == 0);
    v8 = ((uint8_t)(v6 >> 6) & !((v1 >> 13) & 1)) | v2;
    if (v8 != 1 || v7 != 0) {
        if (v8 == 0) {
            a3->f0x234_32 = *(uint32_u *)&g_14a943768;
        }
        if (v7 != 0) {
            v9 = a3->f0xe0_32;
            if ((v9 >> 9) & 1) {
                sub_14050b320(a3, (uint64_t)v2 * 3 + 1);
            } else if ((a3->f0x8f_8 & 0x10) != 0) {
                sub_14050b320(a3, (uint64_t)v2 * 3 + 1);
            } else if ((v9 >> 8) & 1) {
                v10 = (struct s_1452e0c20_34 *)sub_144dd0bd0(a3->f0x58_32);
                if (v10 != NULL) {
                    v11 = (struct s_1452e0c20_35 *)v10->f0x20_64;
                    if (v11 == NULL) {
                        v12 = 0;
                    } else {
                        v12 = v11->f0x60_64;
                    }
                    v13 = a1->f0x7be8_32;
                    if (v13 != 0) {
                        v14 = *(ptr_u *)(a1->f0x7be0_64 + ((v12 % v13) << 3));
                        for (; v14 != NULL; v14 = v14->f0x10_64) {
                            if (v12 == v14->f0x0_64) {
                                sub_14050b320(a3, (uint64_t)v2 * 3 + 1);
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    v15 = a1->f0xbf4_32;
    if (v15 == a1->f0xbf0_32) {
        sub_142b7d340((void *)a1 + 3056, (v15 > 1 ? v15 >> 1 : 1) + v15);
        v16 = a1->f0xbf4_32;
    } else {
        v16 = v15;
    }
    v17 = (void *)a1->f0xbf8_64;
    a1->f0xbf4_32 = v16 + 1;
    *(ptr_u *)(v17 + ((uint64_t)(uint32_t)v16 << 3)) = a3;
    v18 = a3->f0x88_32 | 0x20;
    a3->f0x88_32 = v18;
    v19 = *(uint64_u *)(a3->f0x0_64 + 464);
    if (v19 != (uint64_t)sub_145955790) {
        ((fn_t)v19)(a3, a2);
        v20 = a3->f0x88_32;
    } else {
        v20 = v18;
    }
    if ((v20 & 0x40) != 0) {
        return;
    }
    v21 = (struct s_1452e0c20_32 *)a3->f0x1e0_64;
    if (v21 != NULL) {
        v22 = (struct s_1452e0c20_33 *)v21->f0x88_64;
        if (v22 != NULL && (v22->f0x20_8 & 4) != 0) {
            sub_1436dcc00(*(uint64_u *)a2, v21); return;
        }
    }
    return;
}
