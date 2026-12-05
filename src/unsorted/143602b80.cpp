#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143602b80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14020c490.h"
#include "unsorted/1408064a0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1413124e0.h"
#include "unsorted/141d245a0.h"
#include "unsorted/142b6cda0.h"
#include "unsorted/1440b7190.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450d8ed0.h"

void class_14647a5a0__vf3(uint64_t a1, struct s_143602b80_1 *a2, struct s_143602b80_2 *a3)
{
    struct s_143602b80_32 *v1;
    struct s_143602b80_33 *v2;
    struct s_143602b80_34 *v3;
    struct s_143602b80_35 *v4;
    uint8_t v5;
    uint64_t v6, v7, v8, v10;
    bool v9;
    void *v11, *v12;

    a3->f0x68_8 = 1;
    v1 = (struct s_143602b80_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 != NULL) {
        v2 = (struct s_143602b80_33 *)sub_1450da490(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_143602b80_34 *)v2->f0xb10_64;
            if (v3 != NULL && v3->f0x48_32 != 0) {
                a3->f0x68_8 = (v3->f0x78_8 & 4) == 0;
                sub_1440b9cd0(((struct s_1440b9cd0_0 *)(v3)));
            }
        }
    }
    sub_141d245a0(((struct s_141d245a0_0 *)(a3)));
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = a3->f0x68_8;
    v6 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v4->f0x20_64;
        v9 = v6 == v8;
        v4->f0x20_64 = v9 ? (*(uint32_u *)(v4->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v10 = v4->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v4->f0x30_32;
            v11 = (void *)v4->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v4->f0x8_32 * (uint32_t)v6;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v12);
            }
            ((struct class_1463339b0 *)((struct class_1463339b0 *)v12))->ctor(((struct s_142b6cda0_1 *)(((char *)((void *)a3)) + 80)), v5 ^ 1);
            sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v12))); return;
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}
