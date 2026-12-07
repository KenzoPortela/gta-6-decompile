#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141267370.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14089e410.h"
#include "unsorted/140901c60.h"
#include "unsorted/14157b6c0.h"
#include "unsorted/144bdfd40.h"
#include "unsorted/144bdfd70.h"
#include "unsorted/144bdfda0.h"
#include "unsorted/144bdfdc0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e52850.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145b36040.h"
#include "unsorted/145dc3530.h"

void sub_141267370(struct s_141267370_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        v3 = (void *)(v2 + ((uint64_t)(a2 >> 5) << 2));
        if ((*(uint32_u *)(v3 + 16) >> (a2 & 0x1f)) & 1) {
            if (a3 != 0) {
                return;
            }
        } else if ((uint8_t)((*(uint32_u *)(v3 + 156) & ((uint32_t)1 << ((uint8_t)a2 & 0x1f))) != 0) == a3) {
            return;
        }
    }
    if ((uint8_t)sub_141267470(v1, a1->f0xe8_32, a2) == 0) {
        return;
    }
    v4 = sub_141267430(a1);
    if (v4 == 0) {
        return;
    }
    v5 = v4 + ((uint64_t)(a2 >> 5) << 2) + 16;
    v6 = ((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3;
    *(uint32_u *)v5 = (*(uint32_u *)v5 & ~((uint32_t)1 << (a2 & 0x1f))) | v6;
    ((void (*)(FD_ANYARGS))sub_1412674e0)(a1, a2, a3, v6); return;
}

void *sub_141267430(struct s_141267430_0 *a1)
{
    struct s_141267430_32 *v1;

    v1 = (struct s_141267430_32 *)sub_144ef6280(a1->f0x9c_32);
    if (v1 == NULL) {
        v1 = (struct s_141267430_32 *)sub_145dc3530(*(uint64_u *)&g_14ab56e30, a1);
        if (v1 == NULL) {
            return NULL;
        }
    }
    v1->f0x218_8 = v1->f0x218_8 | 1;
    return (void *)v1;
}

int8_t sub_141267470(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_144bdfd40(a3) != 0) {
        v1 = sub_144e52850(a1);
        if ((((uint8_t)v1 ^ 1) | (uint8_t)sub_144bdfd70(a3)) == 1) {
            if (((uint8_t)v1 | (uint8_t)sub_144bdfda0(a3)) == 1) {
                v2 = sub_144bdfdc0(a3);
                return ((a2 & 0x380000) == 0x180000) | (uint8_t)v2;
            }
        }
    }
    return 0;
}

void sub_1412674e0(struct s_1412674e0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1412674e0_34 *v1;
    void *v2;
    struct s_1412674e0_32 *v3;
    uint64_t v4;

    if (a2 == 505) {
        v1 = (struct s_1412674e0_34 *)sub_144da6540(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)v1->f0x10b8_64;
            if (v2 != NULL) {
                sub_145b362b0(v2 + 3288); return;
            }
        }
    } else {
        if (a2 == 200) {
            sub_14157b6c0(a1, 4, a3); return;
        }
        if (a2 == 130 && a3 != 0) {
            v3 = *(ptr_u *)&g_14ab760a0;
            v4 = sub_144fa1860(a1->f0x9c_32);
            sub_140916c10(*(uint64_u *)(v3->f0x440_64 + 1288), v4); return;
        }
    }
    return;
}
