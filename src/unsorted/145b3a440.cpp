#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b3a440.h"
#include "unsorted/140007980.h"
#include "unsorted/14003afa0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140c6baf0.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/14131a2e0.h"
#include "unsorted/141895e90.h"
#include "unsorted/1418e4bc0.h"
#include "unsorted/141972920.h"
#include "unsorted/142456d80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1455292f0.h"

uint64_t sub_145b3a440(struct s_145b3a440_0 *a1, uint32_t a2, uint64_t a3)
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
        a3 = ((uint64_t)(sub_145b3a500()));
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

struct class_1465ab7b0 *sub_145b3a500(void)
{
    struct class_1465ab7b0 *v1;

    if (*(uint64_u *)&g_1499fc8f8 == 0) {
        sub_145b3a550();
    }
    v1 = (struct class_1465ab7b0 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        ((struct class_1461d20e0 *)((struct class_1461d20e0 *)v1))->ctor_2();
        v1->vt = ((struct class_1465ab7b0_vtbl *)((void *)&g_1465ab7b0));
    }
    return v1;
}

void sub_145b3a550(void)
{
    struct s_145b3a550_32 *v1;
    struct s_145b3a550_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145b3a550_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x6de9227d, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 5088);
    }
    v4 = local_10;
    *(ptr_u *)&g_1499fc8f8 = v1;
    sub_144fd9d80(v4);
    return;
}
