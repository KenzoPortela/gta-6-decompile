#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a80190.h"
#include "unsorted/140007980.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140162d80.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1406c0ee0.h"
#include "unsorted/140c6baf0.h"
#include "unsorted/140dde750.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/140fdaf20.h"
#include "unsorted/1411d8c10.h"
#include "unsorted/1411fdb00.h"
#include "unsorted/14131a2e0.h"
#include "unsorted/14172cfe0.h"
#include "unsorted/14174a940.h"
#include "unsorted/141804790.h"
#include "unsorted/141895e90.h"
#include "unsorted/141904380.h"
#include "unsorted/14190e0a0.h"
#include "unsorted/141972920.h"
#include "unsorted/141f71410.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/14241d4a0.h"
#include "unsorted/14241d590.h"
#include "unsorted/1424278e0.h"
#include "unsorted/142427c00.h"
#include "unsorted/142427cd0.h"
#include "unsorted/142427d60.h"
#include "unsorted/142427e80.h"
#include "unsorted/142428130.h"
#include "unsorted/142428e40.h"
#include "unsorted/142429d40.h"
#include "unsorted/142429e20.h"
#include "unsorted/142429f10.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1450dd6d0.h"
#include "unsorted/1452713f0.h"
#include "unsorted/1455292f0.h"
#include "unsorted/14592d080.h"

struct class_1461ddc20 *sub_145a80190(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct class_1461ddc20 *v19;

    sub_145a80680(((struct s_14065f9a0_0 *)(&g_149dbbd80)));
    v1 = sub_145a80570(((struct s_14065f9a0_0 *)(&g_149dbbd80)), 0x461e92af, 0);
    v2 = sub_1450dd6d0(0xfffffffd);
    sub_145a80570(((struct s_14065f9a0_0 *)(&g_149dbbd80)), (uint32_t)v2, v1);
    v3 = sub_145a80900(0xdd9382de, 0);
    v4 = sub_1450dd6d0(261);
    sub_145a80900((uint32_t)v4, v3);
    v5 = sub_145a80a20(0x9218d2f8, 0);
    v6 = sub_1450dd6d0(225);
    sub_145a80a20((uint32_t)v6, v5);
    v7 = sub_145a80d80(0xf48be66a, 0);
    v8 = sub_1450dd6d0(224);
    sub_145a80d80((uint32_t)v8, v7);
    v9 = sub_145a80b40(0x439a2ae5, 0);
    v10 = sub_1450dd6d0(221);
    sub_145a80b40((uint32_t)v10, v9);
    v11 = sub_145a80eb0(0x3b8f078a, 0);
    v12 = sub_1450dd6d0(222);
    sub_145a80eb0((uint32_t)v12, v11);
    v13 = sub_145a80fe0(0x4ace140a, 0);
    v14 = sub_1450dd6d0(223);
    sub_145a80fe0((uint32_t)v14, v13);
    sub_145a80c60((uint32_t)v2, sub_145a80c60(0x2d898a9, 0));
    v15 = sub_145a80350(((struct s_14065f9a0_0 *)(&g_149dbbd80)), 0xcadd9676, 0);
    v16 = sub_1450dd6d0(231);
    sub_145a80350(((struct s_14065f9a0_0 *)(&g_149dbbd80)), (uint32_t)v16, v15);
    v17 = sub_145a80460(((struct s_14065f9a0_0 *)(&g_149dbbd80)), 0x71f61f62, 0);
    v18 = sub_1450dd6d0(232);
    sub_145a80460(((struct s_14065f9a0_0 *)(&g_149dbbd80)), (uint32_t)v18, v17);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1475a45c8)), 0xc0070ccc);
    v19 = (struct class_1461ddc20 *)sub_14592d210(0xf48be66a, ((uint64_t)(sub_141f71410)), 16, (uint8_t)*(uint32_u *)(*(uint64_u *)&g_1475a4640 + 12));
    *(ptr_u *)&g_148fe6480 = v19;
    return v19;
}

uint64_t sub_145a80350(struct s_145a80350_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    if ((uint32_t)sub_1455292f0(a1->f0x10_32, ((void *)(a1->f0x18_64)), a2) != -1) {
        return a3;
    }
    if (a3 == 0) {
        a3 = ((uint64_t)(sub_145a80410()));
        v1 = a1->f0x4_32;
        if (v1 == a1->f0x0_32) {
            sub_140fdaec0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = a1->f0x4_32;
        } else {
            v2 = v1;
        }
        v3 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v2 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a3;
    }
    sub_141972920(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    if (*(uint8_t *)&local_38[16] == 1) {
        v4 = *(uint32_u *)&local_38[12];
        v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_38);
        *(uint32_u *)(v5 + 16) = a2;
        *(uint64_u *)(v5 + 24) = a3;
    }
    return a3;
}

struct class_1461df0f0 *sub_145a80410(void)
{
    struct class_1461df0f0 *v1;

    if (*(uint64_u *)&g_1475a0b30 == 0) {
        sub_145a81310();
    }
    v1 = (struct class_1461df0f0 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        ((struct class_1461d20e0 *)((struct class_1461d20e0 *)v1))->ctor_2();
        v1->vt = ((struct class_1461df0f0_vtbl *)((void *)&g_1461df0f0));
    }
    return v1;
}

uint64_t sub_145a80460(struct s_145a80460_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    if ((uint32_t)sub_1455292f0(a1->f0x10_32, ((void *)(a1->f0x18_64)), a2) != -1) {
        return a3;
    }
    if (a3 == 0) {
        a3 = ((uint64_t)(sub_145a80520()));
        v1 = a1->f0x4_32;
        if (v1 == a1->f0x0_32) {
            sub_140fdaec0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = a1->f0x4_32;
        } else {
            v2 = v1;
        }
        v3 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v2 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a3;
    }
    sub_141972920(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    if (*(uint8_t *)&local_38[16] == 1) {
        v4 = *(uint32_u *)&local_38[12];
        v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_38);
        *(uint32_u *)(v5 + 16) = a2;
        *(uint64_u *)(v5 + 24) = a3;
    }
    return a3;
}

struct class_1461df000 *sub_145a80520(void)
{
    struct class_1461df000 *v1;

    if (*(uint64_u *)&g_1475a0920 == 0) {
        sub_145a81290();
    }
    v1 = (struct class_1461df000 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        ((struct class_1461d20e0 *)((struct class_1461d20e0 *)v1))->ctor_2();
        v1->vt = ((struct class_1461df000_vtbl *)((void *)&g_1461df000));
    }
    return v1;
}

uint64_t sub_145a80570(struct s_145a80570_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    if ((uint32_t)sub_1455292f0(a1->f0x10_32, ((void *)(a1->f0x18_64)), a2) != -1) {
        return a3;
    }
    if (a3 == 0) {
        a3 = ((uint64_t)(sub_145a80630()));
        v1 = a1->f0x4_32;
        if (v1 != a1->f0x0_32) {
            v2 = v1;
        } else {
            sub_140fdaec0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = a1->f0x4_32;
        }
        v3 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v2 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a3;
    }
    sub_141972920(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    if (*(uint8_t *)&local_38[16] == 1) {
        v4 = *(uint32_u *)&local_38[12];
        v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_38);
        *(uint32_u *)(v5 + 16) = a2;
        *(uint64_u *)(v5 + 24) = a3;
    }
    return a3;
}

struct class_14662f9a0 *sub_145a80630(void)
{
    struct class_14662f9a0 *v1;

    if (*(uint64_u *)&g_149e2ff60 == 0) {
        sub_145a81690();
    }
    v1 = (struct class_14662f9a0 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        ((struct class_1461d20e0 *)((struct class_1461d20e0 *)v1))->ctor_2();
        v1->vt = ((struct class_14662f9a0_vtbl *)((void *)&g_14662f9a0));
    }
    return v1;
}

void sub_145a80680(struct s_145a806e0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_145a806e0(a1, 0x1dceb1d9, 0);
    v2 = sub_1450dd6d0(0xfffffffd);
    sub_145a806e0(a1, (uint32_t)v2, v1);
    v3 = sub_145a807f0(a1, 0xcff74a31, 0);
    v4 = sub_1450dd6d0(242);
    sub_145a807f0(a1, (uint32_t)v4, v3); return;
}

uint64_t sub_145a806e0(struct s_145a806e0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    if ((uint32_t)sub_1455292f0(a1->f0x10_32, ((void *)(a1->f0x18_64)), a2) != -1) {
        return a3;
    }
    if (a3 == 0) {
        a3 = ((uint64_t)(sub_145a807a0()));
        v1 = a1->f0x4_32;
        if (v1 != a1->f0x0_32) {
            v2 = v1;
        } else {
            sub_140fdaec0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = a1->f0x4_32;
        }
        v3 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v2 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a3;
    }
    sub_141972920(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    if (*(uint8_t *)&local_38[16] == 1) {
        v4 = *(uint32_u *)&local_38[12];
        v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_38);
        *(uint32_u *)(v5 + 16) = a2;
        *(uint64_u *)(v5 + 24) = a3;
    }
    return a3;
}

struct class_1461de290 *sub_145a807a0(void)
{
    struct class_1461de290 *v1;

    if (*(uint64_u *)&g_14758fc38 == 0) {
        sub_145a81110();
    }
    v1 = (struct class_1461de290 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        ((struct class_1461d20e0 *)((struct class_1461d20e0 *)v1))->ctor_2();
        v1->vt = ((struct class_1461de290_vtbl *)((void *)&g_1461de290));
    }
    return v1;
}

uint64_t sub_145a807f0(struct s_145a807f0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    if ((uint32_t)sub_1455292f0(a1->f0x10_32, ((void *)(a1->f0x18_64)), a2) != -1) {
        return a3;
    }
    if (a3 == 0) {
        a3 = ((uint64_t)(sub_145a808b0()));
        v1 = a1->f0x4_32;
        if (v1 != a1->f0x0_32) {
            v2 = v1;
        } else {
            sub_140fdaec0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = a1->f0x4_32;
        }
        v3 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v2 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a3;
    }
    sub_141972920(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    if (*(uint8_t *)&local_38[16] == 1) {
        v4 = *(uint32_u *)&local_38[12];
        v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_38);
        *(uint32_u *)(v5 + 16) = a2;
        *(uint64_u *)(v5 + 24) = a3;
    }
    return a3;
}

struct class_1461de3e0 *sub_145a808b0(void)
{
    struct class_1461de3e0 *v1;

    if (*(uint64_u *)&g_14759a450 == 0) {
        sub_145a81190();
    }
    v1 = (struct class_1461de3e0 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        ((struct class_1461d20e0 *)((struct class_1461d20e0 *)v1))->ctor_2();
        v1->vt = ((struct class_1461de3e0_vtbl *)((void *)&g_1461de3e0));
    }
    return v1;
}

uint64_t sub_145a80900(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a1;
    if ((uint32_t)sub_1455292f0(*(uint32_u *)&g_149dbbd90, ((void *)(*(uint64_u *)&g_149dbbd98)), a1) != -1) {
        return a2;
    }
    if (a2 == 0) {
        a2 = ((uint64_t)(sub_145a809d0()));
        v1 = *(uint32_u *)&g_149dbbd84;
        if (v1 != *(uint32_u *)&g_149dbbd80) {
            v2 = v1;
        } else {
            sub_140fdaec0(((struct s_14065f9a0_0 *)(&g_149dbbd80)), (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = *(uint32_u *)&g_149dbbd84;
        }
        v3 = *(ptr_u *)&g_149dbbd88;
        *(uint32_u *)&g_149dbbd84 = v2 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    sub_141972920(((struct s_140003fc0_0 *)(&g_149dbbd90)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v4 = *(uint32_u *)&local_30[12];
        v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_30);
        *(uint32_u *)(v5 + 16) = a1;
        *(uint64_u *)(v5 + 24) = a2;
    }
    return a2;
}

struct class_1461df1f0 *sub_145a809d0(void)
{
    struct class_1461df1f0 *v1;

    if (*(uint64_u *)&g_1475a4600 == 0) {
        sub_145a81610();
    }
    v1 = (struct class_1461df1f0 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        ((struct class_1461d20e0 *)((struct class_1461d20e0 *)v1))->ctor_2();
        v1->vt = ((struct class_1461df1f0_vtbl *)((void *)&g_1461df1f0));
    }
    return v1;
}

uint64_t sub_145a80a20(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a1;
    if ((uint32_t)sub_1455292f0(*(uint32_u *)&g_149dbbd90, ((void *)(*(uint64_u *)&g_149dbbd98)), a1) != -1) {
        return a2;
    }
    if (a2 == 0) {
        a2 = ((uint64_t)(sub_145a80af0()));
        v1 = *(uint32_u *)&g_149dbbd84;
        if (v1 != *(uint32_u *)&g_149dbbd80) {
            v2 = v1;
        } else {
            sub_140fdaec0(((struct s_14065f9a0_0 *)(&g_149dbbd80)), (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = *(uint32_u *)&g_149dbbd84;
        }
        v3 = *(ptr_u *)&g_149dbbd88;
        *(uint32_u *)&g_149dbbd84 = v2 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    sub_141972920(((struct s_140003fc0_0 *)(&g_149dbbd90)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v4 = *(uint32_u *)&local_30[12];
        v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_30);
        *(uint32_u *)(v5 + 16) = a1;
        *(uint64_u *)(v5 + 24) = a2;
    }
    return a2;
}

struct class_1461df220 *sub_145a80af0(void)
{
    struct class_1461df220 *v1;

    if (*(uint64_u *)&g_1475a4620 == 0) {
        sub_145a81590();
    }
    v1 = (struct class_1461df220 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        ((struct class_1461d20e0 *)((struct class_1461d20e0 *)v1))->ctor_2();
        v1->vt = ((struct class_1461df220_vtbl *)((void *)&g_1461df220));
    }
    return v1;
}

uint64_t sub_145a80b40(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a1;
    if ((uint32_t)sub_1455292f0(*(uint32_u *)&g_149dbbd90, ((void *)(*(uint64_u *)&g_149dbbd98)), a1) != -1) {
        return a2;
    }
    if (a2 == 0) {
        a2 = ((uint64_t)(sub_145a80c10()));
        v1 = *(uint32_u *)&g_149dbbd84;
        if (v1 != *(uint32_u *)&g_149dbbd80) {
            v2 = v1;
        } else {
            sub_140fdaec0(((struct s_14065f9a0_0 *)(&g_149dbbd80)), (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = *(uint32_u *)&g_149dbbd84;
        }
        v3 = *(ptr_u *)&g_149dbbd88;
        *(uint32_u *)&g_149dbbd84 = v2 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    sub_141972920(((struct s_140003fc0_0 *)(&g_149dbbd90)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v4 = *(uint32_u *)&local_30[12];
        v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_30);
        *(uint32_u *)(v5 + 16) = a1;
        *(uint64_u *)(v5 + 24) = a2;
    }
    return a2;
}

struct class_1461df280 *sub_145a80c10(void)
{
    struct class_1461df280 *v1;

    if (*(uint64_u *)&g_1475a4730 == 0) {
        sub_145a81490();
    }
    v1 = (struct class_1461df280 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        ((struct class_1461d20e0 *)((struct class_1461d20e0 *)v1))->ctor_2();
        v1->vt = ((struct class_1461df280_vtbl *)((void *)&g_1461df280));
    }
    return v1;
}

uint64_t sub_145a80c60(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a1;
    if ((uint32_t)sub_1455292f0(*(uint32_u *)&g_149dbbd90, ((void *)(*(uint64_u *)&g_149dbbd98)), a1) != -1) {
        return a2;
    }
    if (a2 == 0) {
        a2 = ((uint64_t)(sub_145a80d30()));
        v1 = *(uint32_u *)&g_149dbbd84;
        if (v1 != *(uint32_u *)&g_149dbbd80) {
            v2 = v1;
        } else {
            sub_140fdaec0(((struct s_14065f9a0_0 *)(&g_149dbbd80)), (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = *(uint32_u *)&g_149dbbd84;
        }
        v3 = *(ptr_u *)&g_149dbbd88;
        *(uint32_u *)&g_149dbbd84 = v2 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    sub_141972920(((struct s_140003fc0_0 *)(&g_149dbbd90)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v4 = *(uint32_u *)&local_30[12];
        v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_30);
        *(uint32_u *)(v5 + 16) = a1;
        *(uint64_u *)(v5 + 24) = a2;
    }
    return a2;
}

struct class_1461df310 *sub_145a80d30(void)
{
    struct class_1461df310 *v1;

    if (*(uint64_u *)&g_147591628 == 0) {
        sub_145a81210();
    }
    v1 = (struct class_1461df310 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        ((struct class_1461d20e0 *)((struct class_1461d20e0 *)v1))->ctor_2();
        v1->vt = ((struct class_1461df310_vtbl *)((void *)&g_1461df310));
    }
    return v1;
}

uint64_t sub_145a80d80(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a1;
    if ((uint32_t)sub_1455292f0(*(uint32_u *)&g_149dbbd90, ((void *)(*(uint64_u *)&g_149dbbd98)), a1) != -1) {
        return a2;
    }
    if (a2 == 0) {
        a2 = ((uint64_t)(sub_145a80e60()));
        v1 = *(uint32_u *)&g_149dbbd84;
        if (v1 == *(uint32_u *)&g_149dbbd80) {
            sub_140fdaec0(((struct s_14065f9a0_0 *)(&g_149dbbd80)), (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = *(uint32_u *)&g_149dbbd84;
        } else {
            v2 = v1;
        }
        v3 = *(ptr_u *)&g_149dbbd88;
        *(uint32_u *)&g_149dbbd84 = v2 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    sub_141972920(((struct s_140003fc0_0 *)(&g_149dbbd90)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v4 = *(uint32_u *)&local_30[12];
        v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_30);
        *(uint32_u *)(v5 + 16) = a1;
        *(uint64_u *)(v5 + 24) = a2;
    }
    return a2;
}

struct class_1461df250 *sub_145a80e60(void)
{
    struct class_1461df250 *v1;

    if (*(uint64_u *)&g_1475a4640 == 0) {
        sub_145a81510();
    }
    v1 = (struct class_1461df250 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        ((struct class_1461d20e0 *)((struct class_1461d20e0 *)v1))->ctor_2();
        v1->vt = ((struct class_1461df250_vtbl *)((void *)&g_1461df250));
    }
    return v1;
}

uint64_t sub_145a80eb0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a1;
    if ((uint32_t)sub_1455292f0(*(uint32_u *)&g_149dbbd90, ((void *)(*(uint64_u *)&g_149dbbd98)), a1) != -1) {
        return a2;
    }
    if (a2 == 0) {
        a2 = ((uint64_t)(sub_145a80f90()));
        v1 = *(uint32_u *)&g_149dbbd84;
        if (v1 == *(uint32_u *)&g_149dbbd80) {
            sub_140fdaec0(((struct s_14065f9a0_0 *)(&g_149dbbd80)), (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = *(uint32_u *)&g_149dbbd84;
        } else {
            v2 = v1;
        }
        v3 = *(ptr_u *)&g_149dbbd88;
        *(uint32_u *)&g_149dbbd84 = v2 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    sub_141972920(((struct s_140003fc0_0 *)(&g_149dbbd90)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v4 = *(uint32_u *)&local_30[12];
        v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_30);
        *(uint32_u *)(v5 + 16) = a1;
        *(uint64_u *)(v5 + 24) = a2;
    }
    return a2;
}

struct class_1461df2b0 *sub_145a80f90(void)
{
    struct class_1461df2b0 *v1;

    if (*(uint64_u *)&g_1475a4750 == 0) {
        sub_145a81410();
    }
    v1 = (struct class_1461df2b0 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        ((struct class_1461d20e0 *)((struct class_1461d20e0 *)v1))->ctor_2();
        v1->vt = ((struct class_1461df2b0_vtbl *)((void *)&g_1461df2b0));
    }
    return v1;
}

uint64_t sub_145a80fe0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a1;
    if ((uint32_t)sub_1455292f0(*(uint32_u *)&g_149dbbd90, ((void *)(*(uint64_u *)&g_149dbbd98)), a1) != -1) {
        return a2;
    }
    if (a2 == 0) {
        a2 = ((uint64_t)(sub_145a810c0()));
        v1 = *(uint32_u *)&g_149dbbd84;
        if (v1 == *(uint32_u *)&g_149dbbd80) {
            sub_140fdaec0(((struct s_14065f9a0_0 *)(&g_149dbbd80)), (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = *(uint32_u *)&g_149dbbd84;
        } else {
            v2 = v1;
        }
        v3 = *(ptr_u *)&g_149dbbd88;
        *(uint32_u *)&g_149dbbd84 = v2 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    sub_141972920(((struct s_140003fc0_0 *)(&g_149dbbd90)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v4 = *(uint32_u *)&local_30[12];
        v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_30);
        *(uint32_u *)(v5 + 16) = a1;
        *(uint64_u *)(v5 + 24) = a2;
    }
    return a2;
}

struct class_1461df2e0 *sub_145a810c0(void)
{
    struct class_1461df2e0 *v1;

    if (*(uint64_u *)&g_1475a4770 == 0) {
        sub_145a81390();
    }
    v1 = (struct class_1461df2e0 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        ((struct class_1461d20e0 *)((struct class_1461d20e0 *)v1))->ctor_2();
        v1->vt = ((struct class_1461df2e0_vtbl *)((void *)&g_1461df2e0));
    }
    return v1;
}

void sub_145a81110(void)
{
    struct s_145a81110_32 *v1;
    struct s_145a81110_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145a81110_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xdee57fe7, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 104);
    }
    v4 = local_10;
    *(ptr_u *)&g_14758fc38 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145a81190(void)
{
    struct s_145a81190_32 *v1;
    struct s_145a81190_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145a81190_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x78d282bc, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 160);
    }
    v4 = local_10;
    *(ptr_u *)&g_14759a450 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145a81210(void)
{
    struct s_145a81210_32 *v1;
    struct s_145a81210_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145a81210_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x8efbd1ec, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 168);
    }
    v4 = local_10;
    *(ptr_u *)&g_147591628 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145a81290(void)
{
    struct s_145a81290_32 *v1;
    struct s_145a81290_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145a81290_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xed384d06, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 128);
    }
    v4 = local_10;
    *(ptr_u *)&g_1475a0920 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145a81310(void)
{
    struct s_145a81310_32 *v1;
    struct s_145a81310_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145a81310_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x39cb6875, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 2416);
    }
    v4 = local_10;
    *(ptr_u *)&g_1475a0b30 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145a81390(void)
{
    struct s_145a81390_32 *v1;
    struct s_145a81390_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145a81390_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xbd30c7b0, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 176);
    }
    v4 = local_10;
    *(ptr_u *)&g_1475a4770 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145a81410(void)
{
    struct s_145a81410_32 *v1;
    struct s_145a81410_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145a81410_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x40f312fc, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 104);
    }
    v4 = local_10;
    *(ptr_u *)&g_1475a4750 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145a81490(void)
{
    struct s_145a81490_32 *v1;
    struct s_145a81490_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145a81490_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x83212dad, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 472);
    }
    v4 = local_10;
    *(ptr_u *)&g_1475a4730 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145a81510(void)
{
    struct s_145a81510_32 *v1;
    struct s_145a81510_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145a81510_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x16708ddd, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 288);
    }
    v4 = local_10;
    *(ptr_u *)&g_1475a4640 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145a81590(void)
{
    struct s_145a81590_32 *v1;
    struct s_145a81590_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145a81590_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x8296533a, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 3936);
    }
    v4 = local_10;
    *(ptr_u *)&g_1475a4620 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145a81610(void)
{
    struct s_145a81610_32 *v1;
    struct s_145a81610_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145a81610_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xd157fc58, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 104);
    }
    v4 = local_10;
    *(ptr_u *)&g_1475a4600 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145a81690(void)
{
    struct s_145a81690_32 *v1;
    struct s_145a81690_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145a81690_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xe132841, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 0x7180);
    }
    v4 = local_10;
    *(ptr_u *)&g_149e2ff60 = v1;
    sub_144fd9d80(v4);
    return;
}
