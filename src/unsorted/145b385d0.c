#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b385d0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14056e730.h"
#include "unsorted/140643cd0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/141b83c60.h"
#include "unsorted/141d49650.h"
#include "unsorted/142e54dc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/145a72760.h"
#include "unsorted/145ad1f20.h"
#include "unsorted/145b38820.h"

int8_t sub_145b385d0(uint64_t a1, uint64_t a2)
{
    return sub_145b385e0(a2);
}

int8_t sub_145b385e0(uint64_t a1)
{
    uint64_t v1, v9;
    struct s_14056eb30_0 *v2;
    void *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    uint32_t local_12c;
    uint64_t local_128;

    memset(&local_128, 0, 260);
    if (strchr(a1, 46) == 0) {
        v1 = a1;
    } else {
        sub_140643cd0();
        sub_141d49b50(&local_128, 260, a1);
        v1 = (uint64_t)&local_128;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, v1, "zmt") != 0) {
        v3 = (void *)"zmt";
    } else {
        v4 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v4, v1, "meta") != 0) {
            v3 = (void *)"meta";
        } else {
            v5 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v5, v1, "pso.meta") != 0) {
                v3 = (void *)"pso.meta";
            } else {
                v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v6, v1, "xml") != 0) {
                    v3 = (void *)"xml";
                } else {
                    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v7, v1, "json") != 0) {
                        v3 = (void *)"json";
                    } else {
                        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v8, v1, &g_14678d1bb) == 0) {
                            return 0;
                        }
                        v3 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_145b387a0(v1, v3) == 0) {
        return 0;
    }
    sub_145b38750();
    v9 = sub_144fb5bf0(a1, 0xffffffff);
    local_128 = v9;
    local_12c = 1;
    sub_141b83c60(sub_145b38820(&local_12c), &local_128);
    sub_144fb0750(v9);
    return 1;
}

void sub_145b38750(void)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)&g_147c81e70;
    if (*(uint16_u *)&g_147c81e72 <= v1) {
        return;
    }
    if (v1 != 0) {
        sub_142e552b0(v1, v1); return;
    }
    v2 = *(uint64_u *)&g_147c81e68;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147c81e68 = 0;
    *(uint32_u *)&g_147c81e70 = 0;
    return;
}

int8_t sub_145b387a0(void *a1, void *a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_145b38800(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(ptr_u *)local_98 = (void *)&g_147c81e68;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    return sub_141621a70(local_b0, a1, a2, local_98);
}

void sub_145b38800(struct s_145b38800_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146adc198;
    return;
}
