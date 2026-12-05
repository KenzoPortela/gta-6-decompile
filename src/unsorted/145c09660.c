#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c09660.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14056e730.h"
#include "unsorted/140643cd0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/141b83c60.h"
#include "unsorted/141d49650.h"
#include "unsorted/141dfb340.h"
#include "unsorted/141ee5670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/145aa72d0.h"

int32_t sub_145c09660(uint64_t a1)
{
    uint64_t v1, v10;
    struct s_14056eb30_0 *v2;
    struct s_14056eb30_0 *v3;
    void *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    uint32_t v9;
    uint8_t local_170[60];
    uint64_t local_130;
    uint8_t local_128[272];

    *(uint64_u *)&local_170[8] = 0;
    *(uint32_u *)&local_170[16] = 0;
    *(uint8_t *)local_170 = 1;
    *(uint64_u *)&local_170[32] = 127;
    *(uint64_u *)&local_170[24] = 0xffffffff00000000;
    *(uint32_u *)&local_170[40] = 0;
    *(uint64_u *)&local_170[52] = 1000;
    v1 = sub_144fb5bf0(a1, 0xffffffff);
    local_130 = v1;
    sub_141b83c60(&g_1487607e0, &local_130);
    memset(local_128, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_128, 260, a1);
        a1 = (uint64_t)local_128;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, a1, "zmt") == 0) {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, a1, "meta") != 0) {
            v4 = (void *)"meta";
        } else {
            v5 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v5, a1, "pso.meta") != 0) {
                v4 = (void *)"pso.meta";
            } else {
                v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v6, a1, "xml") != 0) {
                    v4 = (void *)"xml";
                } else {
                    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v7, a1, "json") != 0) {
                        v4 = (void *)"json";
                    } else {
                        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v8, a1, &g_14678d1bb) == 0) {
                            v9 = 0;
                            goto L_b5;
                        }
                        v4 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v4 = (void *)"zmt";
    }
    if ((uint8_t)sub_145c09830(a1, v4, local_170) == 0) {
        v9 = 0;
    } else {
        sub_141dfb340(local_170);
        v9 = (a1 & 0xffffffffffffff00) | 1;
    }
L_b5:
    sub_144fb0750(v1);
    if (*(uint16_u *)&local_170[18] != 0) {
        v10 = *(uint64_u *)&local_170[8];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    return v9;
}

int8_t sub_145c09830(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145c09890(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_145c09890(struct s_145c09890_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b337c0;
    return;
}
