#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141738d20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140094900.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14044e7e0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140e76630.h"
#include "unsorted/1412aedc0.h"
#include "unsorted/141496af0.h"
#include "unsorted/141739030.h"
#include "unsorted/141a1b690.h"
#include "unsorted/1421562a0.h"
#include "unsorted/144d34f80.h"
#include "unsorted/145282af0.h"
#include "unsorted/1453f0c50.h"
#include "unsorted/145490090.h"
#include "unsorted/145490100.h"

void sub_141738d20(uint64_t a1, uint64_t a2, struct s_141738d20_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6)
{
    sub_141738d40(((struct s_140d05190_34 *)(a3->f0x10_64)), a4, a5, ((struct s_14041fc70_0 *)(a6))); return;
}

void sub_141738d40(struct s_141738d40_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_141738e30_3 *a4)
{
    struct s_141738d40_32 *v1;
    struct class_146731200 *v2, *v4;
    uint64_t v3;
    uint32_t v5;
    uint32_t local_50;

    v1 = (struct s_141738d40_32 *)a1->f0x28_64;
    v2 = (struct class_146731200 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 == NULL) {
        v3 = (uint64_t)&local_50;
        v4 = NULL;
    } else {
        ((struct class_146731200 *)(v2))->ctor(v1);
        v3 = (uint64_t)&local_50;
        v4 = v2;
    }
    *(uint32_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v3)), v4);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_50)));
    v5 = local_50;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_50)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_50)));
        }
    }
    if ((void *)v2 != a1) {
        sub_141739030(((struct s_140e76630_0 *)(((char *)((void *)v2)) + 64)), ((struct s_141739030_1 *)(((char *)((void *)a1)) + 64)));
    }
    sub_141738e30(((struct s_140e76630_0 *)(((char *)((void *)v2)) + 64)), ((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), a3, a4);
    return;
}

void sub_141738e30(struct s_141738e30_0 *a1, struct s_1453f0c50_0 *a2, uint32_t a3, struct s_141738e30_3 *a4)
{
    uint64_t v1, v4;
    struct s_141738e30_32 *v2;
    struct s_141738e30_33 *v3;
    uint8_t local_38[16];

    if (a3 == 0) {
        return;
    }
    v1 = a3;
    do {
        v2 = (struct s_141738e30_32 *)a4->f0x10_64;
        v3 = (struct s_141738e30_33 *)sub_1453f0c50(a2, a4->f0x0_32, v2);
        if (v3->f0x90_32 != 7 || (v3->f0x88_8 & 0x20) != 0) {
            v4 = a1->f0x0_64;
            if (v4 != a1->f0x40_64) {
                a1->f0x10_64 = v4;
                *(ptr_u *)local_38 = ((char *)((void *)a1)) + 16;
                *(ptr_u *)&local_38[8] = a4;
                sub_144d35bd0(((char *)((void *)a1)) + 88, a1->f0x60_64, ((struct s_144d35bd0_2 *)(local_38)));
            } else {
                sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 56)), ((void *)(a1->f0x50_64)), v4 + 1);
                sub_1421562a0(((struct s_140057970_32 *)(a1->f0x38_64 + (a1->f0x40_64 << 5) - 32)), a4);
            }
            a1->f0x0_64 = a1->f0x0_64 + 1;
        } else {
            sub_141738f00(a1, ((struct s_140094bc0_1 *)(((char *)((void *)v2)) + 64)), v2->f0x40_64);
        }
        a4 = ((struct s_14041fc70_0 *)(((char *)((void *)a4)) + 32));
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

void sub_141738f00(struct s_141738f00_0 *a1, struct s_141738f00_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    struct s_141738f00_32 *v6;
    uint32_t v8;
    uint8_t local_50[16];

    v1 = a2->f0x0_64;
    v2 = a1->f0x0_64;
    if (v2 != a1->f0x40_64) {
        if (a3 == 0) {
            return;
        }
        v3 = 0;
        do {
            if (v1 == v3) {
                return;
            }
            a1->f0x10_64 = v2;
            v4 = ((uint64_t)(sub_140e76630(((struct s_140e76630_0 *)(a2)), v3)));
            *(ptr_u *)local_50 = ((char *)((void *)a1)) + 16;
            *(uint64_u *)&local_50[8] = v4;
            sub_144d35bd0(((char *)((void *)a1)) + 88, a1->f0x60_64, ((struct s_144d35bd0_2 *)(local_50)));
            v3 = v3 + 1;
            v2 = a1->f0x0_64 + 1;
            a1->f0x0_64 = v2;
        } while (a3 != v3);
    } else {
        if (a3 == 0) {
            a1->f0x0_64 = v2;
            return;
        }
        v5 = 0;
        do {
            v2 = a1->f0x40_64;
            if (v1 == v5) {
                a1->f0x0_64 = v2;
                return;
            }
            v6 = (struct s_141738f00_32 *)sub_140e76630(((struct s_140e76630_0 *)(a2)), v5);
            sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 56)), ((void *)(a1->f0x50_64)), v2 + 1);
            v7 = a1->f0x38_64 + (a1->f0x40_64 << 5);
            *(uint32_u *)(v7 - 32) = v6->f0x0_32;
            *(uint64_u *)(v7 - 24) = v6->f0x8_64;
            *(uint128_u *)(v7 - 16) = *(uint128_u *)(((char *)((void *)v6)) + 16);
            v8 = v6->f0x0_32;
            if ((v8 & 0x1e) <= 9) goto continue_b5;
            if ((v8 >> 9) & 1) {
                sub_140d069b0(((void *)(v6->f0x8_64)));
            } else {
                sub_145490100(v6);
            }
        continue_b5:
            v5 = v5 + 1;
        } while (a3 != v5);
        v2 = a1->f0x40_64;
        a1->f0x0_64 = v2;
    }
    return;
}
