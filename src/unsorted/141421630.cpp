#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141421630.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006ba10.h"
#include "unsorted/14006d100.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400fad60.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140289570.h"
#include "unsorted/14066e510.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a57dd0.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140f601f0.h"
#include "unsorted/141421c80.h"
#include "unsorted/141421d20.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/1425103a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145406060.h"

uint64_t sub_141421630(void *a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_141421630_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_141421630_33 *v8;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 11) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 176) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aade0));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                a4 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                *(uint64_u *)(((char *)(a4)) + 8) = 0;
                *(ptr_u *)a4 = (void *)&g_146564810;
                *(uint64_u *)(((char *)(a4)) + 16) = 3;
                *(uint64_u *)(((char *)(a4)) + 32) = 6;
                sub_141421840(((struct s_141421840_0 *)(((char *)(a4)) + 432)));
                *(uint64_u *)(((char *)(a4)) + 2320) = 5;
                *(uint64_u *)(((char *)(a4)) + 2348) = 5;
                *(v256_u *)(((char *)(a4)) + 2408) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(a4)) + 2376) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(a4)) + 2437) = 0;
                *(uint16_u *)(((char *)(a4)) + 2446) = 255;
                *(uint64_u *)(((char *)(a4)) + 2448) = 0x3f8000007f7fffff;
                *(uint32_u *)(((char *)(a4)) + 2464) = 0x1ffff;
                *(uint128_t *)(((char *)(a4)) + 2480) = 0;
                *(uint64_u *)(((char *)(a4)) + 2496) = 0;
                *(uint64_u *)(((char *)(a4)) + 2504) = 0x3f80000000000000;
                *(uint128_t *)(((char *)(a4)) + 2512) = 0;
                *(uint64_u *)(((char *)(a4)) + 2528) = 0;
                *(uint64_u *)(((char *)(a4)) + 2536) = 0x3f80000000000000;
                *(uint64_u *)(((char *)(a4)) + 2544) = 0x3f800000ffffffff;
                *(uint16_u *)(((char *)(a4)) + 2552) = 256;
                *(uint8_t *)(((char *)(a4)) + 2554) = 0;
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aade0));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 11) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct s_141421840_0 *sub_141421840(struct s_141421840_0 *a1)
{
    a1->f0x10_64 = (uint64_t)a1 + 24;
    a1->f0x8_64 = 8;
    sub_141421920(a1);
    return a1;
}

void sub_141421870(struct s_141421870_0 *a1, uint64_t a2, struct s_141421870_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_146564810 *)((struct class_146564810 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_146564810::vf1()
{
    sub_1414219d0(((struct s_140001440_32 *)(this->f0x8_64 & 0xfffffffffffffff0))); return;
}

void sub_1414218d0(struct s_1414218d0_0 *a1, uint64_t a2)
{
    struct s_1414218d0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1414218d0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 188) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1496)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aade0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_141421920(struct s_141421920_0 *a1)
{
    void *v1, *v3, *v5, *v6, *v7;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 16;
        v4 = (uint64_t)v2 * 232;
        do {
            *(uint32_u *)(((char *)(v3)) - 12) = 0;
            v5 = ((char *)(v3)) - 8;
            v6 = *(ptr_u *)v5;
            if (v3 != v6 && v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)(((char *)(v3)) - 16) = 16;
            *(uint64_u *)v5 = 0;
            v3 = ((char *)(v3)) + 232;
            v4 = v4 - 232;
        } while (v4 != 0);
        v1 = (void *)a1->f0x10_64;
    }
    v7 = ((char *)((void *)a1)) + 24;
    a1->f0xc_32 = 0;
    if (v7 != v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = (uint64_t)v7;
    a1->f0x8_32 = 8;
    a1->f0x758_8 = 0;
    a1->f0x75c_32 = 0;
    return;
}

void sub_1414219d0(struct s_1414219d0_0 *a1)
{
    struct s_1414219d0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v22, v27, v28;
    struct s_1414219d0_33 *v3;
    void *v10, *v14, *v25;
    uint128_t v11, v15;
    struct s_1414219d0_35 *v20;
    uint16_t v21;
    struct s_1414219d0_36 *v23;
    struct s_144e25cf0_0 *v24;
    uint64_t v26;
    struct s_1414219d0_37 *v29;
    uint32_t local_3c;

    v1 = (struct s_1414219d0_32 *)sub_145406060(a1->f0x9c_32);
    v1->f0x1b0_64 = (uint64_t)a1;
    v2 = a1->f0x9c_32;
    v3 = (struct s_1414219d0_33 *)sub_144fe37f0(v2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = v2;
    } else {
        v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)v3->f0x38_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & (v4 - 1);
            v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_141421a8c;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        v5 = v2;
                        goto break_b18;
                    }
                    v20 = ((struct s_1414219d0_35 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                    if (v20 == NULL) {
                        v5 = v2;
                        goto break_b18;
                    }
                    v1->f0x994_32 = v20->f0x2c_32;
                    v21 = v20->f0x10_16;
                    v22 = a1->f0x9c_32;
                    if (v21 > 3) {
                        v5 = v22;
                        goto break_b18;
                    }
                    v23 = (struct s_1414219d0_36 *)sub_144e25990(v22);
                    if (v21 == 0) {
                        v5 = v22;
                        goto break_b18;
                    }
                    v24 = (struct s_144e25cf0_0 *)v23->f0x18_64;
                    v25 = (void *)v20->f0x8_64;
                    for (;;) {
                        local_3c = 0xffffffff;
                        if ((uint8_t)sub_140289570(a1, *(uint32_u *)v25, &local_3c) != 0) {
                            v26 = sub_144e25cf0(v24, local_3c);
                            v27 = v1->f0x14_32;
                            v1->f0x14_32 = v27 + 1;
                            *(uint16_u *)(((char *)((void *)v1)) + ((uint64_t)v27 << 1) + 24) = v26;
                        }
                        v25 = ((char *)(v25)) + 4;
                        if ((uint64_t)v25 == ((uint32_t)v20->f0x10_16 << 2) + v20->f0x8_64) break;
                    }
                    v5 = a1->f0x9c_32;
                    goto break_b18;
                continue_141421a8c:
                    v28 = (v17 - 1) & v17;
                    v17 = v28;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v5 = v2;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b18:
    v29 = (struct s_1414219d0_37 *)sub_140d23460(v5);
    if (v29 != NULL) {
        sub_141421bb0(v29->f0xc4_32, ((void *)(v29->f0xc8_64)), ((struct s_14066e510_40 *)(v1))); return;
    }
    return;
}

void sub_141421bb0(uint32_t a1, void *a2, struct s_141421d20_0 *a3)
{
    void *v1;
    struct s_141421bb0_32 *v2;
    struct s_141421bb0_33 *v3;
    struct s_141421bb0_34 *v4;
    uint32_t v5, v9;
    struct s_141421c80_0 *v6;
    struct s_141421bb0_35 *v7;
    struct s_141421bb0_36 *v8;
    struct s_1425106b0_2 *v10;
    uint64_t v11;

    if (a1 == 0) {
        return;
    }
    v1 = a2;
    for (;;) {
        v2 = ((struct s_141421bb0_32 *)(*(ptr_u *)v1));
        v3 = (struct s_141421bb0_33 *)sub_140f601f0(v2->f0x70_8);
        v4 = (struct s_141421bb0_34 *)v2->f0xf8_64;
        if (v4 != NULL) {
            v5 = v3->f0xe0_32;
            if (v5 != 0 && v4->f0x30_8 == 4) {
                v6 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35c8));
                if (v6 != NULL) {
                    v7 = (struct s_141421bb0_35 *)sub_141421c80(v6, v5);
                    if (v7 != NULL && v7->f0x19_8 == 1) {
                        v8 = (struct s_141421bb0_36 *)sub_14073b020(((void *)(v7->f0x10_64)));
                        v9 = v8->f0x4_32;
                        if (v9 != 0) {
                            v10 = (struct s_1425106b0_2 *)v8->f0x8_64;
                            v11 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 6);
                            do {
                                sub_141421d20(a3, v4, v10, v3->f0x0_32);
                                v10 = ((struct s_14004cb50_0 *)(((char *)((void *)v10)) + 96));
                                v11 = v11 - 96;
                            } while (v11 != 0);
                        }
                    }
                }
            }
        }
        v1 = ((char *)(v1)) + 8;
        if ((uint64_t)v1 == (uint64_t)a2 + ((uint64_t)a1 << 3)) break;
    }
    return;
}
