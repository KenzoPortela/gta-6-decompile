#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143691ea0.h"
#include "unsorted/140007980.h"
#include "unsorted/140008d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1404e8620.h"
#include "unsorted/140502de0.h"
#include "unsorted/140c81290.h"
#include "unsorted/1413e8710.h"
#include "unsorted/1416a4c20.h"
#include "unsorted/1419ac510.h"
#include "unsorted/141a289f0.h"
#include "unsorted/141aef380.h"
#include "unsorted/141cf90c0.h"
#include "unsorted/143685f40.h"
#include "unsorted/1436cab00.h"
#include "unsorted/1436cb350.h"
#include "unsorted/1436cb4b0.h"
#include "unsorted/1436ccb30.h"
#include "unsorted/1436cd090.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145072400.h"
#include "unsorted/145b380e0.h"
#include "unsorted/145bdca90.h"
#include "unsorted/145d73400.h"
#include "unsorted/145ee34d0.h"

void sub_143691ea0(void)
{
    uint16_t v1, v6;
    void *v2, *v4, *v7, *v9, *v10;
    uint64_t v3, v5, v8;

    sub_145ee34d0(((void *)(*(uint64_u *)&g_14a9b3f38)), *(uint16_u *)&g_14a9b3f42);
    v1 = *(uint16_u *)&g_14a9b3f2a;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9b3f20;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 18) == 0) goto continue_b5;
            v5 = *(uint64_u *)(((char *)(v4)) + 8);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v6 = *(uint16_u *)&g_14a9b3f1a;
    if (v6 == 0) {
        sub_145b380e0(((struct s_145b38050_0 *)(&g_14a9b3e20))); return;
    }
    v7 = *(ptr_u *)&g_14a9b3f10;
    v8 = 0;
    do {
        v9 = ((char *)(v7)) + v8;
        *(ptr_u *)(((char *)(v9)) + 8) = (void *)&g_146510a80;
        v10 = *(ptr_u *)(((char *)(v9)) + 16);
        if (v10 != NULL) {
            VCALL(v10, 0)(v10, 1);
        }
        v8 = v8 + 24;
    } while ((uint64_t)((uint32_t)v6 << 3) * 3 != v8);
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    sub_145b380e0(((struct s_145b38050_0 *)(&g_14a9b3e20))); return;
}

void sub_143691f70(void)
{
    uint16_t v1;
    void *v2;
    struct s_143691f70_32 *v3;
    uint64_t v4, v5, v6;

    v1 = *(uint16_u *)&g_1499aacaa;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1499aaca0;
    v3 = ((struct s_140008d40_0 *)(((char *)(v2)) + 40));
    v4 = (uint64_t)((uint32_t)v1 << 4) * 5;
    do {
        v3->f0x1c_32 = 0;
        v5 = v3->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v3->f0x18_32 = 0;
        v3->f0x20_64 = 0;
        sub_1403c9020(v3);
        if (*(uint16_u *)(((char *)((void *)v3)) - 14) == 0) goto continue_b7;
        v6 = *(uint64_u *)(((char *)((void *)v3)) - 24);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b7:
        v3 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + 80));
        v4 = v4 - 80;
    } while (v4 != 0);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_143692000(void)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5, v6;

    v1 = *(uint16_u *)&g_148efdb1a;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_148efdb10;
        v3 = 8;
        for (;;) {
            sub_1436cb4b0(((struct s_14000cce0_41 *)(v2 + v3)));
            if (v3 - ((uint32_t)v1 << 5) != -24) {
                v3 = v3 + 32;
            } else {
                break;
            }
        }
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v4 = *(uint16_u *)&g_148efdb02;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint64_u *)&g_148efdaf8;
    v6 = 8;
    for (;;) {
        sub_1436cb4b0(((struct s_14000cce0_41 *)(v5 + v6)));
        if (v6 - ((uint32_t)v4 << 5) != -24) {
            v6 = v6 + 32;
        } else {
            break;
        }
    }
    if (v5 != 0) {
        sub_144d9c130(v5); return;
    }
    return;
}

void sub_1436920a0(void)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = *(uint16_u *)&g_148efdb32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_148efdb28;
    v3 = 8;
    for (;;) {
        sub_1436cd090(((struct s_140003fc0_0 *)(v2 + v3)));
        if ((uint64_t)((uint32_t)v1 << 3) * 0xfffffffffffffffd + v3 != -16) {
            v3 = v3 + 24;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_143692100(void)
{
    sub_145bdcb00(((struct s_1459f2b60_0 *)(&g_149e24f70))); return;
}

void sub_143692110(void)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = *(uint16_u *)&g_148efdb4a;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_148efdb40;
    v3 = 8;
    for (;;) {
        sub_1436cd090(((struct s_140003fc0_0 *)(v2 + v3)));
        if ((uint64_t)((uint32_t)v1 << 3) * 0xfffffffffffffffd + v3 != -16) {
            v3 = v3 + 24;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_143692170(void)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3, v5, v6;

    v1 = *(uint16_u *)&g_149e24fc2;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149e24fb8;
        v3 = 0;
        do {
            sub_1436ccb30(((struct s_1402ad380_34 *)(*(uint64_u *)(((char *)(v2)) + v3 + 16))));
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v4 = *(uint16_u *)&g_149e24faa;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint64_u *)&g_149e24fa0;
    v6 = 8;
    for (;;) {
        sub_145d73400(((struct s_145d73400_0 *)(v5 + v6)));
        if ((uint64_t)v4 * 0xffffffffffffffa8 + v6 != -80) {
            v6 = v6 + 88;
        } else {
            break;
        }
    }
    if (v5 != 0) {
        sub_144d9c130(v5); return;
    }
    return;
}

void sub_143692210(void)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = *(uint16_u *)&g_148efdb62;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_148efdb58;
    v3 = 8;
    for (;;) {
        sub_1436cb350(((struct s_1436cb350_0 *)(v2 + v3)));
        if ((uint64_t)((uint32_t)v1 << 3) * 0xfffffffffffffff7 + v3 != -64) {
            v3 = v3 + 72;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

int32_t sub_143692270(void)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v7;
    struct s_143692270_32 *v4, *v6;

    v1 = *(uint32_u *)&g_148efdbb0;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143692270_32 *)(*(ptr_u *)(*(uint64_u *)&g_148efdba8 + (v2 << 3))));
            if (v4 == NULL) goto continue_b7;
            do {
                v5 = v4->f0x68_64;
                v6 = (struct s_143692270_32 *)v4->f0x70_64;
                if (v5 != 0) {
                    ((fn_t)v5)(((uint64_t)v4 + 23) & 0xfffffffffffffff0);
                }
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v6;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_148efdbb0;
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_148efdba8;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_148efdba8 = 0;
    *(uint32_u *)&g_148efdbb8 = 0;
    *(uint32_u *)&g_148efdbb0 = 0;
    return 0;
}

struct class_14648e5b0 *sub_143692310(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3)
{
    struct s_143692310_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14648e5b0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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
            v8 = ((struct class_14648e5b0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14648e5b0 *)(v8))->ctor(a2, a3);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void *sub_1436923b0(void *a1)
{
    uint32_t v1, v8, v9, v13, v15, v21, v22;
    int32_t v2;
    void *v3, *v14, *v20;
    v256_t v4, v5, v7;
    uint64_t v6, v10, v16, v17;
    struct s_1436923b0_32 *v11, *v12;
    struct s_1436923b0_33 *v18, *v19;

    v1 = *(uint32_u *)&g_148efdb98;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_148efdb98 = v2;
        v3 = (void *)sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(ptr_u *)&g_148efdb90 = v3;
        if (v2 != 0) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v6 = 0;
            do {
                v7 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v6,   v3,   0,   trunc128_256(v7),   0,   extract128_256(v7, 128));
                v6 = v6 + 4;
            } while ((((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc) != v6);
        }
        *(uint8_t *)&g_148efdba7 = 1;
        v8 = v2;
    } else {
        v8 = v1;
        v3 = *(ptr_u *)&g_148efdb90;
    }
    v9 = *(uint32_u *)a1;
    v10 = v9 % v8;
    v11 = ((struct s_1436923b0_32 *)(*(ptr_u *)(((char *)(v3)) + (v10 << 3))));
    v12 = v11;
    while (v12 != NULL) {
        if (v9 == v12->f0x0_32) {
            return ((char *)((void *)v12)) + 8;
        }
        v12 = (struct s_1436923b0_32 *)v12->f0x70_64;
    }
    v13 = *(uint32_u *)&g_148efdba0 + 1;
    *(uint32_u *)&g_148efdba0 = v13;
    if (v13 != v8 || *(uint8_t *)&g_148efdba7 == 0) {
        v14 = v3;
    } else {
        v15 = (uint32_t)sub_1400f6200(v8);
        v16 = (uint64_t)v15 << 3;
        v14 = (void *)sub_144f97130((int32_t)v15 > -1 ? v16 : 0xffffffffffffffff);
        memset(v14, 0, v16);
        v17 = 0;
        do {
            v18 = ((struct s_1436923b0_33 *)(*(ptr_u *)(((char *)(v3)) + (v17 << 3))));
            while (v18 != NULL) {
                v19 = (struct s_1436923b0_33 *)v18->f0x70_64;
                v20 = ((char *)(v14)) + ((uint64_t)(v18->f0x0_32 % v15) << 3);
                v18->f0x70_64 = *(uint64_u *)v20;
                *(ptr_u *)v20 = v18;
                v18 = v19;
            }
            v17 = v17 + 1;
        } while (v17 != v8);
        *(uint32_u *)&g_148efdb98 = v15;
        if (v3 == NULL) {
            v21 = v9;
            v22 = v15;
        } else {
            sub_144d9c130(((uint64_t)(v3)));
            v21 = *(uint32_u *)a1;
            v22 = *(uint32_u *)&g_148efdb98;
        }
        *(ptr_u *)&g_148efdb90 = v14;
        v10 = v21 % v22;
        v11 = ((struct s_1436923b0_32 *)(*(ptr_u *)(((char *)(v14)) + (v10 << 3))));
    }
    v12 = (struct s_1436923b0_32 *)sub_144f97130(120);
    if (v12 != NULL) {
        v12->f0x0_32 = *(uint32_u *)a1;
        *(uint128_u *)(((char *)((void *)v12)) + 88) = 0;
        v12->f0x68_64 = 0;
        v12->f0x70_64 = (uint64_t)v11;
    }
    *(ptr_u *)(((char *)(v14)) + (v10 << 3)) = v12;
    return ((char *)((void *)v12)) + 8;
}
