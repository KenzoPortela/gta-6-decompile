#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d54d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140077470.h"
#include "unsorted/1402713e0.h"
#include "unsorted/14048dba0.h"
#include "unsorted/1404dfaa0.h"
#include "unsorted/1404e0270.h"
#include "unsorted/140759c40.h"
#include "unsorted/144e52860.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/1452d5720.h"
#include "unsorted/1452d5770.h"
#include "unsorted/1452d57b0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145647140.h"

void sub_1452d54d0(struct s_1452d54d0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1;
    uint64_t v2, v13, v14;
    int64_t v3;
    void *v4, *v6, *v8, *v9;
    struct s_1452d54d0_32 *v5;
    uint32_t v7, v11;
    struct s_1452d54d0_33 *v10;
    struct class_14652c0d8 *v12;
    struct s_1452e2b10_0 *v15;
    uint8_t local_58[4];
    uint32_t local_54;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint32_u *)&local_50[4] = 0;
    v1 = a1->f0x6c_32;
    if (v1 < 1) {
        return;
    }
    __chkstk();
    *(ptr_u *)&local_50[8] = ((char *)((void *)local_58)) - ((uint64_t)((int64_t)v1 * 152 + 15) & 0xfffffffffffffff0);
    *(uint32_u *)local_50 = v1;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(a1->f0x70_64 + v2);
        if (*(uint32_u *)(((char *)(v4)) + 80) == 0) goto continue_b3;
        v5 = (struct s_1452d54d0_32 *)sub_1452d5770(((struct s_140001440_32 *)(*(uint64_u *)(((char *)(v4)) + 48))), *(uint32_u *)(((char *)(v4)) + 56));
        if (v5 != NULL) {
            if ((uint8_t)sub_144e52860(v5->f0x9c_32) != 0) goto continue_b3;
        }
        v6 = ((char *)(v4)) + 116;
        if ((~*(uint32_u *)v6 & 0x3fffff) == 0) {
            sub_1404e0270(((struct s_1404dfaa0_0 *)(v4)), 0, ((uint64_t)(local_50)));
        } else {
            v7 = *(uint32_u *)&local_50[4];
            if (v7 == *(uint32_u *)local_50) goto continue_b3;
            v8 = *(ptr_u *)&local_50[8];
            *(uint32_u *)&local_50[4] = v7 + 1;
            v9 = ((char *)(v8)) + (uint64_t)v7 * 152;
            if (v8 != NULL) {
                ((struct class_14652c0d8 *)((struct class_14652c0d8 *)v9))->ctor_3();
            }
            *(uint32_u *)(((char *)(v9)) + 8) = *(uint32_u *)v6;
            *(uint64_u *)(((char *)(v9)) + 16) = *(uint64_u *)(((char *)(v4)) + 128);
            sub_1404dfaa0(((struct s_1404dfaa0_0 *)(v4)), &local_54);
            *(uint32_u *)(((char *)(v9)) + 140) = local_54;
            v10 = ((struct s_1402720a0_2 *)(*(ptr_u *)(((char *)(v4)) + 152)));
            if (v10 != NULL) {
                *(uint32_u *)(((char *)(v9)) + 40) = v10->f0x118_32;
            }
        }
    continue_b3:
        v3 = v3 + 1;
        v2 = v2 + 160;
    } while (v3 < (int32_t)a1->f0x6c_32);
    v11 = *(uint32_u *)&local_50[4];
    if (v11 == 0) {
        return;
    }
    v12 = ((struct class_14652c0d8 *)(*(ptr_u *)&local_50[8]));
    v13 = (uint64_t)v11 * 152;
    for (;;) {
        v14 = (uint64_t)v12->vt->vf0_deleting_dtor;
        if (v14 != (uint64_t)class_14652c0d8__deleting_dtor) {
            ((fn_t)v14)(v12, 0);
        } else {
            v12->vt = ((struct class_14652c0d8_vtbl *)((void *)&g_14652c0d8));
            sub_1452d5720(((struct s_14075e3e0_0 *)(v12)));
            sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)v12)) + 144)));
            v12->f0x40_64 = 16;
            v15 = (struct s_1452e2b10_0 *)v12->f0x20_64;
            if (v15 != NULL) {
                sub_1452e2b10(v15, v12->f0x18_16);
            }
            v12->f0x20_64 = 0;
        }
        if (v13 == 152) break;
        v12 = ((struct class_14652c0d8 *)(((char *)((void *)v12)) + 152));
        v13 = v13 - 152;
    }
    return;
}
