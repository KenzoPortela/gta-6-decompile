#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431419e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140005420.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140005d90.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140057650.h"
#include "unsorted/140065f80.h"
#include "unsorted/14006be10.h"
#include "unsorted/1400738c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140103a80.h"
#include "unsorted/1401412a0.h"
#include "unsorted/14014ba90.h"
#include "unsorted/14018d860.h"
#include "unsorted/140194750.h"
#include "unsorted/140198500.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1404b0230.h"
#include "unsorted/140518660.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140661a20.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/1407e1060.h"
#include "unsorted/140a16ad0.h"
#include "unsorted/140a88330.h"
#include "unsorted/140aec2a0.h"
#include "unsorted/140aec460.h"
#include "unsorted/140b7b6b0.h"
#include "unsorted/140bfd050.h"
#include "unsorted/140c41c80.h"
#include "unsorted/140c63c80.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/140d76550.h"
#include "unsorted/140ddecd0.h"
#include "unsorted/140e28840.h"
#include "unsorted/14131c000.h"
#include "unsorted/1413c1060.h"
#include "unsorted/141806640.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141bc5a80.h"
#include "unsorted/141ffcb30.h"
#include "unsorted/141ffced0.h"
#include "unsorted/141ffd400.h"
#include "unsorted/142128610.h"
#include "unsorted/142761450.h"
#include "unsorted/14312ceb0.h"
#include "unsorted/143c46990.h"
#include "unsorted/143c46aa0.h"
#include "unsorted/144880d60.h"
#include "unsorted/144892980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144f89f80.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145102dd0.h"
#include "unsorted/145227760.h"
#include "unsorted/1452e8fa0.h"
#include "unsorted/14534b590.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1456b8520.h"
#include "unsorted/145e75930.h"

void sub_1431419e0(struct s_1431419e0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x48_32;
    if (a2 == 0) {
        a1->f0x48_32 = v1 & 0xffffffdf;
        sub_143145bd0(a1->f0x60_32); return;
    }
    a1->f0x48_32 = v1 | 0x20;
    sub_143145bc0(a1->f0x60_32); return;
}

void sub_143141a10(struct s_143141a10_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1->f0x14_32 == 0) {
        v1 = (uint32_t)sub_143c46990(((struct s_14016e410_0 *)(*(uint64_u *)&g_14ab6cc10)), 0, 0xff000000);
        a1->f0x14_32 = v1;
        if (v1 != 0) {
            a1->f0x28_32 = a2;
        }
    }
    return;
}

void sub_143141a50(struct s_143141a50_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        sub_143c46aa0(((struct s_14000bb80_33 *)(*(uint64_u *)&g_14ab6cc10)), v1, 0, 0xff000000);
        a1->f0x14_32 = 0;
        a1->f0x28_32 = 0;
    }
    return;
}

void sub_143141a90(struct s_143141a90_0 *a1, struct s_1402499a0_0 *a2, struct s_143141a90_2 *a3)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v14, v17, v19;
    void *v3, *v7, *v15;
    uint128_t v4, v8;
    uint64_t v13, v16;
    struct s_143141a90_32 *v18;
    uint8_t local_48[8];
    uint64_t local_40;

    sub_140019da0(a3->f0xb0_32, local_48);
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)local_48;
    v3 = (void *)a1->f0x20_64;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 24) != v2) goto continue_143141b19;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                v14 = *(uint32_u *)(v13 + 28);
                if (v14 == 0) {
                    return;
                }
                v15 = *(ptr_u *)(v13 + 32);
                v16 = 0;
                do {
                    v17 = *(uint32_u *)(((char *)(v15)) + v16);
                    if (v17 == 0) goto continue_b16;
                    sub_1402499a0(a2, local_48, v17, 1, 0);
                    v18 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_48));
                    if (v18 == NULL) goto continue_b16;
                    if ((uint32_t)VCALL(v18, 6)(v18)   == 42) {
                        sub_144893270(v18, &local_40);
                        v18 = (struct s_143141a90_32 *)local_40;
                        if (v18 == NULL) goto continue_b16;
                    }
                    if ((uint8_t)VCALL(v18, 17)(v18)   != 0) {
                        sub_145e75930(v18);
                    }
                continue_b16:
                    v16 = v16 + 4;
                } while ((uint64_t)v14 << 2 != v16);
                return;
            continue_143141b19:
                v19 = (v10 - 1) & v10;
                v10 = v19;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_143141c00(struct s_143141c00_0 *a1, struct s_143141eb0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    bool v1, v2;
    uint32_t v3, v10, v16;
    int32_t v4;
    uint64_t v5, v6, v7, v8, v9, v12, v14, v15, v18, v19, v20;
    void *v11, *v17;
    struct s_143141c00_32 *v13;
    uint8_t local_98[4];
    uint8_t local_94[44];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a2 != NULL;
    if (!v1 && a1->f0x438_8 != 0) {
        return;
    }
    if ((uint8_t)sub_144f89f80(a1) != 0 || a1->f0x90_64 == 0) {
        return;
    }
    if (!v1) {
        a2 = (struct s_143141eb0_1 *)a1->f0x98_64;
    }
    v2 = (int32_t)a1->f0x43c_32 > 5;
    if ((v2 & (a2 == NULL)) != 0) {
        return;
    }
    v3 = a1->f0x93c_32;
    v4 = (int32_t)(v3 + 31) >> 5;
    v5 = (uint32_t)(v4 < 2 ? 1 : v4);
    v6 = v5 << 2;
    *(uint64_u *)&local_94[20] = v5;
    v7 = (uint32_t)(v6 + 15) & 0x1ffffff0;
    __chkstk();
    v8 = (uint64_t)local_98 - v7;
    *(uint64_u *)&local_94[28] = v8;
    memset(((void *)(v8)), 0, v6);
    __chkstk();
    v9 = v8 - v7;
    memset(((void *)(v9)), 0, v6);
    *(uint32_u *)&local_94[40] = v2;
    if (v3 == 0) {
        v10 = 0;
    } else {
        v11 = (void *)a1->f0x940_64;
        v12 = 0;
        v10 = 0;
        do {
            v13 = ((struct s_143141c00_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
            v14 = v13->f0x68_64;
            if (((uint8_t)v14 & 0x40) != 0) goto continue_b16;
            if (((uint8_t)v14 & 1) != 0) {
                if ((uint8_t)sub_1450fdf80(((struct class_1463cdad0 *)(v13))) != 0) goto continue_b16;
                if ((uint8_t)sub_1450fc830(((struct s_1450fc830_0 *)(v13))) == 0) {
                    v10 = v13->f0x50_32;
                }
            } else {
                v15 = *(uint64_u *)&local_94[28] + (v12 >> 5 << 2);
                *(uint32_u *)v15 = (((uint32_t)1 << ((uint8_t)v12 & 0x1f)) & (uint32_t)((int64_t)(v14 << 30) >> 63)) | (*(uint32_u *)v15 & ~((uint32_t)1 << ((uint32_t)v12 & 0x1f)));
                v13->f0x5c_64 = 0xbf800000bf800000;
                v13->f0x68_64 = v14 & 0xfffffffdffe7ffbe;
            }
        continue_b16:
            v12 = v12 + 1;
        } while (v12 < v3);
    }
    *(uint32_u *)local_94 = *(uint32_u *)&local_94[40];
    *(uint32_u *)&local_94[4] = 0;
    *(uint32_u *)&local_94[8] = v10;
    *(uint32_u *)&local_94[12] = 0;
    *(uint32_u *)&local_94[15] = 0;
    sub_143141eb0(a1, a2, ((struct s_1403b6c20_2 *)(local_94)));
    v16 = a1->f0x93c_32;
    if (v16 != 0) {
        v17 = (void *)a1->f0x940_64;
        v18 = 0;
        do {
            v19 = *(uint64_u *)(*(uint64_u *)(((char *)(v17)) + (v18 << 3)) + 104);
            if (((uint8_t)v19 & 0x41) == 0) {
                v20 = v9 + (v18 >> 5 << 2);
                *(uint32_u *)v20 = (((uint32_t)1 << ((uint8_t)v18 & 0x1f)) & (uint32_t)((int64_t)(v19 << 30) >> 63)) | (*(uint32_u *)v20 & ~((uint32_t)1 << ((uint32_t)v18 & 0x1f)));
            }
            v18 = v18 + 1;
        } while (v18 < v16);
    }
    if ((int32_t)a1->f0x43c_32 <= 5) {
        if ((uint32_t)memcmp(((void *)(*(uint64_u *)&local_94[28])), ((void *)(v9)), (uint32_t)*(uint16_u *)&local_94[20] << 2) != 0) {
            sub_14024ea30(a1, 5); return;
        }
    }
    return;
}

void sub_143141eb0(struct s_143141eb0_0 *a1, struct s_143141eb0_1 *a2, struct s_143141eb0_2 *a3)
{
    bool v1;
    void *v2, *v3, *v15, *v20, *v22, *v29;
    struct s_143141eb0_32 *v4;
    uint64_t v5, v7, v8, v18, v21, v30, v32, v33;
    int32_t v6;
    float v9, v11;
    uint32_t v10, v12, v13, v14, v19, v25, v26, v28, v31;
    struct s_143141eb0_35 *v16;
    struct s_143141eb0_36 *v17;
    struct s_143141eb0_37 *v23;
    uint8_t v24;
    struct s_143141eb0_34 *v27;
    uint32_t local_130;
    uint8_t local_12c[12];
    uint64_t local_120;
    uint8_t local_118[16];
    uint8_t local_108[64];
    uint8_t local_c8[16];
    uint8_t local_b8[64];
    uint8_t local_78[20];

    v1 = a2 == NULL;
    if (!v1) {
        v2 = (void *)a2->f0x38_64;
        if (v2 != NULL) {
            if ((uint32_t)VCALL(v2, 3)(v2)   == 1) {
                return;
            }
            v3 = (void *)a2->f0x38_64;
            v4 = (struct s_143141eb0_32 *)VCALL(v3, 5)(v3);
            if (v4->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146de96b8 + 104)) {
                return;
            }
        }
    }
    if ((uint8_t)sub_140c647e0(((struct s_14023d040_32 *)(a1->f0x8_64)), a1->f0x80_64, a3->f0x0_32) != 0) {
        return;
    }
    *(ptr_u *)&local_c8[8] = local_b8;
    *(ptr_u *)&local_118[8] = local_108;
    *(uint64_u *)local_c8 = 16;
    *(uint64_u *)local_118 = 16;
    if (v1) {
        v5 = 0;
    } else {
        v5 = a2->f0x0_32;
    }
    if ((uint8_t)sub_14312f2a0(a1, v5, ((struct s_140003fc0_0 *)(local_c8)), ((struct s_140070be0_0 *)(local_118))) != 0) {
        v6 = *(uint32_u *)&local_118[4] - 1;
        if (v6 >= 0) {
            v7 = *(uint64_u *)&local_118[8];
            v8 = (uint32_t)v6;
            v9 = 0.0f;
            v10 = 0xffffffff;
            do {
                v11 = *(float_u *)(v7 + (v8 << 2));
                v12 = v11 > v9 ? (uint32_t)v8 : v10;
                v8 = v8 - 1;
                v9 = f32_max_x86(v11, v9);
                v10 = v12;
            } while (v8 != -1);
            if ((int32_t)v12 >= 0) {
                v13 = *(uint32_u *)&local_c8[4];
                if (v12 < v13) {
                    v14 = *(uint32_u *)(*(uint64_u *)&local_c8[8] + ((uint64_t)v12 << 2));
                    v15 = ((char *)((void *)a1)) + 144;
                    *(ptr_u *)&local_12c[4] = v15;
                    sub_1403b65a0(((struct s_14023da70_0 *)(v15)), local_12c, v14);
                    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_120, *(uint32_u *)local_12c, 0, 1, 0, 0);
                    v16 = (struct s_143141eb0_35 *)local_120;
                    if (v16 != NULL) {
                        v16->f0x6c_8 = v16->f0x6c_8 | 2;
                        local_130 = v14;
                        if (v1) {
                            v17 = (struct s_143141eb0_36 *)sub_140c63fd0(((void *)(*(uint64_u *)*(uint64_u *)&local_12c[4])));
                        } else {
                            v17 = ((struct s_140003ab0_36 *)(((char *)((void *)a2)) + 8));
                        }
                        v18 = v17->f0x8_64 + ((uint64_t)(v13 + ~v12) << 6);
                        v19 = *(uint32_u *)(v18 + 12);
                        if (v19 != 0) {
                            v20 = *(ptr_u *)(v18 + 16);
                            v21 = 0;
                            for (;;) {
                                v22 = *(ptr_u *)(((char *)(v20)) + v21);
                                v23 = (struct s_143141eb0_37 *)VCALL(v22, 1)(v22);
                                if (v23->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146de02a0 + 104)) break;
                                v21 = v21 + 8;
                                if ((uint64_t)v19 << 3 == v21) goto L_b25;
                            }
                            a3->f0x4_f32 = a3->f0x4_f32 + a3->f0x8_f32;
                            a3->f0x8_32 = 0;
                            if (a3->f0x0_32 == 1) {
                                a3->f0x10_8 = 1;
                            }
                        }
                    L_b25:
                        v24 = a3->f0x10_8;
                        v25 = a3->f0x4_32;
                        if ((v16->f0x68_32 & ((((uint32_t)v24 ^ 1) << 19) + 0x80000)) == 0) {
                            sub_1403b6ea0(v16, v25, v24);
                        } else if ((uint8_t)sub_1403c3490(v16, v25, v24) != 0) {
                            sub_1403b6ea0(v16, v25, v24);
                        }
                        v26 = local_130;
                        a3->f0x8_f32 = v16->f0x50_f32 - v16->f0x58_f32 + a3->f0x8_f32;
                        if (v26 != 0) {
                            v27 = (struct s_143141eb0_34 *)a1->f0x8_64;
                            v28 = v27->f0xf4_32;
                            if (v28 != 0) {
                                v29 = (void *)v27->f0xf8_64;
                                v30 = (uint64_t)v28 << 6;
                                while (*(uint32_u *)v29 != v26) {
                                    if (v30 == 64) goto L_b35;
                                    v29 = ((char *)(v29)) + 64;
                                    v30 = v30 - 64;
                                }
                                v31 = a3->f0x10_32;
                                a3->f0x0_32 = a3->f0x0_32 + 1;
                                *(uint32_u *)&local_78[16] = v31;
                                *(uint128_t *)local_78 = *(uint128_u *)a3;
                                sub_143141eb0(a1, ((struct s_1402443d0_38 *)(v29)), ((struct s_1403b6c20_2 *)(local_78)));
                            }
                        }
                    }
                }
            }
        }
    }
L_b35:
    *(uint32_u *)&local_118[4] = 0;
    v32 = *(uint64_u *)&local_118[8];
    if ((uint64_t)local_108 != v32 && v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)&local_c8[4] = 0;
    v33 = *(uint64_u *)&local_c8[8];
    if (((v33 == 0) | ((uint64_t)local_b8 == v33)) != 0) {
        return;
    }
    sub_144d9c130(v33);
    return;
}

void *sub_1431421d0(struct s_1431421d0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    uint8_t v4;
    uint16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint8_t *)(g_14abbf3f3 + v2);
    if (v4 == 255) {
        return NULL;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return (void *)(v7 + v5 * *(uint64_u *)(v6 + 8));
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return ((void *)(VCALL(v8, 1)(v8, a1, v1, 0)));
}

void sub_143142270(struct s_143142270_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a2 < 33) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(8, (v2 << 3) + (v2 << 5));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5));
    }
    v4 = (void *)a1->f0x8_64;
    if (((v4 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v4)) == 0) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

float sub_1431422f0(struct s_1431422f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13;
    void *v2, *v6;
    uint128_t v3, v7;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = (void *)a1->f0x50_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 144;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 3) + 16) != a2) goto continue_143142350;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0.0f;
                }
                return *(float_u *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20);
            continue_143142350:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v13 = 0;
            break;
        }
        v4 = v5 + 1;
    }
    return as_f32(v13);
}

void sub_1431423a0(struct s_1431423a0_0 *a1)
{
    a1->f0x4b0_16 = 257;
    return;
}

void sub_1431423b0(struct s_1431423b0_0 *a1, uint32_t a2)
{
    uint128_t xmm7;
    uint32_t v1, v5, v7, v11, v14, v17, v18, v19, v20, v22, v23, v27, v28, v48, v50;
    struct s_1431423b0_32 *v2, *v3, *v4, *v6, *v12, *v29, *v47, *v49;
    uint64_t v8, v15, v21, v24, v26, v34, v37, v38, v41, v43, v44, v51;
    void *v9, *v16, *v52;
    uint128_t v10, v32, v39;
    bool v13;
    uint8_t v25;
    v256_t v30, v31, v33, v35, v36, v40, v42, v45, v46;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x2b0_32;
    if (v1 <= 7 && v1 * 75 <= 99) {
        v2 = (struct s_1431423b0_32 *)a1->f0x2b8_64;
        v3 = (struct s_1431423b0_32 *)sub_144d9c140(4, 256);
        a1->f0x2b8_64 = (uint64_t)v3;
        a1->f0x2b0_32 = 32;
        v3->f0x0_32 = 0;
        v3->f0x8_32 = 0;
        v3->f0x10_32 = 0;
        v3->f0x18_32 = 0;
        v3->f0x20_32 = 0;
        v3->f0x28_32 = 0;
        v3->f0x30_32 = 0;
        v3->f0x38_32 = 0;
        v3->f0x40_32 = 0;
        v3->f0x48_32 = 0;
        v3->f0x50_32 = 0;
        v3->f0x58_32 = 0;
        v3->f0x60_32 = 0;
        v3->f0x68_32 = 0;
        v3->f0x70_32 = 0;
        v3->f0x78_32 = 0;
        v3->f0x80_32 = 0;
        v3->f0x88_32 = 0;
        v3->f0x90_32 = 0;
        v3->f0x98_32 = 0;
        v3->f0xa0_32 = 0;
        v3->f0xa8_32 = 0;
        v3->f0xb0_32 = 0;
        v3->f0xb8_32 = 0;
        v3->f0xc0_32 = 0;
        v3->f0xc8_32 = 0;
        v3->f0xd0_32 = 0;
        v3->f0xd8_32 = 0;
        v3->f0xe0_32 = 0;
        v3->f0xe8_32 = 0;
        v3->f0xf0_32 = 0;
        v3->f0xf8_32 = 0;
        if (v1 != 0) {
            v4 = v2;
            for (;;) {
                v5 = v4->f0x0_32;
                if (v5 == 0) goto continue_b10;
                v6 = (struct s_1431423b0_32 *)a1->f0x2b8_64;
                v7 = a1->f0x2b0_32 - 1;
                v8 = v7 & v5;
                while (*(uint32_u *)(((char *)((void *)v6)) + (v8 << 3)) != 0) {
                    v8 = (uint32_t)(((uint64_t)&v6->f0x8_32 + (v8 << 3) - (uint64_t)v6) >> 3) & v7;
                }
                v9 = ((char *)((void *)v6)) + (v8 << 3);
                *(uint32_u *)v9 = v5;
                *(uint8_t *)(((char *)(v9)) + 4) = v4->f0x4_8;
                v4->f0x0_32 = 0;
            continue_b10:
                if ((uint64_t)&v4->f0x8_32 != (uint64_t)v2 + ((uint64_t)v1 << 3)) {
                    v4 = ((struct s_1431423b0_32 *)(((char *)((void *)v4)) + 8));
                } else {
                    break;
                }
            }
        }
        if (((v2 == NULL) | ((uint64_t)a1 + 704 == (uint64_t)v2)) == 0) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v10 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v11 = a1->f0x2b0_32;
        v12 = (struct s_1431423b0_32 *)a1->f0x2b8_64;
        v13 = v11 == 0;
        if (!v13) {
            v14 = v11 - 1;
            v15 = v14 & a2;
            v16 = ((char *)((void *)v12)) + (v15 << 3);
            v17 = *(uint32_u *)v16;
            if (v17 != a2) {
                v18 = v17;
                while (v18 != 0) {
                    v15 = (uint32_t)(((uint64_t)v16 - (uint64_t)v12 + 8) >> 3) & v14;
                    v16 = ((char *)((void *)v12)) + (v15 << 3);
                    v19 = *(uint32_u *)v16;
                    if (v19 == a2) goto L_b51;
                    v18 = v19;
                }
                if (a1->f0x2b4_32 == v11 * 75 / 100) goto L_1431425e3;
                *(uint32_u *)v16 = a2;
                a1->f0x2b4_32 = a1->f0x2b4_32 + 1;
                v12 = (struct s_1431423b0_32 *)a1->f0x2b8_64;
                v20 = a1->f0x2b0_32;
                v21 = (uint64_t)v16 - (uint64_t)v12;
                v22 = v21 >> 3;
                if (v20 != (uint32_t)(v21 >> 3)) {
                    for (;;) {
                        if (*(uint32_u *)(((char *)((void *)v12)) + ((uint64_t)v22 << 3)) != 0) break;
                        v23 = v22 + 1;
                        if (v20 == v23) {
                            v22 = v20;
                            break;
                        }
                        v22 = v23;
                    }
                }
                v24 = v22;
                *(uint8_t *)(((char *)((void *)v12)) + (v24 << 3) + 4) = 0;
                v25 = 1;
                break;
            }
            for (;;) {
            L_b51:
                if (v11 == (uint32_t)v15) {
                    v26 = v11;
                    break;
                }
                v26 = (uint32_t)v15;
                if (*(uint32_u *)(((char *)((void *)v12)) + (v26 << 3)) != 0) break;
                v15 = (uint32_t)v15 + 1;
            }
            v24 = (uint32_t)v26;
            v25 = *(uint8_t *)(((char *)((void *)v12)) + (v24 << 3) + 4) + 1;
            *(uint8_t *)(((char *)((void *)v12)) + (v24 << 3) + 4) = v25;
            return;
        }
    L_1431425e3:
        v27 = v11 << 1;
        v28 = v27 < 33 ? 32 : v27;
        v29 = (struct s_1431423b0_32 *)sub_144d9c140(4, (uint64_t)v28 << 3);
        a1->f0x2b8_64 = (uint64_t)v29;
        a1->f0x2b0_32 = v28;
        v30 = zext256_64((uint64_t)v28 - 1);
        v31 = v_shuffle64x4(v30, v30, 0, 0, 0, 0);
        v32 = trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000);
        v33 = xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v34 = 0;
        do {
            v35 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
            v36 = or256(v35, v256(0x3, 0x2, 0x1, 0x0));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v10);
            if (((uint8_t)v38 & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v29)) + (v34 << 3)) = 0;
            }
            if (((uint8_t)(v38 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v29)) + (v34 << 3) + 8) = 0;
            }
            v39 = v_truncsats32to16x8(zext256_128(v32));
            v40 = concat256_128(v39, v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
            v41 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v10);
            if (((uint8_t)v41 & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v29)) + (v34 << 3) + 16) = 0;
            }
            if (((uint8_t)(v41 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v29)) + (v34 << 3) + 24) = 0;
            }
            v42 = or256(v35, v256(0x7, 0x6, 0x5, 0x4));
            v43 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
            v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v10);
            if (((uint8_t)(v44 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v29)) + (v34 << 3) + 32) = 0;
            }
            if (((uint8_t)(v44 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v29)) + (v34 << 3) + 40) = 0;
            }
            v45 = v_sgt64x4(xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
            v46 = concat256_128(v_truncsats32to16x8(v45), v39);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ v10) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v29)) + (v34 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v45, v45, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v10) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v29)) + (v34 << 3) + 56) = 0;
            }
            v34 = v34 + 8;
        } while ((((uint64_t)v28 + 7) & 0xfffffffffffffff8) != v34);
        if (!v13) {
            v47 = v12;
            for (;;) {
                v48 = v47->f0x0_32;
                if (v48 == 0) goto continue_b46;
                v49 = (struct s_1431423b0_32 *)a1->f0x2b8_64;
                v50 = a1->f0x2b0_32 - 1;
                v51 = v50 & v48;
                while (*(uint32_u *)(((char *)((void *)v49)) + (v51 << 3)) != 0) {
                    v51 = (uint32_t)(((uint64_t)&v49->f0x8_32 + (v51 << 3) - (uint64_t)v49) >> 3) & v50;
                }
                v52 = ((char *)((void *)v49)) + (v51 << 3);
                *(uint32_u *)v52 = v48;
                *(uint8_t *)(((char *)(v52)) + 4) = v47->f0x4_8;
                v47->f0x0_32 = 0;
            continue_b46:
                if ((uint64_t)&v47->f0x8_32 != (uint64_t)v12 + ((uint64_t)v11 << 3)) {
                    v47 = ((struct s_1431423b0_32 *)(((char *)((void *)v47)) + 8));
                } else {
                    break;
                }
            }
        }
        if (((v12 == NULL) | ((uint64_t)a1 + 704 == (uint64_t)v12)) == 0) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    *(uint8_t *)(((char *)((void *)v12)) + (v24 << 3) + 4) = v25;
    return;
}

void sub_1431428e0(struct s_1431428e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v11, v17, v18, v19, v20, v21, v23, v28;
    void *v2, *v10, *v13, *v15, *v22, *v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v12, v14, v16, v24, v25, v29;
    uint128_t v27;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = v8 + 1;
    if (v8 < 31) {
        v10 = ((char *)((void *)a1)) + 32;
        v11 = 1;
    } else {
        v10 = (void *)sub_144d9c140(16, (v9 & 0xfffffffffffffff0) * 5);
        v11 = (uint32_t)(v9 >> 4);
    }
    a1->f0x10_64 = (uint64_t)v10;
    a1->f0x0_32 = v11;
    v12 = 0;
    do {
        *(uint64_u *)(((char *)(v10)) + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v10)) + v12 + 8) = 0x8080808080808080;
        v12 = v12 + 80;
    } while ((v9 & 0xfffffffffffffff0) * 5 != v12);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b13;
            v16 = (uint64_t)v13 + (v14 << 2) + 16;
            v17 = *(uint32_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = (void *)a1->f0x10_64;
            v23 = (v21 >> 7) & v18;
            v24 = v23 * 80;
            v25 = v23;
            for (;;) {
                v26 = ((char *)(v22)) + v24;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v18;
                v24 = v25 * 80;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v21 & 0x7f;
            *(uint32_u *)(((char *)(v26)) + (v29 << 2) + 16) = *(uint32_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b13:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 80;
    } while ((uint64_t)v13 != (uint64_t)v1 * 80 + (uint64_t)v2);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_143142ab0(struct s_143142ab0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v17, v22, v23;
    uint64_t v4, v6, v13, v14, v15, v16, v18, v19, v24;
    void *v5, *v7, *v12, *v20;
    uint128_t v8, v21;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x10_64;
        v6 = v4 * 272;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = ((char *)(v7)) + 16;
            v13 = 0;
            while ((v14 = *(uint64_u *)v12, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > v1 - v17 + (v1 < v17 ? v11 : 0))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = ((char *)(v12)) + 16;
            }
            v19 = v3;
            v20 = ((char *)(v5)) + (uint64_t)v2 * 272;
            *(uint8_t *)(((char *)(v20)) + v19) = *(uint8_t *)(((char *)(v7)) + v13);
            *(uint128_u *)(((char *)(v20)) + (v19 << 4) + 16) = *(uint128_u *)v12;
            v7 = (void *)(a1->f0x10_64 + v6);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v24) = *(uint8_t *)(((char *)(v7)) + v23);
            *(uint128_u *)(((char *)(v7)) + (v24 << 4) + 16) = *(uint128_u *)(((char *)(v7)) + ((uint64_t)v23 << 4) + 16);
            v2 = v4;
            v3 = v23;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 272 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

int8_t sub_143142c70(struct s_143142c70_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x18_32;
    if (v1 != 0) {
        a1->f0x18_32 = v1 - 1;
        if (v1 == 1) {
            sub_143142ca0(((struct class_1463cde88 *)(a1)));
            return 1;
        }
    }
    return 0;
}

void sub_143142ca0(struct s_143142ca0_0 *a1)
{
    float v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a1->f0x1c_f32;
    if (!(v1 >= 0.0f)) {
        v2 = 3000;
    } else {
        a1->f0x1c_32 = 0;
        v2 = f32_to_i32_trunc(v1 * 1000.0f);
    }
    v3 = a1->f0x10_32;
    if (v3 != 0) {
        sub_143c46aa0(((struct s_14000bb80_33 *)(*(uint64_u *)&g_14ab6cc10)), v3, v2, 0xff000000);
        a1->f0x10_32 = 0;
    }
    return;
}

void sub_143142d00(struct s_143142d00_0 *a1, struct s_143142d00_1 *a2)
{
    uint8_t v1;
    void *v2, *v5;
    struct s_143142d00_32 *v3, *v6;
    uint128_t v4, v7;
    uint64_t v8;

    v1 = a2->f0xb28_32;
    if (a1->f0x4_32 == 0) {
        if ((v1 & 4) != 0) {
            v2 = ((char *)((void *)a2)) + 2848;
            for (;;) {
                v3 = ((struct s_1400535c0_34 *)(*(ptr_u *)v2));
                if ((uint32_t)VCALL(v3, 1)(v3, v2)   != 2) {
                    v2 = ((char *)((void *)v3)) + 8;
                } else {
                    break;
                }
            }
            v4 = 0xbf800000;
            sub_143142db0(((struct s_140057c80_38 *)(v3)), v4);
        }
    } else if ((v1 & 4) != 0) {
        v5 = ((char *)((void *)a2)) + 2848;
        for (;;) {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)v5));
            if ((uint32_t)VCALL(v6, 1)(v6, v5)   != 2) {
                v5 = ((char *)((void *)v6)) + 8;
            } else {
                break;
            }
        }
        v7 = *(uint32_u *)(a1->f0x8_64 + (uint64_t)(a1->f0x4_32 - 1) * 20 + 8);
        sub_143142db0(((struct s_140057c80_38 *)(v6)), v7);
    }
    a1->f0x10_64 = 0;
    a1->f0x4_32 = 0;
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_143142db0(struct s_143142db0_0 *a1, float a2)
{
    a1->f0x1c_32 = as_u32(a2);
    return;
}

void sub_143142dc0(struct s_143142dc0_0 *a1)
{
    a1->f0xe78_32 = 0;
    return;
}

int8_t sub_143142dd0(struct s_143142dd0_0 *a1)
{
    uint64_t v1;

    a1->f0xe78_f32 = a1->f0xe78_f32 + *(float_u *)&g_14a943774;
    v1 = sub_142761450();
    return (uint8_t)v1 | (a1->f0xe78_f32 >= 10.0f);
}

void sub_143142e10(struct s_143142e10_0 *a1, struct s_143142e10_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v9, v10, v13, v14;
    uint128_t v2, v7;
    struct s_143142e10_32 *v4, *v20;
    uint64_t v5, v6, v8, v17, v18, v19, v22;
    float v11, v15;
    uint8_t v12;
    struct s_143142e10_34 *v16;
    double v21;
    uint8_t local_370[20];
    uint8_t local_35c[12];
    uint8_t local_350[32];
    uint8_t local_330[40];
    uint64_t local_308;
    uint8_t local_300[40];
    uint8_t local_2d8[248];
    uint8_t local_1e0[40];
    uint8_t local_1b8[248];
    uint8_t local_c0[56];

    v1 = a1->f0x9a8_32;
    if (v1 == a3) {
        v2 = a1->f0x460_32;
    } else {
        v2 = 0;
    }
    if ((a1->f0xc70_8 & 1) != 0) {
        if (a1->f0xbe0_32 == a3 && a1->f0xbe4_f32 >= as_f32((uint32_t)v2)) {
            a2->f0x10_32 = a1->f0xbf0_32;
            *(uint128_u *)a2 = *(uint128_u *)&a1->f0xbe0_32;
            return;
        }
    }
    a2->f0x0_32 = 0;
    *(uint32_u *)local_35c = 0;
    v3 = a3 == 0 ? v1 : a3;
    a2->f0x4_64 = 0xbf800000bf800000;
    a2->f0xc_8 = 0;
    a2->f0x10_32 = 0;
    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_308, v3, 1, 1, 0, 0);
    v4 = (struct s_143142e10_32 *)local_308;
    if (v4 == NULL) {
        return;
    }
    sub_143143df0(((struct s_1413c1060_0 *)(local_300)), a1, v3);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_c0))->ctor_4(((struct s_14023cbc0_0 *)(a1)), __noarg, ((void *)(__noarg)));
    *(ptr_u *)local_330 = local_c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_350)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
    v5 = *(uint64_u *)local_300;
    v6 = *(uint64_u *)&local_300[8];
    *(ptr_u *)&local_350[24] = (void *)sub_14014ba90;
    v7 = *(uint128_u *)local_350;
    *(uint64_u *)&local_330[24] = *(uint64_u *)&local_350[16];
    v8 = *(uint64_u *)&local_350[24];
    *(uint128_u *)&local_330[8] = v7;
    *(uint64_u *)&local_330[32] = v8;
    sub_140e2e790(v5, v6, local_350);
    if (*(uint64_u *)local_350 == 0) {
        v9 = v3;
        v10 = v1;
        v11 = as_f32((uint32_t)sub_143143fb0(((struct s_14023cbc0_0 *)(a1)), v4, local_35c, v2));
        v12 = v4->f0x50_f32 > v11 + 0.001f;
        v13 = *(uint32_u *)local_35c;
        v14 = 0xbf800000;
    } else {
        *(ptr_u *)&local_35c[4] = v4;
        *(uint32_u *)&local_370[12] = v3;
        *(uint32_u *)&local_370[16] = v1;
        v11 = 3.4028235e38f;
        v14 = 0xbf800000;
        do {
            sub_140e2e790(*(uint64_u *)local_300, *(uint64_u *)&local_300[8], local_350);
            if ((*(uint8_t *)(*(uint64_u *)local_350 + 136) & 0x40) == 0) {
                v15 = as_f32((uint32_t)sub_143143e50(((struct s_143143e50_0 *)(local_300))));
                if (v11 > v15 && v15 >= as_f32((uint32_t)v2)) {
                    sub_143143ea0(((struct s_140103a80_0 *)(local_300)), local_350);
                    v16 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_350));
                    if (v16 == NULL) {
                        sub_140e2e790(*(uint64_u *)local_300, *(uint64_u *)&local_300[8], local_370);
                        v14 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)local_370 + 8) + 56);
                        v11 = v15;
                    } else if ((uint32_t)VCALL(v16, 6)(v16, local_350)   != 80) {
                        sub_140e2e790(*(uint64_u *)local_300, *(uint64_u *)&local_300[8], local_370);
                        v14 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)local_370 + 8) + 56);
                        v11 = v15;
                    } else {
                        *(uint8_t *)local_370 = 0;
                        if ((uint8_t)sub_1402461a0(((struct class_146707380 *)(v16)), local_330, local_370, 0) != 0) {
                            v11 = v15;
                        }
                    }
                }
            }
            sub_143143ee0(((struct s_1413c1060_0 *)(local_300)), ((struct s_143143ee0_1 *)(local_1e0)));
            *(uint32_u *)&local_1e0[28] = 0;
            v17 = *(uint64_u *)&local_1e0[32];
            if (((v17 == 0) | ((uint64_t)local_1b8 == v17)) == 0) {
                sub_144d9c130(v17);
            }
            v18 = *(uint64_u *)local_300;
            v19 = *(uint64_u *)&local_300[8];
            *(uint32_u *)&local_1e0[24] = 8;
            *(uint64_u *)&local_1e0[32] = 0;
            sub_140e2e790(v18, v19, local_350);
        } while (*(uint64_u *)local_350 != 0);
        v10 = *(uint32_u *)&local_370[16];
        v9 = *(uint32_u *)&local_370[12];
        v20 = ((struct s_143142e10_32 *)(*(ptr_u *)&local_35c[4]));
        if (!(3.4028235e38f > v11)) {
            v11 = as_f32((uint32_t)sub_143143fb0(((struct s_14023cbc0_0 *)(a1)), v20, local_35c, v2));
            v12 = v20->f0x50_f32 > v11 + 0.001f;
            v13 = *(uint32_u *)local_35c;
            v14 = 0xbf800000;
        } else if (!(v11 >= 0.0f)) {
            v11 = as_f32((uint32_t)sub_143143fb0(((struct s_14023cbc0_0 *)(a1)), v20, local_35c, v2));
            v12 = v20->f0x50_f32 > v11 + 0.001f;
            v13 = *(uint32_u *)local_35c;
            v14 = 0xbf800000;
        } else {
            v12 = 1;
            v13 = 1;
        }
    }
    *(float_u *)local_350 = v11;
    v21 = (double)as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(a1))));
    sub_1452e8fa0(local_350, v21);
    a2->f0x4_32 = *(uint32_u *)local_350;
    a2->f0x0_32 = v9;
    a2->f0xc_8 = v12;
    a2->f0x10_32 = v13;
    a2->f0x8_32 = v14;
    if (v10 == a3) {
        a1->f0xbf0_32 = a2->f0x10_32;
        a1->f0xbe0_32 = a2->f0x0_32;
        a1->f0xbe4_64 = a2->f0x4_64;
        a1->f0xbec_8 = a2->f0xc_8;
        a1->f0xbed_16 = a2->f0xd_16;
        a1->f0xbef_8 = a2->f0xf_8;
        a1->f0xc70_8 = a1->f0xc70_8 | 1;
    }
    *(uint32_u *)&local_300[28] = 0;
    v22 = *(uint64_u *)&local_300[32];
    if (((v22 == 0) | ((uint64_t)local_2d8 == v22)) != 0) {
        return;
    }
    sub_144d9c130(v22);
    return;
}

void sub_143143260(void *a1, struct s_143143260_1 *a2, float a3)
{
    uint32_t v1, v3, v4, v5, v12, v14, v19, v21, v23, v24, v25, v29, v32, v35, v36, v38, v40, v41, v43,
        v45, v46, v47, v48, v50, v53, v54, v55, v56, v63, v65, v66, v67, v68, v69, v72, v73, v74, v76,
        v77, v79, v80, v81, v82, v83, v85, v86, v87, v89, v106, v110, v114, v115, v117, v118, v119;
    void *v2, *v13, *v22, *v27, *v51, *v75, *v84, *v101, *v103, *v108, *v112;
    uint64_t v6, v7, v8, v9, v11, v16, v18, v26, v33, v37, v42, v52, v57, v58, v59, v60, v61, v62, v70,
        v78, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v104, v105, v107, v109,
        v111, v116;
    struct s_143143260_32 *v10;
    struct s_143143260_33 *v15;
    struct s_143143260_34 *v17;
    struct s_143143260_35 *v20;
    struct s_143143260_36 *v28;
    struct s_143143260_37 *v30;
    struct s_143143260_38 *v31;
    struct s_143143260_41 *v34;
    struct s_143143260_39 *v39;
    struct s_143143260_40 *v44;
    struct s_143143260_42 *v49;
    uint8_t v64;
    uint128_t v71, v113;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x10_64;
    local_c0 = (uint64_t)a1;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    local_b8 = v6;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = local_c0;
        local_b8 = local_b8 + 16;
        local_b0 = v8 + 832;
        v9 = v7 + 16;
        do {
            v10 = (struct s_143143260_32 *)local_c0;
            v11 = *(uint64_u *)(((char *)(v2)) + v9);
            v12 = v10->f0x340_32;
            v13 = (void *)v10->f0x350_64;
            v14 = (uint32_t)sub_1456b8530(v12, v13, v11);
            if (v14 != -1) {
                v15 = ((struct s_140065f80_32 *)(*(ptr_u *)(((char *)(v13)) + (uint64_t)(v14 >> 4) * 272 + ((v14 & 0xf) << 4) + 24)));
                if (v15 != NULL) {
                    v16 = sub_14534b590(0x100000, 0x4000);
                    v17 = (struct s_143143260_34 *)local_c0;
                    v15->f0x88_64 = v15->f0x88_64 & ~v16;
                    v13 = (void *)v17->f0x350_64;
                }
                v18 = sub_1456b8530(v12, v13, v11);
                if ((uint32_t)v18 != -1) {
                    sub_143142ab0(((struct s_1400056a0_0 *)(local_b0)), (uint32_t)v18);
                }
            }
            if (v4 == v3) {
                v19 = v3;
                goto continue_b21;
            }
            v19 = v4 + 1;
            for (;;) {
                if (v19 >= v3) {
                    if (v19 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) goto continue_b21;
                v19 = v19 + 1;
            }
            v19 = v3;
        continue_b21:
            v9 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4) + 16;
            v4 = v19;
        } while (v9 != local_b8);
    }
    v20 = (struct s_143143260_35 *)local_c0;
    v21 = v20->f0x340_32;
    v22 = (void *)v20->f0x350_64;
    v23 = v21 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4);
    if (v26 != (uint64_t)(v21 & 0xfffffff) * 272) {
        v27 = (void *)(local_c0 + 832);
        v28 = ((struct s_143143260_36 *)(((char *)(v22)) + (v26 + 16)));
        v29 = v23;
        do {
            v30 = (struct s_143143260_37 *)v28->f0x8_64;
            if (v30 != NULL) {
                if (!(0.0f > a3)) {
                    if (!(a3 > 1e-6f + as_f32((uint32_t)sub_1404b0230(v30)))) goto L_b60;
                }
                sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)v30)) + 80)), &local_80);
                v31 = (struct s_143143260_38 *)local_80;
                if (v31 != NULL) {
                    if ((uint8_t)VCALL(v31, 17)(v31)   != 0) {
                        if ((uint8_t)VCALL(v31, 66)(v31, 0)   == 0) {
                            v32 = v31->f0x110_32;
                            v33 = (uint64_t)v32 & 0x1ffff;
                            if (v33 == 0x1ffff) goto L_b60;
                            v34 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
                            if (v34 == NULL) goto L_b60;
                            v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                            if (((v35 >> 17) & 0x3ff) != v32 >> 22 || (v36 = v34->f0x30_32, (v35 & v36) != v36) || v34->f0x0_64 == 0 || v31->f0x310_8 != 1) goto L_b60;
                        }
                        v37 = sub_14534b590(0x100000, 0x4000);
                        v30->f0x88_64 = v30->f0x88_64 & ~v37;
                        sub_140249fd0(v30, 1);
                        if (v24 != v29) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
                                v38 = v24 + 1;
                                if (v29 == v38) {
                                    v24 = v29;
                                    break;
                                }
                                v24 = v38;
                            }
                        }
                        sub_143142ab0(((struct s_1400056a0_0 *)(v27)), v24);
                        v39 = (struct s_143143260_39 *)local_c0;
                        v22 = (void *)v39->f0x350_64;
                        v40 = v39->f0x340_32 << 4;
                        if (v24 == v40) {
                            v29 = v24;
                            goto continue_b68;
                        }
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) {
                                v29 = v40;
                                goto continue_b68;
                            }
                            v41 = v24 + 1;
                            if (v40 == v41) {
                                v29 = v40;
                                v24 = v29;
                                goto continue_b68;
                            }
                            v24 = v41;
                        }
                    }
                    if ((uint32_t)VCALL(v30, 6)(v30)   == 6) {
                        v42 = sub_14534b590(0x100000, 0x4000);
                        v30->f0x88_64 = v30->f0x88_64 & ~v42;
                        if (v24 != v29) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
                                v43 = v24 + 1;
                                if (v29 == v43) {
                                    v24 = v29;
                                    break;
                                }
                                v24 = v43;
                            }
                        }
                        sub_143142ab0(((struct s_1400056a0_0 *)(v27)), v24);
                        v44 = (struct s_143143260_40 *)local_c0;
                        v22 = (void *)v44->f0x350_64;
                        v45 = v44->f0x340_32 << 4;
                        if (v24 == v45) {
                            v29 = v24;
                            goto continue_b68;
                        }
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) {
                                v29 = v45;
                                goto continue_b68;
                            }
                            v46 = v24 + 1;
                            if (v45 == v46) {
                                v29 = v45;
                                v24 = v29;
                                goto continue_b68;
                            }
                            v24 = v46;
                        }
                    }
                }
            }
        L_b60:
            if (v24 != v29) {
                v47 = v29;
                for (;;) {
                    v48 = v24 + 1;
                    if (v48 >= v29) {
                        if (v48 == v29) break;
                        v24 = v48;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) {
                            v24 = v48;
                            v29 = v47;
                            goto continue_b68;
                        }
                        v24 = v48;
                    }
                }
                v24 = v47;
                v29 = v47;
            } else {
                v29 = v24;
            }
        continue_b68:
            v49 = (struct s_143143260_42 *)local_c0;
            v50 = v49->f0x340_32;
            v51 = (void *)v49->f0x350_64;
            v52 = ((v24 & 0xf) << 4) + ((uint64_t)(v24 >> 4) * 272 + (uint64_t)v22);
            v28 = (struct s_143143260_36 *)(v52 + 16);
        } while (v52 != (uint64_t)(v50 & 0xfffffff) * 272 + (uint64_t)v51);
        v53 = v50 << 4;
        v22 = v51;
        v54 = v50;
    } else {
        v53 = v23;
        v54 = v21;
    }
    if (v53 == 0) {
        v55 = 0;
    } else {
        v55 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v55 >> 4) * 272 + (v55 & 0xf)))) break;
            v56 = v55 + 1;
            if (v53 == v56) {
                v55 = v53;
                break;
            }
            v55 = v56;
        }
    }
    v57 = (uint64_t)(v54 & 0xfffffff) * 272;
    local_98 = v57;
    v58 = (uint64_t)(v55 >> 4) * 272 + (uint8_t)(v55 << 4);
    if (v58 == v57) {
        return;
    }
    local_98 = local_98 + 16;
    local_a4 = v53;
    local_90 = (uint64_t)v22;
    local_b0 = (uint64_t)a2 + 32;
    v59 = v58 + 16;
    do {
        v60 = *(uint64_u *)(((char *)(v22)) + v59);
        local_9c = v55;
        local_c0 = v60;
        v61 = ((v60 >> 33) ^ v60) * 0xff51afd7ed558ccd;
        v62 = ((v61 >> 33) ^ v61) * 0xc4ceb9fe1a85ec53;
        v63 = (v62 >> 33) ^ v62;
        v64 = (uint8_t)v63 & 0x7f;
        local_88 = v63 >> 7;
        local_a0 = ((uint64_t)v63 & 0xffffffffffffff00) | v64;
        for (;;) {
            v65 = a2->f0x0_32;
            local_b8 = a2->f0x10_64;
            if (v65 == 0) {
                v66 = 0;
                v67 = 0;
            } else {
                v68 = local_88;
                for (;;) {
                    v69 = v68 & (v65 - 1);
                    v70 = local_b8 + (uint64_t)v69 * 272;
                    v71 = *(uint128_t *)v70;
                    v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16((uint128_t)v64, (uint128_t)v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v72 != 0) {
                        v73 = (uint16_t)v72;
                        do {
                            v74 = ctz32(v73);
                            if (*(uint64_u *)(v70 + 16 + (v74 << 4)) != local_c0) goto continue_1431438b2;
                            v75 = (void *)local_b8;
                            v76 = v65 << 4;
                            v77 = v74 | (v69 << 4);
                            if (v77 == v76) goto break_b114;
                            v78 = v77;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v75)) + (uint64_t)((uint32_t)v78 >> 4) * 272 + ((uint32_t)v78 & 0xf)))) goto break_b114;
                                if (v76 - 1 == (uint32_t)v78) goto break_b114;
                                v78 = (uint32_t)(v78 + 1);
                            }
                        continue_1431438b2:
                            v79 = (v73 - 1) & v73;
                            v73 = v79;
                        } while (v73 != 0);
                    }
                    v80 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                    if (v80 != 0) break;
                    v68 = v69 + 1;
                }
                v81 = a2->f0x4_32;
                if (v81 != v65 * 1392 / 100) {
                    v82 = ctz32(v80);
                    v83 = (v69 << 4) | v82;
                    *(uint8_t *)(v70 + v82) = local_a0;
                    a2->f0x4_32 = a2->f0x4_32 + 1;
                    v84 = (void *)a2->f0x10_64;
                    v85 = a2->f0x0_32 << 4;
                    if (v83 == v85) {
                        v86 = v83;
                    } else {
                        v86 = v83;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v84)) + (uint64_t)(v86 >> 4) * 272 + (v86 & 0xf)))) break;
                            v87 = v86 + 1;
                            if (v85 == v87) {
                                v86 = v85;
                                break;
                            }
                            v86 = v87;
                        }
                    }
                    v88 = ((v86 & 0xf) << 4) + ((uint64_t)v84 + (uint64_t)(v86 >> 4) * 272);
                    *(uint64_u *)(v88 + 16) = local_c0;
                    *(uint8_t *)(v88 + 24) = 1;
                    break;
                }
                v66 = v81;
                v67 = v65;
            }
            v89 = v66 << 1;
            v90 = mulhi_u64((uint64_t)(v89 < 17 ? 16 : v89) * 100 + 86, 0x2f149902f149903) - 1;
            v91 = (v90 >> 1) | v90;
            v92 = (v91 >> 2) | v91;
            v93 = (v92 >> 4) | v92;
            v94 = (v93 >> 8) | v93;
            v95 = (v94 >> 16) | v94;
            v96 = v95 + 1;
            v97 = v96 >> 4;
            if (v95 < 79) {
                v98 = local_b0;
            } else {
                v98 = sub_144d9c140(16, v97 * 272);
            }
            a2->f0x10_64 = v98;
            a2->f0x0_32 = (uint32_t)(v96 >> 4);
            v99 = (uint64_t)v67 * 272 + local_b8;
            v100 = 0;
            do {
                *(uint64_u *)(v98 + v100) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v98 + v100))) + 8) = 0x8080808080808080;
                v100 = v100 + 272;
            } while (v97 * 272 != v100);
            if (v67 != 0) {
                v101 = (void *)local_b8;
                do {
                    v102 = 0;
                    do {
                        v103 = ((char *)(v101)) + v102;
                        if (sub_overflow_s8(0, *(uint8_t *)v103)) goto continue_b101;
                        v104 = (uint64_t)v101 + 16 + (v102 << 4);
                        v105 = *(uint64_u *)v104;
                        v106 = a2->f0x0_32 - 1;
                        v107 = ((v105 >> 33) ^ v105) * 0xff51afd7ed558ccd;
                        v108 = (void *)a2->f0x10_64;
                        v109 = ((v107 >> 33) ^ v107) * 0xc4ceb9fe1a85ec53;
                        v110 = (v109 >> 33) ^ v109;
                        v111 = (v110 >> 7) & v106;
                        for (;;) {
                            v112 = ((char *)(v108)) + v111 * 272;
                            v113 = *(uint128_t *)v112;
                            v114 = movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0));
                            if (v114 != 0) break;
                            v111 = ((uint32_t)v111 + 1) & v106;
                        }
                        v115 = ctz32(v114);
                        *(uint8_t *)(((char *)(v112)) + v115) = (uint8_t)v110 & 0x7f;
                        *(uint128_u *)(((char *)(v112)) + (v115 << 4) + 16) = *(uint128_u *)v104;
                        *(uint8_t *)v103 = 128;
                    continue_b101:
                        v102 = v102 + 1;
                    } while (v102 != 16);
                    v101 = ((char *)(v101)) + 272;
                } while ((uint64_t)v101 != v99);
            }
            v116 = local_b8;
            if (((v116 == 0) | (local_b0 == v116)) == 0) {
                sub_144d9c130(v116);
            }
        }
    break_b114:
        v117 = local_a4;
        v118 = local_9c;
        v22 = (void *)local_90;
        if (v118 == v117) {
            v119 = v117;
            goto continue_b122;
        }
        v119 = v118 + 1;
        for (;;) {
            if (v119 >= v117) {
                if (v119 == v117) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v119 >> 4) * 272 + (v119 & 0xf)))) goto continue_b122;
            v119 = v119 + 1;
        }
        v119 = v117;
    continue_b122:
        v59 = (uint64_t)(v119 >> 4) * 272 + (uint8_t)(v119 << 4) + 16;
        v55 = v119;
    } while (v59 != local_98);
    return;
}

void sub_143143bd0(struct s_143143bd0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 4;
    a1->f0x10_64 = 0;
    return;
}

void sub_143143d10(struct s_143143d10_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9;
    uint8_t v10, v11;
    float v12;

    v1 = a1->f0xe8_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = a1->f0xf0_64;
    v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v7 = *(uint64_u *)(v5 + (v6 << 4));
    if (((v7 == a2) | (v7 == 0)) == 0) {
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v2;
            v8 = v6 << 4;
            v9 = *(uint64_u *)(v5 + v8);
            v10 = v9 != 0;
            if ((v10 & (v9 != a2)) == 0) {
                v11 = v10;
                break;
            }
        }
    } else {
        v11 = v7 != 0;
    }
    if (v11 != 0) {
        v12 = *(float_u *)(v5 + (v6 << 4) + 8);
        a1->f0x58_32 = ~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & (uint128_t)as_u32(f32_min_x86(a1->f0x50_f32, v12));
    }
    return;
}

struct s_143143df0_0 *sub_143143df0(struct s_143143df0_0 *a1, void *a2, uint32_t a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x14_32 = a3;
    a1->f0x20_64 = (uint64_t)a1 + 40;
    a1->f0x18_64 = 8;
    sub_140e2e7a0(((struct s_140244170_0 *)(((char *)((void *)a1)) + 232)), ((uint64_t)(a2)), 0, a3, 0);
    sub_1431450c0(a1);
    return a1;
}

float sub_143143e50(struct s_143143e50_0 *a1)
{
    struct s_145100b00_0 *v1;
    uint32_t v2, v3;
    float v4;
    uint128_t v5;

    v1 = (struct s_145100b00_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x1c_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = *(float_u *)(a1->f0x20_64 + (uint64_t)(v3 - 1) * 24 + 20);
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v1,   &v5);
            v2 = as_u32(as_f32((uint32_t)v5) + v4);
        }
    }
    return as_f32(v2);
}

void sub_143143ea0(struct s_143143ea0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1->f0x8_64 != 0) {
        v1 = a1->f0x1c_32;
        if (v1 >= 2) {
            v2 = (void *)a1->f0x20_64;
            v3 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + (uint64_t)(v1 - 2) * 24) + 32) + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (uint64_t)(v1 - 1) * 24 + 16) << 3));
            *(uint64_u *)a2 = v3;
            return;
        }
    }
    v3 = 0;
    *(uint64_u *)a2 = v3;
    return;
}

void sub_143143ee0(struct s_143143ee0_0 *a1, struct s_143143ee0_1 *a2)
{
    void *v1, *v3, *v5;
    uint32_t v2;
    uint64_t v4;
    v256_t v6;
    uint64_t local_38;

    v1 = ((char *)((void *)a2)) + 40;
    a2->f0x10_64 = a1->f0x10_64;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    a2->f0x20_64 = (uint64_t)v1;
    a2->f0x18_64 = 8;
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x20_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        if (v2 >= 9) {
            v5 = (void *)sub_144d9c140(8, v4);
            if (v5 == NULL) {
                v5 = v1;
            }
            a2->f0x20_64 = (uint64_t)v5;
            a2->f0x18_32 = v2;
            v1 = v5;
        }
        memcpy(v1, v3, v4);
        a2->f0x1c_32 = v2;
    }
    v6 = *(v256_u *)(((char *)((void *)a1)) + 232);
    *(v256_u *)(((char *)((void *)a2)) + 256) = *(v256_u *)(((char *)((void *)a1)) + 256);
    *(v256_u *)(((char *)((void *)a2)) + 232) = v6;
    sub_143144db0(a1, &local_38);
    a1->f0x8_64 = local_38;
    return;
}

float sub_143143fb0(struct s_143143fb0_0 *a1, struct s_143143fb0_1 *a2, void *a3, float a4)
{
    uint32_t v1, v3, v5, v6, v7, v10, v11, v13, v18, v19, v22, v23, v31, v33, v42, v43, v47, v50, v51;
    float v2, v44, v48, v52;
    struct s_143143fb0_32 *v4;
    uint64_t v8, v9, v15, v20, v21, v25, v26, v28, v29, v34, v36, v38, v39, v40, v41, v45, v53, v54;
    void *v12, *v14, *v16, *v24, *v32, *v46;
    struct s_143143fb0_33 *v17;
    uint128_t v27, v30;
    struct s_143143fb0_35 *v35, *v37;
    struct s_143143fb0_36 *v49;
    uint128_t local_3e8;
    uint8_t local_3c4[20];
    uint8_t local_3b0[32];
    uint8_t local_390[8];
    uint64_t local_388;
    uint8_t local_380[32];
    uint8_t local_360[40];
    uint8_t local_338[40];
    uint8_t local_310[56];
    uint8_t local_2d8[16];
    uint8_t local_218[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[40];
    uint8_t local_180[248];

    if (a2 == NULL) {
        v1 = 0xbf800000;
    } else {
        v2 = a2->f0x50_f32;
        v3 = a1->f0xaa8_32;
        if (v3 == 0) {
            v1 = 0xbf800000;
        } else {
            *(ptr_u *)&local_3c4[12] = local_3b0;
            *(uint64_u *)&local_3c4[4] = 3;
            sub_140240750(((struct class_1463cd830 *)(a1)), &local_388, v3, 1, 0);
            v4 = (struct s_143143fb0_32 *)local_388;
            if (v4 == NULL) {
                v1 = 0x7f7fffff;
            } else {
                v5 = v4->f0x6c_32;
                *(ptr_u *)&local_3b0[24] = a2;
                if ((v5 & 0xc182080) != 0) {
                    v6 = v5;
                } else {
                    v7 = *(uint32_u *)&local_3c4[8];
                    if (v7 != *(uint32_u *)&local_3c4[4]) {
                        v8 = v7;
                        v9 = *(uint64_u *)&local_3c4[12];
                    } else {
                        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
                        if (v10 < 4) {
                            v11 = v7;
                            v9 = (uint64_t)local_3b0;
                        } else {
                            v9 = sub_144d9c140(4, (uint64_t)v10 << 2);
                            v11 = *(uint32_u *)&local_3c4[8];
                        }
                        if (v11 != 0) {
                            memcpy(((void *)(v9)), ((void *)(*(uint64_u *)&local_3c4[12])), (uint64_t)v11 << 2);
                        }
                        v12 = *(ptr_u *)&local_3c4[12];
                        if (((v12 == NULL) | ((void *)local_3b0 == v12)) == 0) {
                            sub_144d9c130(((uint64_t)(v12)));
                        }
                        *(uint64_u *)&local_3c4[12] = v9;
                        *(uint32_u *)&local_3c4[4] = v10;
                        v8 = *(uint32_u *)&local_3c4[8];
                    }
                    *(uint32_u *)&local_3c4[8] = v8 + 1;
                    *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) = a1->f0xaa8_32;
                    v4 = (struct s_143143fb0_32 *)local_388;
                    v6 = v4->f0x6c_32;
                }
                if ((v6 >> 23) & 1) {
                    v13 = v4->f0xf4_32;
                    if (v13 != 0) {
                        v14 = (void *)v4->f0xf8_64;
                        v15 = 0;
                        do {
                            v16 = ((char *)(v14)) + v15;
                            sub_140240750(((struct class_1463cd830 *)(a1)), local_338, *(uint32_u *)v16, 0, 0);
                            v17 = ((struct s_143143fb0_33 *)(*(ptr_u *)local_338));
                            if (v17 == NULL) goto continue_b35;
                            if ((uint32_t)VCALL(v17, 6)(v17)   != 42) goto continue_b35;
                            v18 = v17->f0x6c_32;
                            if ((int8_t)v18 < 0 || (v18 & 0xc182000) != 0 || v17->f0x108_8 != 1) goto continue_b35;
                            sub_1448810d0(v17, local_338);
                            if (*(uint64_u *)local_338 != local_388) goto continue_b35;
                            v19 = *(uint32_u *)&local_3c4[8];
                            if (v19 != *(uint32_u *)&local_3c4[4]) {
                                v20 = v19;
                                v21 = *(uint64_u *)&local_3c4[12];
                            } else {
                                *(ptr_u *)&local_3b0[16] = a3;
                                v22 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                                if (v22 < 4) {
                                    v23 = v19;
                                    v21 = (uint64_t)local_3b0;
                                } else {
                                    v21 = sub_144d9c140(4, (uint64_t)v22 << 2);
                                    v23 = *(uint32_u *)&local_3c4[8];
                                }
                                if (v23 != 0) {
                                    memcpy(((void *)(v21)), ((void *)(*(uint64_u *)&local_3c4[12])), (uint64_t)v23 << 2);
                                }
                                v24 = *(ptr_u *)&local_3c4[12];
                                if (((v24 == NULL) | ((void *)local_3b0 == v24)) == 0) {
                                    sub_144d9c130(((uint64_t)(v24)));
                                }
                                *(uint64_u *)&local_3c4[12] = v21;
                                *(uint32_u *)&local_3c4[4] = v22;
                                v20 = *(uint32_u *)&local_3c4[8];
                                a3 = *(ptr_u *)&local_3b0[16];
                            }
                            *(uint32_u *)&local_3c4[8] = v20 + 1;
                            *(uint32_u *)(v21 + ((uint64_t)(uint32_t)v20 << 2)) = *(uint32_u *)v16;
                        continue_b35:
                            v15 = v15 + 4;
                        } while ((uint64_t)v13 << 2 != v15);
                    }
                }
                a2 = ((struct s_143142e10_32 *)(*(ptr_u *)&local_3b0[24]));
                if (*(uint32_u *)&local_3c4[8] == 0) {
                    v1 = 0x7f7fffff;
                } else {
                    sub_143144850(((struct class_14671dde8 *)(local_338)), a1, a2->f0x20_32, a2);
                    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_218))->ctor_4(a1, __noarg, ((void *)(__noarg)));
                    *(ptr_u *)local_360 = local_218;
                    sub_144dd57c0(((struct s_1401850f0_32 *)(local_380)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
                    v25 = *(uint64_u *)local_338;
                    v26 = *(uint64_u *)&local_338[8];
                    *(ptr_u *)&local_380[24] = (void *)sub_14014ba90;
                    v27 = *(uint128_u *)local_380;
                    *(uint64_u *)&local_360[24] = *(uint64_u *)&local_380[16];
                    v28 = *(uint64_u *)&local_380[24];
                    *(uint128_u *)&local_360[8] = v27;
                    *(uint64_u *)&local_360[32] = v28;
                    sub_140e2e790(v25, v26, local_380);
                    v29 = *(uint64_u *)local_380;
                    *(ptr_u *)&local_3b0[16] = a3;
                    if (v29 == 0) {
                        v1 = 0x7f7fffff;
                    } else {
                        v1 = 0x7f7fffff;
                        do {
                            sub_140e2e790(*(uint64_u *)local_338, *(uint64_u *)&local_338[8], local_380);
                            if ((*(uint8_t *)(*(uint64_u *)local_380 + 136) & 0x40) == 0) {
                                v30 = sub_143143e50(((struct s_143143e50_0 *)(local_338)));
                                if (as_f32(v1) > as_f32((uint32_t)v30) && as_f32((uint32_t)v30) >= a4) {
                                    sub_140e2e790(*(uint64_u *)local_338, *(uint64_u *)&local_338[8], local_380);
                                    sub_1403805c0(((struct s_1403805c0_0 *)(*(uint64_u *)local_380 + 80)), local_3c4);
                                    v31 = *(uint32_u *)&local_3c4[8];
                                    if (v31 != 0) {
                                        v32 = *(ptr_u *)&local_3c4[12];
                                        v33 = *(uint32_u *)local_3c4;
                                        v34 = 0;
                                        while (*(uint32_u *)(((char *)(v32)) + v34) != v33) {
                                            v34 = v34 + 4;
                                            if ((uint64_t)v31 << 2 == v34) goto L_b57;
                                        }
                                        sub_143143ea0(((struct s_140103a80_0 *)(local_338)), local_380);
                                        v35 = ((struct class_146707380 *)(*(ptr_u *)local_380));
                                        if (v35 != NULL) {
                                            v36 = (uint64_t)local_380;
                                            v37 = ((struct class_146707380 *)(*(ptr_u *)local_380));
                                            for (;;) {
                                                if ((uint32_t)VCALL(v35, 6)(v35, v36)   != 80) goto continue_14314444f;
                                                *(ptr_u *)local_380 = v37;
                                                *(uint8_t *)local_390 = 0;
                                                if ((uint8_t)sub_1402461a0(v35, local_360, local_390, 0) != 0) break;
                                                v30 = v1;
                                                break;
                                            continue_14314444f:
                                                sub_145100c00(((struct class_1463cda20 *)(v35->f0x48_64)), local_390);
                                                v35 = ((struct class_146707380 *)(*(ptr_u *)local_390));
                                                if (v35 == NULL) {
                                                    *(ptr_u *)local_380 = v35;
                                                    break;
                                                }
                                                v36 = (uint64_t)local_390;
                                                v37 = v35;
                                            }
                                        }
                                        v1 = v30;
                                    }
                                }
                            }
                        L_b57:
                            sub_1431448b0(((struct class_14671dde8 *)(local_338)), ((struct s_143143ee0_1 *)(local_1a8)));
                            *(uint32_u *)&local_1a8[28] = 0;
                            v38 = *(uint64_u *)&local_1a8[32];
                            if (((v38 == 0) | ((uint64_t)local_180 == v38)) == 0) {
                                sub_144d9c130(v38);
                            }
                            v39 = *(uint64_u *)local_338;
                            v40 = *(uint64_u *)&local_338[8];
                            *(uint32_u *)&local_1a8[24] = 8;
                            *(uint64_u *)&local_1a8[32] = 0;
                            sub_140e2e790(v39, v40, local_380);
                        } while (*(uint64_u *)local_380 != 0);
                    }
                    a3 = *(ptr_u *)&local_3b0[16];
                    *(uint32_u *)&local_338[28] = 0;
                    v41 = *(uint64_u *)&local_338[32];
                    if (((v41 == 0) | ((uint64_t)local_310 == v41)) == 0) {
                        sub_144d9c130(v41);
                    }
                    a2 = ((struct s_143142e10_32 *)(*(ptr_u *)&local_3b0[24]));
                }
            }
            if (!(as_f32(v1) >= 0.0f) || !(v2 >= as_f32(v1))) {
                ((struct class_14671b038 *)((struct class_14671b038 *)local_338))->ctor();
                *(ptr_u *)local_338 = (void *)&g_14671dde8;
                *(uint128_t *)local_2d8 = 0;
                v42 = a1->f0xaa8_32;
                v43 = a2->f0x20_32;
                local_3e8 = 0;
                sub_14312da80(a1, v43, v42, ((uint64_t)(local_338)), 1, 1, __unset(stack_38), __unset(stack_40), 0);
                if (!(*(float_u *)&local_338[8] >= 0.0f)) {
                    v1 = 0xbf800000;
                } else {
                    v44 = *(float_u *)&local_338[12];
                    if (!(v44 >= 0.0f)) {
                        v1 = 0xbf800000;
                    } else {
                        *(uint32_u *)a3 = 2;
                        v1 = as_u32(v44);
                    }
                }
                *(ptr_u *)local_338 = (void *)&g_14671dde8;
                sub_140c41f70(((struct s_140003fc0_0 *)(local_2d8)));
                v45 = *(uint64_u *)&local_2d8[8];
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
            } else {
                *(uint32_u *)a3 = 2;
            }
            *(uint32_u *)&local_3c4[8] = 0;
            v46 = *(ptr_u *)&local_3c4[12];
            if (((v46 == NULL) | ((void *)local_3b0 == v46)) == 0) {
                sub_144d9c130(((uint64_t)(v46)));
            }
        }
        ((struct class_14671b038 *)((struct class_14671b038 *)local_338))->ctor();
        *(ptr_u *)local_338 = (void *)&g_14671dde8;
        *(uint128_t *)local_2d8 = 0;
        ((struct class_14671b038 *)((struct class_14671b038 *)local_218))->ctor();
        *(ptr_u *)local_218 = (void *)&g_14671dde8;
        *(uint128_t *)local_1b8 = 0;
        sub_140240750(((struct class_1463cd830 *)(a1)), local_360, 0xb90fa2a9, 1, 0);
        if (*(uint64_u *)local_360 != 0) {
            v47 = a2->f0x20_32;
            local_3e8 = 0;
            sub_14312da80(a1, v47, 0xb90fa2a9, ((uint64_t)(local_338)), 1, 1, __unset(stack_38), __unset(stack_40), 0);
            if (*(float_u *)&local_338[8] >= 0.0f) {
                v48 = *(float_u *)&local_338[12];
                if (v48 >= 0.0f) {
                    if (0.0f > as_f32(v1) || as_f32(v1) > v48) {
                        *(uint32_u *)a3 = 3;
                        v1 = as_u32(v48);
                    }
                }
            }
        }
        if ((*(uint32_u *)a3 & 0xfffffffe) != 2) {
            v49 = (struct s_143143fb0_36 *)a1->f0xab8_64;
            if (v49 != NULL) {
                v50 = v49->f0x84_32;
                v51 = a2->f0x20_32;
                local_3e8 = 0;
                sub_14312da80(a1, v51, v50, ((uint64_t)(local_218)), 1, 1, __unset(stack_38), __unset(stack_40), 0);
                if (*(float_u *)&local_218[8] >= 0.0f) {
                    v52 = *(float_u *)&local_218[12];
                    if (v52 >= 0.0f) {
                        if (0.0f > as_f32(v1) || as_f32(v1) > v52) {
                            *(uint32_u *)a3 = 4;
                            v1 = as_u32(v52);
                        }
                    }
                }
            }
        }
        if (!(as_f32(v1) > 0.0f)) {
            *(uint32_u *)a3 = 0;
            v1 = as_u32(v2);
        }
        *(ptr_u *)local_218 = (void *)&g_14671dde8;
        sub_140c41f70(((struct s_140003fc0_0 *)(local_1b8)));
        v53 = *(uint64_u *)&local_1b8[8];
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
        *(ptr_u *)local_338 = (void *)&g_14671dde8;
        sub_140c41f70(((struct s_140003fc0_0 *)(local_2d8)));
        v54 = *(uint64_u *)&local_2d8[8];
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
    }
    return as_f32(v1);
}

struct class_14671dde8 *sub_143144850(struct class_14671dde8 *a1, void *a2, uint32_t a3, void *a4)
{
    a1->vt = ((struct class_14671dde8_vtbl *)((void *)a2));
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x14_32 = a3;
    a1->f0x20_64 = (uint64_t)a1 + 40;
    a1->f0x18_64 = 8;
    sub_140e2e7a0(((struct s_140244170_0 *)(((char *)((void *)a1)) + 232)), ((uint64_t)(a2)), 0, a3, ((uint64_t)(a4)));
    sub_143144c90(((struct s_1413c1060_0 *)(a1)));
    return a1;
}

void sub_1431448b0(struct class_14671dde8 *a1, struct s_1431448b0_1 *a2)
{
    void *v1, *v3, *v5;
    uint32_t v2;
    uint64_t v4;
    v256_t v6;
    uint64_t local_38;

    v1 = ((char *)((void *)a2)) + 40;
    a2->f0x10_64 = a1->f0x10_64;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    a2->f0x20_64 = (uint64_t)v1;
    a2->f0x18_64 = 8;
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x20_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        if (v2 >= 9) {
            v5 = (void *)sub_144d9c140(8, v4);
            if (v5 == NULL) {
                v5 = v1;
            }
            a2->f0x20_64 = (uint64_t)v5;
            a2->f0x18_32 = v2;
            v1 = v5;
        }
        memcpy(v1, v3, v4);
        a2->f0x1c_32 = v2;
    }
    v6 = *(v256_u *)(((char *)((void *)a1)) + 232);
    *(v256_u *)(((char *)((void *)a2)) + 256) = *(v256_u *)(((char *)((void *)a1)) + 256);
    *(v256_u *)(((char *)((void *)a2)) + 232) = v6;
    sub_143144980(((struct s_1413c1060_0 *)(a1)), &local_38);
    a1->f0x8_64 = local_38;
    return;
}

void sub_143144980(struct s_143144980_0 *a1, void *a2)
{
    uint64_t v1, v6, v7, v16, v17, v21, v30, v34;
    void *v2, *v10, *v18, *v22, *v23, *v31, *v35, *v36;
    uint32_t v3, v4, v14, v15, v19, v20, v26, v29, v32, v33;
    int32_t v5, v24;
    struct s_143144980_32 *v8;
    struct s_143144980_33 *v9;
    struct s_143144980_34 *v11;
    float v12;
    uint128_t v13;
    struct s_143144980_35 *v25;
    struct s_143144980_36 *v27;
    double v28;
    uint64_t local_78;
    uint64_t local_70;

    if (a1->f0x11b_8 != 0) {
        v1 = 0;
        *(uint64_u *)a2 = v1;
        return;
    }
    v2 = ((char *)((void *)a1)) + 40;
    local_78 = (uint64_t)a2;
    for (;;) {
    continue_b2:
        v3 = a1->f0x1c_32;
        for (;;) {
            if (v3 == 0) break;
            v4 = v3 - 1;
            v5 = a1->f0x10_32;
            v6 = (uint64_t)v4 * 24;
            v7 = a1->f0x20_64 + v6;
            v8 = ((struct s_140384c90_32 *)(*(ptr_u *)v7));
            if (v5 >= 0) {
                v9 = ((struct class_146707380 *)(*(ptr_u *)(v8->f0x20_64 + ((int64_t)v5 << 3))));
                if (v9 != NULL) {
                    v10 = (void *)(v7 + 8);
                    if ((uint64_t)v9 == *(uint64_u *)v10) {
                        v11 = (struct s_143144980_34 *)v9->f0x38_64;
                        if (v11 != NULL) {
                            if ((int32_t)v11->f0x1c_32 >= 1) {
                                *(uint64_u *)v10 = 0;
                                v12 = *(float_u *)(a1->f0x20_64 + v6 + 20);
                                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v9,   &v13);
                                v14 = a1->f0x10_32;
                                v15 = a1->f0x1c_32;
                                v16 = v9->f0x38_64;
                                if (v15 != a1->f0x18_32) {
                                    v17 = v15;
                                    v18 = (void *)a1->f0x20_64;
                                } else {
                                    v19 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                                    if (v19 < 9) {
                                        v20 = v15;
                                        v18 = v2;
                                    } else {
                                        v18 = (void *)sub_144d9c140(8, ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4));
                                        v20 = a1->f0x1c_32;
                                    }
                                    if (v20 != 0) {
                                        v21 = v20;
                                        memcpy(v18, ((void *)(a1->f0x20_64)), (v21 << 3) + (v21 << 4));
                                    }
                                    v22 = (void *)a1->f0x20_64;
                                    if (((v22 == NULL) | (v2 == v22)) == 0) {
                                        sub_144d9c130(((uint64_t)(v22)));
                                    }
                                    a1->f0x20_64 = (uint64_t)v18;
                                    a1->f0x18_32 = v19;
                                    v17 = a1->f0x1c_32;
                                }
                                a1->f0x1c_32 = v17 + 1;
                                v23 = ((char *)(v18)) + (uint64_t)(uint32_t)v17 * 24;
                                *(uint64_u *)v23 = v16;
                                *(uint64_u *)(((char *)(v23)) + 8) = 0;
                                *(uint32_u *)(((char *)(v23)) + 16) = v14;
                                *(float_u *)(((char *)(v23)) + 20) = as_f32((uint32_t)v13) + v12;
                                a1->f0x10_32 = 0xffffffff;
                                goto continue_b2;
                            }
                        }
                    }
                }
            }
            v24 = v5 + 1;
            a1->f0x10_32 = v24;
            if (v24 >= (int32_t)v8->f0x1c_32) goto continue_143144a08;
            if (v5 < -1) {
                *(uint64_u *)(v7 + 8) = 0;
                goto continue_b2;
            }
            v25 = ((struct s_140003ab0_36 *)(*(ptr_u *)(v8->f0x20_64 + ((uint64_t)(uint32_t)v24 << 3))));
            *(ptr_u *)(v7 + 8) = v25;
            if (v25 == NULL) goto continue_b2;
            if ((uint8_t)sub_143144c70(((void *)(v25->f0x8_64))) == 0) goto continue_b2;
            v1 = *(uint64_u *)(v8->f0x20_64 + ((uint64_t)a1->f0x10_32 << 3));
            a2 = (void *)local_78;
            *(uint64_u *)a2 = v1;
            return;
        continue_143144a08:
            v26 = *(uint32_u *)(v7 + 16);
            a1->f0x1c_32 = v4;
            a1->f0x10_32 = v26;
            v3 = v4;
        }
        sub_1413c1060(a1, &local_70);
        v27 = (struct s_143144980_36 *)local_70;
        if (v27 != NULL) {
            v28 = v27->f0x28_f64;
            v29 = a1->f0x1c_32;
            if (v29 != a1->f0x18_32) {
                v30 = v29;
                v31 = (void *)a1->f0x20_64;
            } else {
                v32 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                if (v32 < 9) {
                    v33 = v29;
                    v31 = v2;
                } else {
                    v31 = (void *)sub_144d9c140(8, ((uint64_t)v32 << 3) + ((uint64_t)v32 << 4));
                    v33 = a1->f0x1c_32;
                }
                if (v33 != 0) {
                    v34 = v33;
                    memcpy(v31, ((void *)(a1->f0x20_64)), (v34 << 3) + (v34 << 4));
                }
                v35 = (void *)a1->f0x20_64;
                if (((v35 == NULL) | (v2 == v35)) == 0) {
                    sub_144d9c130(((uint64_t)(v35)));
                }
                a1->f0x20_64 = (uint64_t)v31;
                a1->f0x18_32 = v32;
                v30 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v30 + 1;
            v36 = ((char *)(v31)) + (uint64_t)(uint32_t)v30 * 24;
            *(ptr_u *)v36 = ((char *)((void *)v27)) + 80;
            *(uint64_u *)(((char *)(v36)) + 8) = 0;
            *(uint32_u *)(((char *)(v36)) + 16) = 0xffffffff;
            *(float_u *)(((char *)(v36)) + 20) = (float)v28;
            a1->f0x10_32 = 0xffffffff;
        }
        if (a1->f0x11b_8 == 1) {
            a2 = (void *)local_78;
            break;
        }
    }
    v1 = 0;
    *(uint64_u *)a2 = v1;
    return;
}

int8_t sub_143144c70(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146dd6508)));
}

void sub_143144c90(struct s_143144c90_0 *a1)
{
    uint64_t v1, v3, v6;
    float v2;
    void *v4, *v5, *v7;
    uint64_t local_38;
    uint64_t local_30;

    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x1c_32 = 0;
    if (a1->f0x11b_8 == 0) {
        v1 = a1->f0x108_64;
        sub_140198500(v1, &local_38);
        if (local_38 != 0) {
            sub_140198500(v1, &local_38);
            v2 = (float)*(double_u *)(local_38 + 40);
            sub_140198500(v1, &local_30);
            v3 = local_30 + 80;
            if (a1->f0x18_32 == 0) {
                v4 = (void *)a1->f0x20_64;
                v5 = ((char *)((void *)a1)) + 40;
                if (((v4 == NULL) | (v5 == v4)) != 0) {
                    v6 = 0;
                } else {
                    sub_144d9c130(((uint64_t)(v4)));
                    v6 = a1->f0x1c_32;
                }
                a1->f0x20_64 = (uint64_t)v5;
                a1->f0x18_32 = 1;
            } else {
                v6 = 0;
                v5 = (void *)a1->f0x20_64;
            }
            a1->f0x1c_32 = v6 + 1;
            v7 = ((char *)(v5)) + (uint64_t)(uint32_t)v6 * 24;
            *(uint64_u *)v7 = v3;
            *(uint64_u *)(((char *)(v7)) + 8) = 0;
            *(uint32_u *)(((char *)(v7)) + 16) = 0xffffffff;
            *(float_u *)(((char *)(v7)) + 20) = v2;
            a1->f0x10_32 = 0xffffffff;
        }
    }
    sub_143144980(a1, &local_38);
    a1->f0x8_64 = local_38;
    return;
}

void sub_143144db0(struct s_143144db0_0 *a1, void *a2)
{
    uint64_t v1, v6, v7, v16, v17, v21, v30, v34;
    void *v2, *v10, *v18, *v22, *v23, *v31, *v35, *v36;
    uint32_t v3, v4, v14, v15, v19, v20, v26, v29, v32, v33;
    int32_t v5, v24;
    struct s_143144db0_32 *v8;
    struct s_143144db0_33 *v9;
    struct s_143144db0_34 *v11;
    float v12;
    uint128_t v13;
    struct s_143144db0_35 *v25;
    struct s_143144db0_36 *v27;
    double v28;
    uint64_t local_78;
    uint64_t local_70;

    if (a1->f0x11b_8 != 0) {
        v1 = 0;
        *(uint64_u *)a2 = v1;
        return;
    }
    v2 = ((char *)((void *)a1)) + 40;
    local_78 = (uint64_t)a2;
    for (;;) {
    continue_b2:
        v3 = a1->f0x1c_32;
        for (;;) {
            if (v3 == 0) break;
            v4 = v3 - 1;
            v5 = a1->f0x10_32;
            v6 = (uint64_t)v4 * 24;
            v7 = a1->f0x20_64 + v6;
            v8 = ((struct s_140384c90_32 *)(*(ptr_u *)v7));
            if (v5 >= 0) {
                v9 = ((struct class_146707380 *)(*(ptr_u *)(v8->f0x20_64 + ((int64_t)v5 << 3))));
                if (v9 != NULL) {
                    v10 = (void *)(v7 + 8);
                    if ((uint64_t)v9 == *(uint64_u *)v10) {
                        v11 = (struct s_143144db0_34 *)v9->f0x38_64;
                        if (v11 != NULL) {
                            if ((int32_t)v11->f0x1c_32 >= 1) {
                                *(uint64_u *)v10 = 0;
                                v12 = *(float_u *)(a1->f0x20_64 + v6 + 20);
                                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v9,   &v13);
                                v14 = a1->f0x10_32;
                                v15 = a1->f0x1c_32;
                                v16 = v9->f0x38_64;
                                if (v15 != a1->f0x18_32) {
                                    v17 = v15;
                                    v18 = (void *)a1->f0x20_64;
                                } else {
                                    v19 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                                    if (v19 < 9) {
                                        v20 = v15;
                                        v18 = v2;
                                    } else {
                                        v18 = (void *)sub_144d9c140(8, ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4));
                                        v20 = a1->f0x1c_32;
                                    }
                                    if (v20 != 0) {
                                        v21 = v20;
                                        memcpy(v18, ((void *)(a1->f0x20_64)), (v21 << 3) + (v21 << 4));
                                    }
                                    v22 = (void *)a1->f0x20_64;
                                    if (((v22 == NULL) | (v2 == v22)) == 0) {
                                        sub_144d9c130(((uint64_t)(v22)));
                                    }
                                    a1->f0x20_64 = (uint64_t)v18;
                                    a1->f0x18_32 = v19;
                                    v17 = a1->f0x1c_32;
                                }
                                a1->f0x1c_32 = v17 + 1;
                                v23 = ((char *)(v18)) + (uint64_t)(uint32_t)v17 * 24;
                                *(uint64_u *)v23 = v16;
                                *(uint64_u *)(((char *)(v23)) + 8) = 0;
                                *(uint32_u *)(((char *)(v23)) + 16) = v14;
                                *(float_u *)(((char *)(v23)) + 20) = as_f32((uint32_t)v13) + v12;
                                a1->f0x10_32 = 0xffffffff;
                                goto continue_b2;
                            }
                        }
                    }
                }
            }
            v24 = v5 + 1;
            a1->f0x10_32 = v24;
            if (v24 >= (int32_t)v8->f0x1c_32) goto continue_143144e38;
            if (v5 < -1) {
                *(uint64_u *)(v7 + 8) = 0;
                goto continue_b2;
            }
            v25 = ((struct s_140003ab0_36 *)(*(ptr_u *)(v8->f0x20_64 + ((uint64_t)(uint32_t)v24 << 3))));
            *(ptr_u *)(v7 + 8) = v25;
            if (v25 == NULL) goto continue_b2;
            if ((uint8_t)sub_1431450a0(((void *)(v25->f0x8_64))) == 0) goto continue_b2;
            v1 = *(uint64_u *)(v8->f0x20_64 + ((uint64_t)a1->f0x10_32 << 3));
            a2 = (void *)local_78;
            *(uint64_u *)a2 = v1;
            return;
        continue_143144e38:
            v26 = *(uint32_u *)(v7 + 16);
            a1->f0x1c_32 = v4;
            a1->f0x10_32 = v26;
            v3 = v4;
        }
        sub_1413c1060(a1, &local_70);
        v27 = (struct s_143144db0_36 *)local_70;
        if (v27 != NULL) {
            v28 = v27->f0x28_f64;
            v29 = a1->f0x1c_32;
            if (v29 != a1->f0x18_32) {
                v30 = v29;
                v31 = (void *)a1->f0x20_64;
            } else {
                v32 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                if (v32 < 9) {
                    v33 = v29;
                    v31 = v2;
                } else {
                    v31 = (void *)sub_144d9c140(8, ((uint64_t)v32 << 3) + ((uint64_t)v32 << 4));
                    v33 = a1->f0x1c_32;
                }
                if (v33 != 0) {
                    v34 = v33;
                    memcpy(v31, ((void *)(a1->f0x20_64)), (v34 << 3) + (v34 << 4));
                }
                v35 = (void *)a1->f0x20_64;
                if (((v35 == NULL) | (v2 == v35)) == 0) {
                    sub_144d9c130(((uint64_t)(v35)));
                }
                a1->f0x20_64 = (uint64_t)v31;
                a1->f0x18_32 = v32;
                v30 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v30 + 1;
            v36 = ((char *)(v31)) + (uint64_t)(uint32_t)v30 * 24;
            *(ptr_u *)v36 = ((char *)((void *)v27)) + 80;
            *(uint64_u *)(((char *)(v36)) + 8) = 0;
            *(uint32_u *)(((char *)(v36)) + 16) = 0xffffffff;
            *(float_u *)(((char *)(v36)) + 20) = (float)v28;
            a1->f0x10_32 = 0xffffffff;
        }
        if (a1->f0x11b_8 == 1) {
            a2 = (void *)local_78;
            break;
        }
    }
    v1 = 0;
    *(uint64_u *)a2 = v1;
    return;
}

int8_t sub_1431450a0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146dd6eb0)));
}

void sub_1431450c0(struct s_1431450c0_0 *a1)
{
    uint64_t v1, v3, v6;
    float v2;
    void *v4, *v5, *v7;
    uint64_t local_38;
    uint64_t local_30;

    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x1c_32 = 0;
    if (a1->f0x11b_8 == 0) {
        v1 = a1->f0x108_64;
        sub_140198500(v1, &local_38);
        if (local_38 != 0) {
            sub_140198500(v1, &local_38);
            v2 = (float)*(double_u *)(local_38 + 40);
            sub_140198500(v1, &local_30);
            v3 = local_30 + 80;
            if (a1->f0x18_32 == 0) {
                v4 = (void *)a1->f0x20_64;
                v5 = ((char *)((void *)a1)) + 40;
                if (((v4 == NULL) | (v5 == v4)) != 0) {
                    v6 = 0;
                } else {
                    sub_144d9c130(((uint64_t)(v4)));
                    v6 = a1->f0x1c_32;
                }
                a1->f0x20_64 = (uint64_t)v5;
                a1->f0x18_32 = 1;
            } else {
                v6 = 0;
                v5 = (void *)a1->f0x20_64;
            }
            a1->f0x1c_32 = v6 + 1;
            v7 = ((char *)(v5)) + (uint64_t)(uint32_t)v6 * 24;
            *(uint64_u *)v7 = v3;
            *(uint64_u *)(((char *)(v7)) + 8) = 0;
            *(uint32_u *)(((char *)(v7)) + 16) = 0xffffffff;
            *(float_u *)(((char *)(v7)) + 20) = v2;
            a1->f0x10_32 = 0xffffffff;
        }
    }
    sub_143144db0(a1, &local_38);
    a1->f0x8_64 = local_38;
    return;
}

void sub_1431451e0(struct s_1431451e0_0 *a1, uint8_t a2)
{
    struct s_1431451e0_32 *v1;
    double v2, v3;

    v1 = (struct s_1431451e0_32 *)a1->f0x4b8_64;
    if (v1 == NULL) {
        return;
    }
    a1->f0xaac_32 = (uint32_t)sub_145228e90(a1->f0x497_8);
    v2 = v1->f0x28_f64;
    if (a2 != 0) {
        v3 = v2;
    } else {
        v3 = v2 + v1->f0x20_f64;
    }
    sub_140518880(a1, (float)v3, 0, 0); return;
}

void sub_143145240(struct s_143145240_0 *a1)
{
    if (a1->f0x28_32 == 2) {
        sub_143141a50(a1); return;
    }
    return;
}

int32_t sub_143145250(uint32_t a1, uint32_t a2)
{
    if (((a1 != 0) & (a2 == 0)) == 1) {
        return sub_144f862f0();
    }
    return 0;
}

int32_t sub_143145270(void)
{
    struct s_143145270_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v14;
    void *v3, *v11;
    uint64_t v7, v8, v10;
    struct s_143145270_33 *v12;
    struct s_143145270_34 *v13;
    uint64_t local_10;

    sub_140347fd0(&local_10, ((struct s_1400716e0_0 *)(&g_148003018)));
    v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14a9ecac8));
    v2 = v1->f0x8_32;
    v3 = (void *)v1->f0x10_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        v9 = 0;
        sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
        return v9;
    }
    v10 = v8 + 16;
    do {
        v11 = ((char *)(v3)) + v10;
        v12 = ((struct s_143145270_33 *)(*(ptr_u *)(((char *)(v11)) + 8)));
        if (v12 != NULL && v12->f0x43c_32 - 6 <= 3) {
            v13 = (struct s_143145270_34 *)v12->f0x8_64;
            if (v13 != NULL && (v13->f0x158_8 & 0x40) != 0) {
                v9 = *(uint32_u *)v11;
                sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
                return v9;
            }
        }
        if (v5 == v4) {
            v14 = v4;
            goto continue_b19;
        }
        v14 = v5 + 1;
        for (;;) {
            if (v14 >= v4) {
                if (v14 == v4) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b19;
            v14 = v14 + 1;
        }
        v14 = v4;
    continue_b19:
        v10 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
        v5 = v14;
    } while (v10 != v7 + 16);
    v9 = 0;
    sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
    return v9;
}

void sub_1431453c0(struct s_1431453c0_0 *a1)
{
    if (a1->f0x28_32 == 0) {
        sub_143141a10(a1, 2); return;
    }
    a1->f0x28_32 = 2;
    return;
}

struct class_1463cde88 *class_1463cde88::vf0(uint32_t a2)
{
    this->sub_143145410();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463cde88::sub_143145410()
{
    sub_143145420(this); return;
}

void sub_143145420(struct s_143145420_0 *a1)
{
    if (a1->f0x10_32 != 0) {
        sub_143142ca0(a1);
    }
    if (a1->f0x14_32 == 0) {
        return;
    }
    sub_143141a50(a1); return;
}

int8_t sub_143145450(uint32_t a1, struct s_143145450_1 *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_143145450_32 *v2;
    uint64_t v3;
    uint32_t local_5c;
    uint8_t local_58[21];
    uint8_t local_40[32];

    sub_1454bfed0(&local_5c, a2->f0x4_32);
    v1 = local_5c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143145450_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x344_8 == 7) {
        return 0;
    }
    v3 = ((uint64_t)(((char *)(sub_144f61f30(local_5c))) + 836));
    if (*(uint8_t *)v3 != 4 && *(uint8_t *)v3 != 5 && *(uint8_t *)v3 != 6) {
        *(ptr_u *)local_40 = local_58;
        *(ptr_u *)&local_40[8] = (void *)sub_143145510;
        *(ptr_u *)local_58 = a2;
        *(uint32_u *)&local_58[8] = a1;
        *(uint64_u *)&local_58[12] = 0;
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(uint8_t *)&local_58[20] = a3;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_140242550(local_40);
        return 1;
    }
    return 0;
}

void sub_143145510(struct s_143145510_0 *a1)
{
    struct s_1431455d0_0 *v1;
    struct s_143145510_32 *v2, *v6;
    uint8_t v3;
    uint64_t v4;
    uint32_t v5;
    uint32_t local_7c;
    uint8_t local_78[8];
    uint8_t local_70[104];

    sub_140644b10(((struct s_140005030_32 *)(local_78)), 2);
    sub_140644ef0();
    sub_1454bfed0(&local_7c, *(uint32_u *)(a1->f0x0_64 + 4));
    if (*(uint32_u *)a1->f0x0_64 != 0) {
        v1 = (struct s_1431455d0_0 *)sub_144f61f30(local_7c);
        v2 = (struct s_143145510_32 *)a1->f0x0_64;
        v3 = a1->f0x14_8;
        v4 = a1->f0xc_64;
        *(uint128_u *)&local_70[80] = 0;
        *(uint64_u *)&local_70[96] = 0;
        sub_1431455d0(v1, v2->f0x0_32, ((struct s_14006be10_32 *)(local_70)), v4, v3);
        v5 = a1->f0x8_32;
        if (v5 == 5 || v5 == 0) {
            v6 = (struct s_143145510_32 *)a1->f0x0_64;
            if (v6 != NULL) {
                sub_14131d9d0(v6);
                sub_144d9c130(((uint64_t)(v6)));
            }
        }
    }
    sub_140645130();
    sub_140644920(((struct s_140005030_32 *)(local_78)));
    return;
}

void sub_1431455d0(struct s_1431455d0_0 *a1, uint32_t a2, struct s_1431455d0_2 *a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2, v3, v5, v6, v7;
    uint128_t v4;
    uint8_t local_118[24];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint32_t local_88;
    uint8_t local_60[24];
    uint8_t local_48[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a5;
    *(uint64_u *)local_48 = a4;
    *(uint8_t *)&local_48[8] = v1;
    *(uint32_u *)&local_48[9] = 0;
    *(uint32_u *)&local_48[12] = 0;
    sub_144f61f00(&local_88);
    if (local_88 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v3 = *(uint64_u *)(*(uint64_u *)(v2 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v2 + 5532)) & 0xffffffffffffff;
            } else {
                v3 = 0;
            }
            v4 = *(uint128_t *)local_48;
            *(uint64_u *)local_118 = v3;
            *(ptr_u *)local_60 = local_118;
            *(ptr_u *)&local_60[8] = &local_88;
            *(uint64_u *)&local_60[16] = 0x400000003;
            *(uint128_u *)&local_118[8] = v4;
            v5 = a3->f0x50_64;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_60);
            }
            sub_140b7b6b0(((struct s_1400634d0_0 *)(local_60)));
            goto L_b13;
        }
    }
    v6 = a3->f0x58_64;
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_e1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_e1[65] = a3->f0x50_64;
    *(uint64_u *)&local_e1[73] = v6;
    *(uint64_u *)&local_e1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_48, 2, 0, ((uint64_t)(local_f0)));
L_b13:
    v7 = a3->f0x60_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

struct s_1431457a0_0 *sub_1431457a0(struct s_1431457a0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x14_32 = a3;
    a1->f0x20_64 = (uint64_t)a1 + 40;
    a1->f0x18_64 = 8;
    sub_140e2e7a0(((struct s_140244170_0 *)(((char *)((void *)a1)) + 232)), ((uint64_t)(a2)), a4, a3, 0);
    sub_141ffd400(a1);
    return a1;
}

void sub_143145800(struct s_143145800_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a2 < 9) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(8, (v2 << 3) + (v2 << 4));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    }
    v4 = (void *)a1->f0x8_64;
    if (((v4 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v4)) == 0) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

int8_t sub_143145880(struct s_143145880_0 *a1)
{
    int32_t v1;
    void *v2;
    int64_t v3, v5;
    struct s_143145880_32 *v4;

    v1 = a1->f0xb08_32;
    if (v1 <= 0) {
        return (0 | a1->f0x498_8) & 1;
    }
    v2 = (void *)a1->f0xb00_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_143145880_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return (0 | a1->f0x498_8) & 1;
        }
    }
    for (;;) {
        if ((v4->f0x1c_8 & 1) != 0) {
            return (1 | a1->f0x498_8) & 1;
        }
        v4 = (struct s_143145880_32 *)v4->f0x20_64;
        if (v4 != NULL) continue;
        v5 = (int32_t)v3;
        do {
            v3 = v5 + 1;
            if (v3 >= v1) {
                return (0 | a1->f0x498_8) & 1;
            }
            v4 = ((struct s_143145880_32 *)(*(ptr_u *)(((char *)(v2)) + (v5 << 3) + 8)));
            v5 = v3;
        } while (v4 == NULL);
    }
}

int32_t sub_1431458f0(struct s_1431458f0_0 *a1)
{
    int32_t v1;
    uint8_t v2, v46;
    uint32_t v3, v5, v6, v7, v13, v14, v16, v18, v21, v22, v25, v27, v28, v29, v32, v33, v34, v38, v39,
        v40, v42, v43, v44, v45;
    void *v4, *v12, *v15, *v17, *v19, *v23, *v26, *v31, *v35;
    uint64_t v8, v9, v10, v11, v30, v36, v41;
    uint128_t v20, v24;
    struct s_1431458f0_32 *v37;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x43c_32;
    v2 = (v1 < 3) | (v1 == 10);
    if (v2 != 0) {
        return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = a1->f0xb80_32;
    v4 = (void *)a1->f0xb88_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 400;
    local_48 = (uint64_t)&a1->f0xb80_32;
    local_50 = v8;
    v9 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
    if (v9 != v8) {
        v10 = v8 + 16;
        local_50 = v10;
        v11 = v9 + 16;
        do {
            v12 = ((char *)(v4)) + v11;
            v13 = *(uint32_u *)(((char *)(v12)) + 12);
            v14 = a1->f0xb8_32;
            if (((v14 == 0) | (v13 == 0)) == 0) {
                v15 = *(ptr_u *)(((char *)(v12)) + 16);
                v16 = v14;
                v17 = v15;
                for (;;) {
                    if (v16 != 0) {
                        v18 = *(uint32_u *)v17;
                        v19 = (void *)a1->f0xc0_64;
                        v20 = (uint8_t)v18 & 0x7f;
                        v21 = v18 >> 7;
                        for (;;) {
                            v22 = v21 & (v16 - 1);
                            v23 = ((char *)(v19)) + (uint64_t)v22 * 272;
                            v24 = *(uint128_t *)v23;
                            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v25 != 0) {
                                v26 = ((char *)(v23)) + 16;
                                v27 = (uint16_t)v25;
                                do {
                                    v28 = ctz32(v27);
                                    if (*(uint32_u *)(((char *)(v26)) + (v28 << 4)) != v18) goto continue_143145a73;
                                    v29 = (v22 << 4) | v28;
                                    if (v29 == -1) goto break_b28;
                                    v30 = v29 >> 4;
                                    v31 = *(ptr_u *)(((char *)(v19)) + v30 * 272 + ((v28 & 0xf) << 4) + 24);
                                    VCALL(v31, 7)(v31, v30, v18, v26);
                                    goto break_b28;
                                continue_143145a73:
                                    v32 = (v27 - 1) & v27;
                                    v27 = v32;
                                } while (v27 != 0);
                            }
                            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                            v21 = v22 + 1;
                        }
                    }
                break_b28:
                    v17 = ((char *)(v17)) + 4;
                    if ((uint64_t)v17 == (uint64_t)v15 + ((uint64_t)v13 << 2)) break;
                    v16 = a1->f0xb8_32;
                }
            }
            if (v6 == v5) {
                v33 = v5;
                goto continue_b31;
            }
            v33 = v6 + 1;
            for (;;) {
                if (v33 >= v5) {
                    if (v33 == v5) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v33 >> 4) * 400 + (v33 & 0xf)))) goto continue_b31;
                v33 = v33 + 1;
            }
            v33 = v5;
        continue_b31:
            v11 = (uint64_t)(v33 >> 4) * 400 + (v33 & 0xf) * 24 + 16;
            v6 = v33;
        } while (v11 != v10);
    }
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)a1)) + 2944)));
    v34 = a1->f0x93c_32;
    if (v34 != 0) {
        v35 = (void *)a1->f0x940_64;
        v36 = 0;
        do {
            v37 = ((struct s_1402430f0_32 *)(*(ptr_u *)(((char *)(v35)) + v36)));
            sub_140a88330(((struct s_140686300_0 *)(v37)));
            v37->f0x6b_8 = v37->f0x6b_8 & 0xef;
            v36 = v36 + 8;
        } while ((uint64_t)v34 << 3 != v36);
    }
    v38 = a1->f0x48_32;
    v39 = v38 | 0x20000002;
    a1->f0x48_32 = v39;
    v40 = a1->f0x43c_32;
    if (v40 != 4) {
        if (v40 != 5) {
            if (v40 - 6 > 3) {
                v41 = v39;
                goto L_b41;
            }
            v42 = a1->f0x4c_32;
            v43 = v39;
            a1->f0x4c_32 = v42 | 1;
            return v43;
        }
        if (((uint8_t)((v38 >> 26) & 1) | ((a1->f0x494_8 & 0x40) >> 6)) != 1) {
            v41 = v39;
            goto L_b41;
        }
    }
    a1->f0x4c_8 = a1->f0x4c_8 & 0xfb;
    v44 = v38 | 0x30000002;
    a1->f0x48_32 = v44;
    v41 = v44;
L_b41:
    v45 = a1->f0x4c_32;
    v46 = (int32_t)v41 > -1;
    v43 = (v41 & 0xffffffffffffff00) | v46;
    if (((((uint8_t)v45 & 2) == 0) & v46) == 0) {
        v42 = v45;
        a1->f0x4c_32 = v42 | 1;
    }
    return v43;
}

int32_t sub_143145bc0(uint32_t a1)
{
    uint32_t v1;
    bool v2;

    v1 = *(uint32_u *)&g_148002ee0;
    v2 = v1 == 0;
    *(uint32_u *)&g_148002ee0 = v2 ? a1 : v1;
    return v2 ? 0 : (uint64_t)v1;
}

int32_t sub_143145bd0(uint32_t a1)
{
    uint32_t v1;
    bool v2;

    v1 = *(uint32_u *)&g_148002ee0;
    v2 = a1 == v1;
    *(uint32_u *)&g_148002ee0 = v2 ? 0 : v1;
    return v2 ? (uint64_t)a1 : (uint64_t)v1;
}
