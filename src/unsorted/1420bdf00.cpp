#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bdf00.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400f7490.h"
#include "unsorted/14020c490.h"
#include "unsorted/140217050.h"
#include "unsorted/140217360.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14074f3f0.h"
#include "unsorted/140bd27a0.h"
#include "unsorted/140c17090.h"
#include "unsorted/141495030.h"
#include "unsorted/141589d40.h"
#include "unsorted/141a6f2d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e58940.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450e0b50.h"
#include "unsorted/1450e0be0.h"
#include "unsorted/145298fc0.h"
#include "unsorted/1452d2330.h"
#include "unsorted/1453e9e10.h"

void sub_1420bdf00(struct class_1465cef20 *a1)
{
    struct s_1452d2330_0 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    struct s_1452d2330_0 *v4;

    v1 = (struct s_1452d2330_0 *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1452d2330(v1);
            v1 = ((struct s_1452d2330_0 *)(((char *)((void *)v1)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1452d2330_0 *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    v4 = (struct s_1452d2330_0 *)a1->f0x48_64;
    v5 = a1->f0x44_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            sub_1452d2330(v4);
            v4 = ((struct s_1452d2330_0 *)(((char *)((void *)v4)) + 24));
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = (struct s_1452d2330_0 *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    return;
}

void sub_1420bdfc0(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    struct s_1420bdfc0_32 *v2;
    uint8_t v3;

    v1 = ((uint64_t)(sub_1400f7490(a2)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1420bdfc0_32 *)sub_140c170a0(((struct class_14634d4a0 *)(v1 + 280)), a3);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint8_t)sub_14020cf90(((void *)(v2->f0x10_64)), ((void *)(a1)));
    if (a4 == 1 && v3 == 1) {
        VCALL(v2, 5)(v2, a1); return;
    }
    if (((v3 ^ 1) | a4) == 0) {
        sub_141a6fd20(((void *)(a1)), v2); return;
    }
    if ((v3 | (a4 ^ 1)) == 0) {
        sub_141593ea0(((void *)(a1)), v2); return;
    }
    return;
}

void sub_1420be060(struct class_1465cef20 *a1, struct s_1420be060_1 *a2, struct s_140217560_2 *a3, uint8_t a4)
{
    uint8_t v1, v2;
    struct s_1420be060_32 *v3;
    uint16_t v4;
    void *v5, *v10, *v12;
    struct s_1420be060_33 *v6, *v8;
    uint64_t v7, v9;
    uint32_t v11;
    uint8_t local_1b8[32];
    uint8_t local_198[88];
    uint8_t local_140[258];

    if ((a4 & 2) != 0) {
        v1 = (uint8_t)sub_140bd27a0(a2, a3, 0xed4a5ec0);
    } else {
        v1 = 0;
    }
    v2 = (a1->f0x44_32 == 0) | (a1->f0x34_32 == 0);
    if ((v1 | v2) == 0) {
        sub_1420bdf00(a1);
    }
    if ((v1 & v2) != 1) {
        return;
    }
    if (sub_14074f4f0(a2->f0x9c_32) == 0) {
        return;
    }
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_140[112] = 0;
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    ((struct class_146300e48 *)((struct class_146300e48 *)local_1b8))->ctor_31(0);
    sub_144ed0130(((struct s_14002eb40_45 *)(local_140)), local_1b8);
    ((struct class_146484690 *)((struct class_146484690 *)local_198))->ctor();
    sub_1450e0be0(((struct s_1400763f0_34 *)(local_140)), local_198);
    *(uint8_t *)&local_140[257] = 1;
    sub_144ed0120(local_140, 0, a2);
    sub_144ed0120(local_140, 1, sub_144e58940(a2->f0x9c_32));
    v3 = ((struct s_1420be060_32 *)(*(ptr_u *)&g_14a952388));
    v4 = v3->f0x88_16;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = (struct s_1420be060_33 *)v3->f0x80_64;
        v7 = v4;
        v8 = v6;
        do {
            v9 = v7 >> 1;
            v10 = ((char *)((void *)v8)) + (v9 << 4);
            v11 = *(uint32_u *)v10;
            v7 = v11 > 0x1a10b2a0 ? v9 : ~v9 + v7;
            v8 = (struct s_1420be060_33 *)(v11 < 0x1a10b2a1 ? (uint64_t)v10 + 16 : (uint64_t)v8);
        } while ((int64_t)v7 > 0);
        if ((uint64_t)v8 == (uint64_t)v6 + ((uint32_t)v4 << 4) || v8->f0x0_32 != 0x1a10b2a1) {
            v5 = NULL;
        } else {
            v12 = (void *)v8->f0x8_64;
            v5 = (uint8_t)VCALL(v12, 5)(v12, 0xb80c9200, v7, v9)   != 0 ? v12 : NULL;
        }
    }
    VCALL(v5, 14)(v5, local_140, ((char *)((void *)a1)) + 48, 0x81f0566d);
    VCALL(v5, 14)(v5, local_140, ((char *)((void *)a1)) + 64, 0xd99ae3dd);
    ((struct class_146484690 *)((struct class_146484690 *)local_198))->dtor();
    return;
}
