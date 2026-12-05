#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589d630.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14006d200.h"
#include "unsorted/140151590.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140acd520.h"
#include "unsorted/141baf980.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144f21090.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1456a9570.h"
#include "unsorted/1457e4460.h"

void sub_14589d630(struct s_14589d630_0 *a1, uint32_t a2, struct s_14589d800_0 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 4) << 1)) = 0xffff;
    sub_14589d7a0(a3); return;
}

void sub_14589d6c0(struct s_14589d6c0_0 *a1, struct s_14589d6c0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_146543510 *)((struct class_146543510 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_14589d710(struct s_14589d710_0 *a1, uint64_t a2)
{
    sub_14589d760(a1->f0x4_32, ((struct s_14589d760_1 *)(a1->f0x8_64)), a2); return;
}

void class_146543510::vf2()
{
    sub_14589d750(this);
    sub_141baf980(((struct s_140162420_0 *)(this)), 0); return;
}

void sub_14589d750(struct s_14589d750_0 *a1)
{
    a1->f0x28_8 = 1;
    return;
}

void sub_14589d760(int32_t a1, struct s_14589d760_1 *a2, uint64_t a3)
{
    struct s_14589d760_32 *v1;
    struct s_14589d760_33 *v2;
    uint32_t v3;

    if (a1 >= 181) {
        v1 = (struct s_14589d760_32 *)a2->f0x5a0_64;
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499fed00));
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_14589d7a0(struct s_14589d800_0 *a1)
{
    uint64_t v1;
    struct s_14589d7a0_32 *v2;

    v1 = sub_144f21090(a1, 180);
    if (a1 != NULL && (uint8_t)v1 == 0) {
        sub_14589d800(a1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fed00));
        sub_1455060a0(v2, a1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, a1); return;
        }
    }
    return;
}

void sub_14589d800(struct s_14589d800_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    v1 = (struct s_1450cb0e0_0 *)a1->f0xd0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 208);
    }
    a1->f0xd0_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0xc8_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 200);
    }
    a1->f0xc8_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0xc0_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 192);
    }
    a1->f0xc0_64 = 0;
    a1->f0x30_64 = 15;
    return;
}
