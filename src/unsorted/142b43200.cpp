#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b43200.h"
#include "unsorted/140d898d0.h"
#include "unsorted/1420ab780.h"
#include "unsorted/142b42410.h"
#include "unsorted/142b434b0.h"
#include "unsorted/143629420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0780.h"

void sub_142b43200(void)
{
    struct s_142b43470_0 *v1;

    v1 = (struct s_142b43470_0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        sub_142b43470(v1);
    }
    return;
}

void sub_142b43230(uint64_t a1, struct s_142b43470_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b43470(a2); return;
}

void sub_142b43240(uint64_t a1, struct s_142b43240_1 *a2)
{
    uint16_t v1, v4;
    struct s_142b43240_32 *v2, *v3;
    uint64_t v5, v6;

    ((struct class_14647ae90 *)((struct class_14647ae90 *)((uint64_t)a2 + 32)))->dtor();
    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142b43240_32 *)a2->f0x10_64;
    v3 = v2;
    do {
        v4 = v3->f0x52_16;
        if (v4 == 0) goto continue_b7;
        v5 = v3->f0x48_64;
        v6 = 16;
        for (;;) {
            sub_142b432f0(((struct s_142b432f0_0 *)(v5 + v6)));
            if ((uint64_t)v4 * 0xfffffffffffffe90 + v6 != -352) {
                v6 = v6 + 368;
            } else {
                break;
            }
        }
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b7:
        v3 = ((struct s_142b43240_32 *)(((char *)((void *)v3)) + 88));
    } while ((uint64_t)v3 != (uint64_t)v1 * 88 + (uint64_t)v2);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_142b432f0(struct s_142b432f0_0 *a1)
{
    struct s_142b433c0_0 *v1;
    struct s_142b433c0_0 *v2;
    struct s_142b433c0_0 *v3;
    uint64_t v4;

    v1 = (struct s_142b433c0_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_142b433c0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = (struct s_142b433c0_0 *)a1->f0x38_64;
    if (v2 != NULL) {
        sub_142b433c0(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    v3 = (struct s_142b433c0_0 *)a1->f0x40_64;
    if (v3 != NULL) {
        sub_142b433c0(v3);
        sub_144d9c130(((uint64_t)(v3)));
    }
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 288)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 240)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 184)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 152)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 104)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 72)));
    if (a1->f0x2a_16 != 0) {
        v4 = a1->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void sub_142b433c0(struct s_142b433c0_0 *a1)
{
    uint16_t v1, v3, v5, v7;
    uint64_t v2, v6, v9, v10;
    void *v4, *v8;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x8_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x18_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(a1->f0x10_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = a1->f0x18_16;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    if (a1->f0x1a_16 != 0) {
        v9 = a1->f0x10_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0xa_16 != 0) {
        v10 = a1->f0x0_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

struct s_142b43470_0 *sub_142b43470(struct s_142b43470_0 *a1)
{
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    ((struct class_146333660 *)((struct class_146333660 *)((uint64_t)a1 + 32)))->ctor();
    a1->f0x0_32 = 0xe2e6a20d;
    return a1;
}
