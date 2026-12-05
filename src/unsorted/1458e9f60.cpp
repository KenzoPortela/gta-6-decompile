#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e9f60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/140070400.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1416a6520.h"
#include "unsorted/1417a1130.h"
#include "unsorted/141abda30.h"
#include "unsorted/1430a9dd0.h"
#include "unsorted/1430bdd00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1455060a0.h"

struct class_1463c9590 *class_1463c9590::deleting_dtor(uint32_t a2)
{
    struct s_1458e9f60_32 *v1;

    sub_1458e9fb0(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_1458e9fb0(struct class_1463c9590 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1430aae70_0 *v3;
    struct s_1458e9fb0_32 *v4;
    uint32_t v5, v6, v8, v9, v11, v12;
    struct s_1458e9fb0_33 *v7;
    struct s_1458e9fb0_34 *v10;

    a1->f0x328_64 = 2;
    v1 = (struct s_1450cb0e0_0 *)a1->f0x2d8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 728);
    }
    a1->f0x2d8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x2d0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 720);
    }
    a1->f0x2d0_64 = 0;
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)a1)) + 616)));
    v3 = (struct s_1430aae70_0 *)a1->f0x260_64;
    if (v3 != NULL) {
        sub_1430aae70(v3);
        sub_144d9c130(((uint64_t)(v3)));
    }
    v4 = (struct s_1458e9fb0_32 *)a1->f0x258_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v7 = (struct s_1458e9fb0_33 *)a1->f0x248_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = v7->f0xc_32;
            v7->f0xc_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    v10 = (struct s_1458e9fb0_34 *)a1->f0x238_64;
    if (v10 != NULL) {
        v11 = v10->f0x8_32;
        v10->f0x8_32 = v11 - 1;
        if (v11 == 1) {
            VCALL(v10, 1)(v10);
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        }
    }
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
