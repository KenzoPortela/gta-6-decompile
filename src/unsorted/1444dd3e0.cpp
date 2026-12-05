#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444dd3e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14050cb50.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1415a98f0.h"
#include "unsorted/14195e9f0.h"
#include "unsorted/141a5f680.h"

void sub_1444dd3e0(void *a1, int32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    struct s_1444dd3e0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;
    struct s_140872980_1 *v10;
    uint128_t local_48;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = a5;
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v1->f0x20_64;
        v6 = v3 == v5;
        v1->f0x20_64 = v6 ? (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v7 = v1->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v1->f0x30_32;
            v8 = (void *)v1->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v9);
            }
            ((struct class_146519440 *)((struct class_146519440 *)v9))->ctor();
            *(float_u *)(((char *)(v9)) + 668) = (float)a2 * 0.001f;
            *(uint8_t *)(((char *)(v9)) + 540) = a4;
            *(uint8_t *)(((char *)(v9)) + 897) = v2;
            v10 = (struct s_140872980_1 *)sub_1415a98f0(a3);
            if (v10 != NULL) {
                sub_140872980(((char *)(v9)) + 528, v10);
            }
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v9)), 190, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
