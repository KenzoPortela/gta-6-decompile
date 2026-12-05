#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449a52f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379cb0.h"
#include "unsorted/1419087c0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144eb14c0.h"

void sub_1449a52f0(struct class_1466c2770 *a1, uint32_t a2)
{
    struct s_1449a52f0_32 *v1;
    struct s_1449a52f0_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9, *v10, *v11, *v12;
    uint8_t local_24[9];

    v1 = (struct s_1449a52f0_32 *)sub_144eb3750(a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_144db7b20(v1->f0x9c_32) != 0) {
            return;
        }
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)local_24 = 0xfa000000001;
    *(uint8_t *)&local_24[8] = 128;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(local_24)));
            *(ptr_u *)v9 = (void *)&g_1466c42c0;
            *(uint8_t *)(((char *)(v9)) + 644) = 1;
            *(uint32_u *)(((char *)(v9)) + 640) = 0x3e4ccccd;
            *(uint32_u *)(((char *)(v9)) + 468) = 0;
            v10 = ((char *)(v9)) + 600;
            *(uint8_t *)v10 = *(uint8_t *)v10 | 0x84;
            v11 = ((char *)(v9)) + 208;
            *(uint32_u *)v11 = (*(uint32_u *)v11 & 0xfffff800) | 0x22c;
            if ((*(uint8_t *)&g_14a955055 & 0x10) == 0) {
                *(uint64_u *)&g_14a955050 = *(uint64_u *)&g_14a955050 | 0x100000000000;
            }
            if ((*(uint64_u *)&g_14a9550d0 & 0x100000000000) == 0) {
                *(uint64_u *)&g_14a9550d0 = *(uint64_u *)&g_14a9550d0 | 0x100000000000;
            }
            v12 = ((char *)(v9)) + 197;
            *(uint8_t *)v12 = *(uint8_t *)v12 | 1;
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v9)), 0);
            return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
