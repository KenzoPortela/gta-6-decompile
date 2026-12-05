#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433ceba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/14050c660.h"
#include "unsorted/1410bee90.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1457698c0.h"
#include "unsorted/145873400.h"

void sub_1433ceba0(struct class_1463fba30 *a1)
{
    uint32_t v1, v4, v5;
    struct s_145224ba0_1 *v2;
    struct s_1433ceba0_32 *v3;
    struct s_145873400_1 *v6;
    struct s_1433ceba0_33 *v7;
    uint64_t v8, v9, v10, v12;
    bool v11;
    void *v13, *v14;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_145224ba0_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_145873400_1 *)sub_1457698c0(2, ((struct s_1400016d0_33 *)(a1->f0x10_64)), v2, 1);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = v7->f0x20_64;
        v11 = v8 == v10;
        v7->f0x20_64 = v11 ? (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000) : v10;
        if (v8 == v10) {
            v7->f0x10_32 = v7->f0x10_32 + 1;
            v12 = v7->f0x28_64 + v9;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v7->f0x30_32;
            v13 = (void *)v7->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v14);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v14))->ctor(8, v6);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v14)), 0);
            sub_144ecf9b0(); return;
        }
        v8 = v11 ? v8 : v10;
    }
    __trap("bp");
}
