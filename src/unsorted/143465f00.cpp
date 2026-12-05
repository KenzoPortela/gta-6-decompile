#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143465f00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140128cb0.h"
#include "unsorted/140164010.h"
#include "unsorted/14020ab20.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1405b6930.h"
#include "unsorted/140a173f0.h"
#include "unsorted/140b7c7b0.h"
#include "unsorted/140d26e80.h"
#include "unsorted/140f45470.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141259440.h"
#include "unsorted/141440760.h"
#include "unsorted/1416708a0.h"
#include "unsorted/14168b8f0.h"
#include "unsorted/1417f39a0.h"
#include "unsorted/14184c620.h"
#include "unsorted/1418f5e20.h"
#include "unsorted/141975370.h"
#include "unsorted/14197e000.h"
#include "unsorted/141c2a740.h"
#include "unsorted/141c74450.h"
#include "unsorted/141d1a200.h"
#include "unsorted/141df47f0.h"
#include "unsorted/143ebf590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457c5810.h"
#include "unsorted/14580e3c0.h"
#include "unsorted/1458668c0.h"
#include "unsorted/145916850.h"
#include "unsorted/145916900.h"
#include "unsorted/145916910.h"
#include "unsorted/145916940.h"
#include "unsorted/145916960.h"
#include "unsorted/145916980.h"
#include "unsorted/1459169b0.h"
#include "unsorted/1459169e0.h"
#include "unsorted/145916a70.h"
#include "unsorted/145916b10.h"
#include "unsorted/145bb9610.h"
#include "unsorted/145c1ecf0.h"
#include "unsorted/145c1ed20.h"

void sub_143465f00(void)
{
    uint64_t v1, v6, v9, v10, v11;
    void *v2, *v5, *v8;
    uint32_t v3;
    struct s_143465f00_32 *v4, *v7;

    sub_143466a70(((struct s_140003fc0_0 *)(&g_1487651f8)));
    v1 = *(uint64_u *)&g_148765200;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1487651f8 = 0;
    *(uint64_u *)&g_148765200 = 0;
    v2 = *(ptr_u *)&g_1487651f0;
    v3 = *(uint32_u *)&g_1487651e8;
    if (v3 != 0) {
        v4 = ((struct s_143465f00_32 *)(((char *)(v2)) + 40));
        v5 = v2;
        do {
            v6 = 0;
            v7 = v4;
            do {
                v8 = ((char *)(v5)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b12;
                *(uint8_t *)v8 = 128;
                if (v7->f0x1a_16 != 0) {
                    v9 = v7->f0x10_64;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                sub_143466c00(v7);
                v10 = v7->f0x8_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                v7->f0x0_32 = 0;
                v7->f0x8_64 = 0;
            continue_b12:
                v6 = v6 + 1;
                v7 = ((struct s_143465f00_32 *)(((char *)((void *)v7)) + 136));
            } while (v6 != 16);
            v5 = ((char *)(v5)) + 2192;
            v4 = ((struct s_143465f00_32 *)(((char *)((void *)v4)) + 2192));
        } while ((uint64_t)v5 != (uint64_t)v3 * 2192 + (uint64_t)v2);
        v2 = *(ptr_u *)&g_1487651f0;
    }
    *(uint32_u *)&g_1487651ec = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_1487651e8 = 0;
    *(uint64_u *)&g_1487651f0 = 0;
    sub_143466fb0(((struct s_140003fc0_0 *)(&g_1487651d0)));
    v11 = *(uint64_u *)&g_1487651d8;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint64_u *)&g_1487651d8 = 0;
    return;
}

void sub_143466040(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1487653c8))->dtor(); return;
}

void sub_143466050(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14a02dfd8 = (void *)&g_146411960;
    sub_145bb9610(((struct s_140003fc0_0 *)(&g_14a02e288)));
    sub_140b7c7b0(((struct s_140003fc0_0 *)(&g_14a02e278)));
    if (*(uint16_u *)&g_14a02e10a != 0) {
        v1 = *(uint64_u *)&g_14a02e100;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a02dfd8))->dtor(); return;
}

void sub_1434660b0(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_148efa018 = (void *)&g_146411e30;
    if (*(uint16_u *)&g_148efa0f2 != 0) {
        v1 = *(uint64_u *)&g_148efa0e8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_148efa0e2 != 0) {
        v2 = *(uint64_u *)&g_148efa0d8;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_148efa018))->dtor(); return;
}

void sub_143466110(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_148765650))->dtor(); return;
}

void sub_143466120(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_148765698))->dtor(); return;
}

void sub_143466130(void)
{
    uint64_t v1;

    sub_140f45470(((struct s_140f45470_0 *)(&g_148765718)));
    v1 = *(uint64_u *)&g_148765720;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148765720 = 0;
    return;
}

void sub_143466170(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14908fd00))->dtor(); return;
}

void sub_143466180(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e449c0))->dtor(); return;
}

void sub_143466190(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_148765730))->dtor(); return;
}

void sub_1434661a0(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148765748))->dtor(); return;
}

void sub_1434661b0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_148765788))->dtor(); return;
}

void sub_1434661c0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1487657d0))->dtor(); return;
}

void sub_1434661d0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1492debb0 = (void *)&g_146417b50;
    sub_141df47f0(((struct s_140003fc0_0 *)(&g_1492deea0)));
    v1 = *(uint64_u *)&g_1492deea8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492deea8 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)&g_1492debb0))->dtor(); return;
}

struct class_14659e650 *sub_143466220(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b39190));
}

void sub_143466230(void)
{
    struct s_145916850_0 *v1;

    v1 = (struct s_145916850_0 *)sub_144d9c160(736);
    if (v1 != NULL) {
        sub_145916850(v1);
    }
    return;
}

void sub_143466260(uint64_t a1, struct s_145916850_0 *a2)
{
    if (a2 != NULL) {
        sub_145916850(a2); return;
    }
    return;
}

void sub_143466270(uint64_t a1, struct s_143466270_1 *a2)
{
    uint64_t v1;

    sub_145bb9610(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 672)));
    sub_140b7c7b0(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 656)));
    if (a2->f0x122_16 != 0) {
        v1 = a2->f0x118_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14659e650 *sub_1434662c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b38b40));
}

void sub_1434662d0(void)
{
    struct s_1459169b0_0 *v1;

    v1 = (struct s_1459169b0_0 *)sub_144d9c160(20);
    if (v1 != NULL) {
        sub_1459169b0(v1);
    }
    return;
}

void sub_143466300(uint64_t a1, struct s_1459169b0_0 *a2)
{
    if (a2 != NULL) {
        sub_1459169b0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466310(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b38a28));
}

void sub_143466320(void)
{
    struct s_145916980_0 *v1;

    v1 = (struct s_145916980_0 *)sub_144d9c160(20);
    if (v1 != NULL) {
        sub_145916980(v1);
    }
    return;
}

void sub_143466350(uint64_t a1, struct s_145916980_0 *a2)
{
    if (a2 != NULL) {
        sub_145916980(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466360(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b38920));
}

struct class_14659e650 *sub_143466370(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b388b8));
}

void sub_143466380(void)
{
    struct s_145916960_0 *v1;

    v1 = (struct s_145916960_0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        sub_145916960(v1);
    }
    return;
}

void sub_1434663b0(uint64_t a1, struct s_145916960_0 *a2)
{
    if (a2 != NULL) {
        sub_145916960(a2); return;
    }
    return;
}

struct class_14659e650 *sub_1434663c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b386f8));
}

void sub_1434663d0(void)
{
    struct s_1459169e0_0 *v1;

    v1 = (struct s_1459169e0_0 *)sub_144d9c160(140);
    if (v1 != NULL) {
        sub_1459169e0(v1);
    }
    return;
}

void sub_143466400(uint64_t a1, struct s_1459169e0_0 *a2)
{
    if (a2 != NULL) {
        sub_1459169e0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466410(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b38040));
}

void sub_143466420(uint64_t a1, struct s_140b7c7b0_0 *a2)
{
    sub_145bb9610(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 16)));
    sub_140b7c7b0(a2); return;
}

struct class_14659e650 *sub_143466440(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37ed8));
}

void sub_143466450(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(32);
    if (v1 != 0) {
        *(uint32_u *)v1 = 0;
        sub_14580e3c0(((void *)(v1 + 4)));
        *(uint128_u *)(v1 + 16) = 0;
    }
    return;
}

struct class_14659e650 *sub_143466490(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37d88));
}

void sub_1434664a0(void)
{
    struct s_14184c630_0 *v1;

    v1 = (struct s_14184c630_0 *)sub_144d9c160(12);
    if (v1 != NULL) {
        sub_14184c630(v1);
    }
    return;
}

struct class_14659e650 *sub_1434664d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37cc8));
}

struct class_14659e650 *sub_1434664e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37bd0));
}

void sub_1434664f0(void)
{
    struct s_14168b900_0 *v1;

    v1 = (struct s_14168b900_0 *)sub_144d9c160(12);
    if (v1 != NULL) {
        sub_14168b900(v1);
    }
    return;
}

struct class_14659e650 *sub_143466520(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37b10));
}

void sub_143466530(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(8);
    if (v1 != NULL) {
        sub_14580e3c0(v1);
    }
    return;
}

void sub_143466560(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        sub_14580e3c0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466570(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37a40));
}

void sub_143466580(void)
{
    struct s_145916a70_0 *v1;

    v1 = (struct s_145916a70_0 *)sub_144d9c160(384);
    if (v1 != NULL) {
        sub_145916a70(v1);
    }
    return;
}

void sub_1434665b0(uint64_t a1, struct s_145916a70_0 *a2)
{
    if (a2 != NULL) {
        sub_145916a70(a2); return;
    }
    return;
}

void sub_1434665c0(uint64_t a1, struct s_1434665c0_1 *a2)
{
    uint64_t v1;

    if (a2->f0xea_16 != 0) {
        v1 = a2->f0xe0_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14659e650 *sub_1434665e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b375a0));
}

void sub_1434665f0(void)
{
    struct s_145916b10_0 *v1;

    v1 = (struct s_145916b10_0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        sub_145916b10(v1);
    }
    return;
}

void sub_143466620(uint64_t a1, struct s_145916b10_0 *a2)
{
    if (a2 != NULL) {
        sub_145916b10(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466630(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37338));
}

void sub_143466640(void)
{
    struct s_1417f39a0_0 *v1;

    v1 = (struct s_1417f39a0_0 *)sub_144d9c160(168);
    if (v1 != NULL) {
        sub_1457c5810(v1);
    }
    return;
}

struct class_14659e650 *sub_143466670(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37070));
}

void sub_143466680(void)
{
    struct s_1417f39a0_0 *v1;

    v1 = (struct s_1417f39a0_0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        sub_1417f39a0(v1);
    }
    return;
}

void sub_1434666b0(uint64_t a1, struct s_1417f39a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1417f39a0(a2); return;
}

struct class_14659e650 *sub_1434666c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36f20));
}

void sub_1434666d0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(4);
    if (v1 != NULL) {
        sub_145916900(v1);
    }
    return;
}

void sub_143466700(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        sub_145916900(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466710(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36ec0));
}

void sub_143466720(void)
{
    struct s_145916910_0 *v1;

    v1 = (struct s_145916910_0 *)sub_144d9c160(20);
    if (v1 != NULL) {
        sub_145916910(v1);
    }
    return;
}

void sub_143466750(uint64_t a1, struct s_145916910_0 *a2)
{
    if (a2 != NULL) {
        sub_145916910(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466760(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36da0));
}

void sub_143466770(void)
{
    struct s_145916940_0 *v1;

    v1 = (struct s_145916940_0 *)sub_144d9c160(12);
    if (v1 != NULL) {
        sub_145916940(v1);
    }
    return;
}

void sub_1434667a0(uint64_t a1, struct s_145916940_0 *a2)
{
    if (a2 != NULL) {
        sub_145916940(a2); return;
    }
    return;
}

struct class_14659e650 *sub_1434667b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36cf0));
}

void sub_1434667c0(uint64_t a1, struct s_1434667c0_1 *a2)
{
    void *v1, *v5, *v7, *v8, *v9;
    uint32_t v2, v10;
    uint64_t v3, v4, v6, v11;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0x10_64;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        local_50 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 656 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = 0;
            do {
                v5 = ((char *)(v1)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b11;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v1 + 16 + v4 * 40;
                v7 = (void *)(v6 + 16);
                v8 = *(ptr_u *)v7;
                v9 = (void *)(v6 + 12);
                v10 = *(uint32_u *)v9;
                if (v10 != 0) {
                    v11 = 0;
                    do {
                        sub_140164010(((void *)(*(uint64_u *)(((char *)(v8)) + v11))));
                        v11 = v11 + 80;
                    } while ((uint64_t)v10 * 80 != v11);
                    v8 = *(ptr_u *)v7;
                }
                *(uint32_u *)v9 = 0;
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                *(uint32_u *)(v6 + 8) = 0;
                *(uint64_u *)v7 = 0;
            continue_b11:
                v4 = v4 + 1;
            } while (v4 != 16);
            v1 = ((char *)(v1)) + 656;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_1434668b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36bc8));
}

void sub_1434668c0(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(32);
    if (v1 != 0) {
        *(uint128_u *)v1 = 0;
        *(uint64_u *)(v1 + 16) = 0x3f00000000000000;
        *(uint64_u *)(((char *)((void *)(v1 + 16))) + 8) = 0;
    }
    return;
}

uint128_t sub_143466900(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f00000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_143466920(uint64_t a1, struct s_143466920_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v1)) + v3))));
            v3 = v3 + 80;
        } while ((uint64_t)v2 * 80 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_143466980(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36a88));
}

void sub_143466990(void)
{
    struct s_1416708b0_0 *v1;

    v1 = (struct s_1416708b0_0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        sub_1416708b0(v1);
    }
    return;
}

struct class_14659e650 *sub_1434669c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36888));
}

void sub_1434669d0(void)
{
    struct s_145c1ed20_0 *v1;

    v1 = (struct s_145c1ed20_0 *)sub_144d9c160(36);
    if (v1 != NULL) {
        sub_145c1ed20(v1);
    }
    return;
}

void sub_143466a00(uint64_t a1, struct s_145c1ed20_0 *a2)
{
    if (a2 != NULL) {
        sub_145c1ed20(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466a10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36778));
}

struct class_14659e650 *sub_143466a20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b366a8));
}

void sub_143466a30(void)
{
    struct s_1418f5e30_0 *v1;

    v1 = (struct s_1418f5e30_0 *)sub_144d9c160(12);
    if (v1 != NULL) {
        sub_1418f5e30(v1);
    }
    return;
}

struct class_14659e650 *sub_143466a60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b365c8));
}

struct s_143466a70_0 *sub_143466a70(struct s_143466a70_0 *a1)
{
    uint32_t v1, v10, v18;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v11, *v13, *v15, *v16, *v17;
    uint64_t v4, v6, v12, v14, v19;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b21;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + (v4 << 5);
            v7 = (void *)(v6 + 24);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 16);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = v8;
                do {
                    v12 = 0;
                    do {
                        v13 = ((char *)(v11)) + v12;
                        if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b15;
                        *(uint8_t *)v13 = 128;
                        v14 = (uint64_t)v11 + 16 + v12 * 40;
                        v15 = (void *)(v14 + 16);
                        v16 = *(ptr_u *)v15;
                        v17 = (void *)(v14 + 12);
                        v18 = *(uint32_u *)v17;
                        if (v18 != 0) {
                            v19 = 0;
                            do {
                                sub_140164010(((void *)(*(uint64_u *)(((char *)(v16)) + v19))));
                                v19 = v19 + 80;
                            } while (((uint64_t)v18 << 4) + ((uint64_t)v18 << 6) != v19);
                            v16 = *(ptr_u *)v15;
                        }
                        *(uint32_u *)v17 = 0;
                        if (v16 != NULL) {
                            sub_144d9c130(((uint64_t)(v16)));
                        }
                        *(uint32_u *)(v14 + 8) = 0;
                        *(uint64_u *)v15 = 0;
                    continue_b15:
                        v12 = v12 + 1;
                    } while (v12 != 16);
                    v11 = ((char *)(v11)) + 656;
                } while ((uint64_t)v11 != (uint64_t)v10 * 656 + (uint64_t)v8);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)(v6 + 20) = 0;
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v7 = 0;
        continue_b21:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = ((char *)(v3)) + 528;
    } while ((uint64_t)v3 != (uint64_t)v1 * 528 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return a1;
}

void sub_143466c00(struct s_143466c00_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 24)));
            v5 = ((char *)(v4)) + 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)v5 = 0;
        }
        v7 = ((char *)(v4)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 48)));
            v8 = ((char *)(v4)) + 56;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint64_u *)v8 = 0;
        }
        v10 = ((char *)(v4)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 72)));
            v11 = ((char *)(v4)) + 80;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint64_u *)v11 = 0;
        }
        v13 = ((char *)(v4)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 96)));
            v14 = ((char *)(v4)) + 104;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint64_u *)v14 = 0;
        }
        v16 = ((char *)(v4)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 120)));
            v17 = ((char *)(v4)) + 128;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint64_u *)v17 = 0;
        }
        v19 = ((char *)(v4)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 144)));
            v20 = ((char *)(v4)) + 152;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint64_u *)v20 = 0;
        }
        v22 = ((char *)(v4)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 168)));
            v23 = ((char *)(v4)) + 176;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint64_u *)v23 = 0;
        }
        v25 = ((char *)(v4)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 192)));
            v26 = ((char *)(v4)) + 200;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint64_u *)v26 = 0;
        }
        v28 = ((char *)(v4)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 216)));
            v29 = ((char *)(v4)) + 224;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint64_u *)v29 = 0;
        }
        v31 = ((char *)(v4)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 240)));
            v32 = ((char *)(v4)) + 248;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint64_u *)v32 = 0;
        }
        v34 = ((char *)(v4)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 264)));
            v35 = ((char *)(v4)) + 272;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint64_u *)v35 = 0;
        }
        v37 = ((char *)(v4)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 288)));
            v38 = ((char *)(v4)) + 296;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint64_u *)v38 = 0;
        }
        v40 = ((char *)(v4)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 312)));
            v41 = ((char *)(v4)) + 320;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint64_u *)v41 = 0;
        }
        v43 = ((char *)(v4)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 336)));
            v44 = ((char *)(v4)) + 344;
            v45 = *(uint64_u *)v44;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            *(uint64_u *)v44 = 0;
        }
        v46 = ((char *)(v4)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 360)));
            v47 = ((char *)(v4)) + 368;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            *(uint64_u *)v47 = 0;
        }
        v49 = ((char *)(v4)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b66;
        *(uint8_t *)v49 = 128;
        sub_141975370(((struct s_140003fc0_0 *)(((char *)(v4)) + 384)));
        v50 = ((char *)(v4)) + 392;
        v51 = *(uint64_u *)v50;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        *(uint64_u *)v50 = 0;
    continue_b66:
        v3 = v3 + 400;
    } while ((uint64_t)v1 * 400 != v3);
    a1->f0x4_32 = 0;
    return;
}

void sub_143466fb0(struct s_143466fb0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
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
            v3 = v3 + 592;
        } while ((uint64_t)v2 * 592 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct class_14659e650 *sub_1434670e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36428));
}

void sub_1434670f0(void)
{
    struct s_145c1ed20_0 *v1;

    v1 = (struct s_145c1ed20_0 *)sub_144d9c160(168);
    if (v1 != NULL) {
        sub_145c1ecf0(v1);
    }
    return;
}

void sub_143467120(uint64_t a1, struct s_145c1ed20_0 *a2)
{
    if (a2 != NULL) {
        sub_145c1ecf0(a2); return;
    }
    return;
}

void sub_143467130(uint64_t a1, struct s_143467130_1 *a2)
{
    uint64_t v1, v6, v9, v10, v11;
    void *v2, *v5, *v8;
    uint32_t v3;
    struct s_143467130_32 *v4, *v7;

    sub_143466a70(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 80)));
    v1 = a2->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x50_32 = 0;
    a2->f0x58_64 = 0;
    v2 = (void *)a2->f0x48_64;
    v3 = a2->f0x40_32;
    if (v3 != 0) {
        v4 = ((struct s_143465f00_32 *)(((char *)(v2)) + 40));
        v5 = v2;
        do {
            v6 = 0;
            v7 = v4;
            do {
                v8 = ((char *)(v5)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b12;
                *(uint8_t *)v8 = 128;
                if (v7->f0x1a_16 != 0) {
                    v9 = v7->f0x10_64;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                sub_143466c00(v7);
                v10 = v7->f0x8_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                v7->f0x0_32 = 0;
                v7->f0x8_64 = 0;
            continue_b12:
                v6 = v6 + 1;
                v7 = ((struct s_143465f00_32 *)(((char *)((void *)v7)) + 136));
            } while (v6 != 16);
            v5 = ((char *)(v5)) + 2192;
            v4 = ((struct s_143465f00_32 *)(((char *)((void *)v4)) + 2192));
        } while ((uint64_t)v5 != (uint64_t)v3 * 2192 + (uint64_t)v2);
        v2 = (void *)a2->f0x48_64;
    }
    a2->f0x44_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    sub_143466fb0(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 40)));
    v11 = a2->f0x30_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a2->f0x30_64 = 0;
    return;
}
