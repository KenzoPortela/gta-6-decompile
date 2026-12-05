#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458070c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14006d200.h"
#include "unsorted/140151590.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140151770.h"
#include "unsorted/140188d30.h"
#include "unsorted/141a1b170.h"
#include "unsorted/141a7a360.h"
#include "unsorted/143cb2460.h"
#include "unsorted/144f21090.h"
#include "unsorted/1455060a0.h"

void sub_1458070c0(struct s_1458070c0_0 *a1, uint32_t a2, uint64_t a3)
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
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 25) << 1)) = 0xffff;
    sub_145807210(a3); return;
}

void sub_145807150(struct s_145807150_0 *a1, struct s_145807150_1 *a2)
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
    ((struct class_1465449e0 *)((struct class_1465449e0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_1465449e0::vf2()
{
    this->sub_141a1b170(); return;
}

void sub_1458071b0(struct s_1458071b0_0 *a1, uint64_t a2)
{
    sub_1458071d0(a1->f0x4_32, ((struct s_1458071d0_1 *)(a1->f0x8_64)), a2); return;
}

void sub_1458071d0(int32_t a1, struct s_1458071d0_1 *a2, uint64_t a3)
{
    struct s_1458071d0_32 *v1;
    struct s_1458071d0_33 *v2;
    uint32_t v3;

    if (a1 >= 202) {
        v1 = (struct s_1458071d0_32 *)a2->f0x648_64;
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2d8));
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_145807210(uint64_t a1)
{
    uint64_t v1;
    struct s_145807210_32 *v2;

    v1 = sub_144f21090(((void *)(a1)), 201);
    if (a1 != 0 && (uint8_t)v1 == 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab2d8));
        sub_1455060a0(v2, ((void *)(a1)));
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(a1))); return;
        }
    }
    return;
}
