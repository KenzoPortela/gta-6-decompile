#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c32fe0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14056e730.h"
#include "unsorted/140643cd0.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/141a1ffd0.h"
#include "unsorted/141b83c60.h"
#include "unsorted/141d214e0.h"
#include "unsorted/141d49650.h"
#include "unsorted/141deb150.h"
#include "unsorted/141e1adf0.h"
#include "unsorted/141e1b090.h"
#include "unsorted/141e1b570.h"
#include "unsorted/141e1ba60.h"
#include "unsorted/141e1bf90.h"
#include "unsorted/141e1c4c0.h"
#include "unsorted/14302db80.h"
#include "unsorted/144050590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/145804c30.h"
#include "unsorted/1458e5550.h"
#include "unsorted/145c334a0.h"
#include "unsorted/145c33600.h"
#include "unsorted/145c33830.h"

void sub_145c32fe0(struct s_145c32fe0_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v5, *v8;
    uint16_t v2;
    uint64_t v4;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v9;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v11;
    struct s_14056eb30_0 *v12;
    struct s_141a1ffd0_1 *v13;
    struct s_145c32fe0_32 *v14;
    struct s_141e1ba60_1 *v15;
    uint8_t local_158[24];
    uint64_t local_140;
    uint8_t local_138[264];

    v1 = (void *)sub_144fb5bf0(a2, 0xffffffff);
    local_140 = (uint64_t)v1;
    v2 = a1->f0x250_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x248_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 == v1) {
                sub_144fb0750(v1);
                return;
            }
            if (((v5 == NULL) | (v1 == NULL)) == 0) {
                if ((uint32_t)strcmp(v5, v1) == 0) {
                    sub_144fb0750(v1);
                    return;
                }
            }
            v4 = v4 + 8;
            if ((uint32_t)v2 << 3 == v4) break;
        }
    }
    sub_141b83c60((void *)a1 + 584, &local_140);
    sub_145804c30(local_158);
    memset(local_138, 0, 260);
    if (strchr(a2, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_138, 260, a2);
        a2 = (uint64_t)local_138;
    }
    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v6, a2, "zmt") == 0) {
        v7 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v7, a2, "meta") != 0) {
            v8 = (void *)"meta";
        } else {
            v9 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v9, a2, "pso.meta") != 0) {
                v8 = (void *)"pso.meta";
            } else {
                v10 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v10, a2, "xml") != 0) {
                    v8 = (void *)"xml";
                } else {
                    v11 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v11, a2, "json") != 0) {
                        v8 = (void *)"json";
                    } else {
                        v12 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v12, a2, &g_14678d1bb) == 0) {
                            sub_145c33430(local_158);
                            sub_144fb0750(v1);
                            return;
                        }
                        v8 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v8 = (void *)"zmt";
    }
    if ((uint8_t)sub_145c333b0(a2, v8, local_158) == 0) {
        sub_145c33430(local_158);
        sub_144fb0750(v1);
        return;
    }
    v13 = *(ptr_u *)local_158;
    if (v13 != NULL) {
        sub_141a1ffd0(a1, v13);
        sub_141a1ffd0((void *)a1 + 24, (void *)v13 + 24);
        sub_141a1ffd0((void *)a1 + 48, (void *)v13 + 48);
        sub_141a1ffd0((void *)a1 + 72, (void *)v13 + 72);
        sub_141d21c70((void *)a1 + 96, (void *)v13 + 96, sub_14302db80);
        sub_141d21c70((void *)a1 + 120, (void *)v13 + 120, sub_14302db80);
        sub_141d21c70((void *)a1 + 144, (void *)v13 + 144, sub_14302db80);
        sub_141d21c70((void *)a1 + 168, (void *)v13 + 168, sub_14302db80);
        sub_141d21c70((void *)a1 + 192, (void *)v13 + 192, sub_14302db80);
        sub_141a1ffd0((void *)a1 + 216, (void *)v13 + 216);
    }
    v14 = *(ptr_u *)&local_158[8];
    if (v14 != NULL) {
        sub_141e1b090((void *)a1 + 288, (void *)v14 + 48);
        sub_141e1b570((void *)a1 + 240, v14);
        sub_141deb150((void *)a1 + 264, (void *)v14 + 24);
        sub_141e1adf0((void *)a1 + 384, (void *)v14 + 144);
        sub_141e1adf0((void *)a1 + 360, (void *)v14 + 120);
        sub_141e1adf0((void *)a1 + 312, (void *)v14 + 72);
        sub_141e1adf0((void *)a1 + 336, (void *)v14 + 96);
        sub_141d21c70((void *)a1 + 416, (void *)v14 + 176, sub_14302db80);
        sub_141d23630((void *)a1 + 440, (void *)v14 + 200);
        sub_141d23100((void *)a1 + 464, (void *)v14 + 224);
        if (a1->f0x240_8 == 0) {
            a1->f0x198_32 = v14->f0xa8_32;
        }
        a1->f0x240_8 = 1;
    }
    v15 = *(ptr_u *)&local_158[16];
    if (v15 == NULL) {
        sub_145c33430(local_158);
        sub_144fb0750(v1);
        return;
    }
    sub_141e1ba60((void *)a1 + 504, v15);
    sub_141e1bf90((void *)a1 + 528, (void *)v15 + 24);
    sub_141e1c4c0((void *)a1 + 552, (void *)v15 + 48);
    sub_145c33430(local_158);
    sub_144fb0750(v1);
    return;
}

int8_t sub_145c333b0(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145c33410(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_145c33410(struct s_145c33410_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146aa1ce0;
    return;
}

void sub_145c33430(struct s_145c33430_0 *a1)
{
    struct s_145c33830_0 *v1;
    struct s_145c33600_0 *v2;
    struct s_145c334a0_0 *v3;

    v1 = (struct s_145c33830_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_145c33830(v1);
        sub_144d9c130(v1);
    }
    v2 = (struct s_145c33600_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_145c33600(v2);
        sub_144d9c130(v2);
    }
    v3 = (struct s_145c334a0_0 *)a1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    sub_145c334a0(v3);
    sub_144d9c130(v3); return;
}
