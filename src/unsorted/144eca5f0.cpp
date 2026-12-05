#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14006b940.h"
#include "unsorted/14006f490.h"
#include "unsorted/14006f500.h"
#include "unsorted/140093420.h"
#include "unsorted/14013f4b0.h"
#include "unsorted/14033c250.h"
#include "unsorted/140435830.h"
#include "unsorted/140def060.h"
#include "unsorted/142bdbe50.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f65d90.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/14505b0d0.h"

__regs_t class_14633bb40::vf3(uint8_t a2, uint8_t a3)
{
    uint128_t xmm0;

    if (a2 == 2) {
        if (a3 != 0) {
            if (a3 != 3) {
                return __regs(  a3,   xmm0);
            }
        }
        sub_144eca740(this);
        return __tailcall(sub_144eca690(this, a3));
    }
    if (a2 == 5) {
        sub_144eca740(this);
        return __tailcall(sub_144eca730(((struct class_1465fb190 *)(((char *)((void *)this)) + 56))));
    }
    if (a2 == 6) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147c17c70)));
        sub_14006f500(this);
        sub_14006f490(this);
        return __tailcall(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c17c70))));
    }
    return __regs(  a2,   xmm0);
}

uint64_t sub_144eca690(struct class_14633bb40 *a1, uint8_t a2)
{
    struct s_144eca690_32 *v1;
    uint64_t v2, v6;
    uint8_t v3;
    struct s_144eca690_33 *v4;
    uint32_t v5;
    struct s_144eca690_34 *v7;

    if (a2 != 3) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144eca730)(((struct class_1465fb190 *)(((char *)((void *)a1)) + 56)))));
    }
    v1 = ((struct s_14003d350_38 *)(*(ptr_u *)a1->f0x8_64));
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    v6 = sub_14505d3b0(v2);
    v7 = (struct s_144eca690_34 *)sub_144eca8c0(((struct s_144eca8c0_0 *)(*(uint64_u *)&g_14ab7ef10 + 640)), (uint32_t)v6);
    if (v7 != NULL && (int32_t)v7->f0x4_32 >= 2) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140def190)(((struct class_1465fb190 *)(((char *)((void *)a1)) + 56)), v7)));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144eca730)(((struct class_1465fb190 *)(((char *)((void *)a1)) + 56)))));
}

void sub_144eca730(struct s_144eca730_0 *a1)
{
    a1->f0xb0_64 = 0;
    return;
}

void sub_144eca740(struct class_14633bb40 *a1)
{
    uint16_t v1;
    int64_t v2, v3;
    struct s_144eca740_32 *v4;
    int32_t v5;
    uint64_t v6, v7;

    if (a1->f0x20_16 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c17c70)));
    v1 = a1->f0x20_16;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c17c70))); return;
    }
    v2 = v1;
    for (;;) {
        v3 = v2 - 1;
        v4 = ((struct s_142bdbe50_1 *)(*(ptr_u *)(a1->f0x18_64 + (v2 << 3) - 8)));
        if (v4->f0x8_64 != 0) goto continue_b5;
        sub_144eca850(v4);
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17ca8)), ((uint64_t)(v4))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v4)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17ca8)), v4);
        }
        v5 = (uint32_t)a1->f0x20_16 - 1;
        if (v5 > (uint16_t)v3) {
            v6 = (uint16_t)v3;
            do {
                v7 = a1->f0x18_64 + (v6 << 3);
                *(uint64_u *)v7 = *(uint64_u *)(v7 + 8);
                v6 = v6 + 1;
            } while (v6 < (uint32_t)v5);
        }
        a1->f0x20_16 = v5;
    continue_b5:
        if (v2 > 1) {
            v2 = v3;
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c17c70))); return;
}

uint64_t sub_144eca830(struct s_144eca830_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x14_32 * a1->f0x10_32 + v1;
    if (v1 > a2) {
        v3 = 0;
    } else {
        v3 = (v2 & 0xffffffffffffff00) | (uint8_t)(v2 > a2);
    }
    return v3;
}

void sub_144eca850(struct s_144f65e60_0 *a1)
{
    sub_144f65e60(a1); return;
}

void sub_144eca860(struct s_144eca860_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    bool v4;

    if (a2 != NULL) {
        v1 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a2 - a1->f0x8_32) / a1->f0x14_32) << 32;
        v2 = a1->f0x0_64;
        for (;;) {
            *(uint16_u *)a2 = (uint16_t)(v2 >> 32);
            v3 = a1->f0x0_64;
            v4 = v2 == v3;
            a1->f0x0_64 = v4 ? (uint32_t)(v2 + 1) | (((v2 & 0xffff000000000000) | v1) + 0x1000000000000) : v3;
            if (v2 != v3) {
                v2 = v4 ? v2 : v3;
            } else {
                break;
            }
        }
    }
    return;
}

void *sub_144eca8c0(struct s_144eca8c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v18, v19, v20;
    void *v2, *v9, *v17;
    uint128_t v6, v10;
    uint64_t v16;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x10_64;
    } else {
        v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v2 = (void *)a1->f0x10_64;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = ((char *)(v2)) + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) == a2) {
                        v14 = v13 | (v8 << 4);
                        if (v14 == -1) {
                            v15 = v1 << 4;
                            v16 = (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3);
                            if (v16 != (uint64_t)(v1 << 4) * 9) {
                                v17 = (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v16 + 16) + 4) * 72 + a1->f0x148_64);
                            } else {
                                v17 = NULL;
                            }
                            return v17;
                        }
                        v18 = v1 << 4;
                        if (v14 == v18) {
                            v15 = v14;
                            v16 = (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3);
                            if (v16 != (uint64_t)(v1 << 4) * 9) {
                                v17 = (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v16 + 16) + 4) * 72 + a1->f0x148_64);
                            } else {
                                v17 = NULL;
                            }
                            return v17;
                        }
                        v15 = v14;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 144 + (v15 & 0xf)))) goto continue_144eca9bf;
                            v16 = (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3);
                            if (v16 != (uint64_t)(v1 << 4) * 9) {
                                v17 = (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v16 + 16) + 4) * 72 + a1->f0x148_64);
                            } else {
                                v17 = NULL;
                            }
                            return v17;
                        continue_144eca9bf:
                            v19 = v15 + 1;
                            v15 = v19;
                        } while (v18 != v15);
                        v15 = v18;
                        v16 = (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3);
                        if (v16 != (uint64_t)(v1 << 4) * 9) {
                            v17 = (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v16 + 16) + 4) * 72 + a1->f0x148_64);
                        } else {
                            v17 = NULL;
                        }
                        return v17;
                    }
                    v20 = (v12 - 1) & v12;
                    if (v20 == 0) break;
                    v12 = v20;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
    v15 = v1 << 4;
    v16 = (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3);
    if (v16 != (uint64_t)(v1 << 4) * 9) {
        v17 = (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v16 + 16) + 4) * 72 + a1->f0x148_64);
    } else {
        v17 = NULL;
    }
    return v17;
}
