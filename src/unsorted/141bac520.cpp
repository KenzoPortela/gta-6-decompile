#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bac520.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140062b90.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/1403dbdb0.h"
#include "unsorted/1403dbdf0.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/141851ad0.h"
#include "unsorted/141a2f870.h"
#include "unsorted/144f97130.h"
#include "unsorted/14534f080.h"

void sub_141bac520(struct s_141bac520_0 *a1, struct s_140dcf790_0 *a2, struct s_141bac520_2 *a3)
{
    uint64_t v1;
    struct s_141bac520_32 *v2, *v3, *v8;
    uint32_t v4, v5, v9, v10;
    void *v6;
    struct s_1403dbfb0_0 *v7;

    sub_141a2fbc0(((struct class_1463b6720 *)(a1->f0x2c0_64)));
    v1 = a3->f0x0_64;
    if (v1 != 0) {
        if (a1->f0x2b0_64 != v1) {
            v2 = (struct s_141bac520_32 *)a3->f0x8_64;
            v3 = (struct s_141bac520_32 *)a1->f0x2b8_64;
            if (v3 != NULL) {
                v4 = v3->f0x8_32;
                v3->f0x8_32 = v4 - 1;
                if (v4 == 1) {
                    VCALL(v3, 1)(v3);
                    v5 = v3->f0xc_32;
                    v3->f0xc_32 = v5 - 1;
                    if (v5 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            a1->f0x2b0_64 = v1;
            a1->f0x2b8_64 = (uint64_t)v2;
            if (v2 != NULL) {
                v2->f0x8_32 = v2->f0x8_32 + 1;
            }
        }
        v6 = (void *)sub_140dcf790(a2);
        if (v6 != NULL) {
            v7 = (struct s_1403dbfb0_0 *)sub_141bac630(a1);
            if (v7 != NULL) {
                sub_1403dbdb0(v6, v7, 0, 2);
            }
        }
    }
    v8 = (struct s_141bac520_32 *)a3->f0x8_64;
    if (v8 != NULL) {
        v9 = v8->f0x8_32;
        v8->f0x8_32 = v9 - 1;
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = v8->f0xc_32;
            v8->f0xc_32 = v10 - 1;
            if (v10 == 1) {
                VCALL(v8, 2)(v8); return;
            }
        }
    }
    return;
}

void *sub_141bac630(struct s_141bac630_0 *a1)
{
    struct class_1463cc520 *v1;

    v1 = (struct class_1463cc520 *)a1->f0x2c0_64;
    if (v1 == NULL) {
        v1 = (struct class_1463cc520 *)sub_144f97130(40);
        if (v1 != NULL) {
            ((struct class_146187b70 *)((struct class_146187b70 *)v1))->ctor_14();
            v1->vt = ((struct class_1463cc520_vtbl *)((void *)&g_1463cc520));
            v1->f0x20_64 = (uint64_t)a1;
        }
        a1->f0x2c0_64 = (uint64_t)v1;
    }
    return (void *)v1;
}
