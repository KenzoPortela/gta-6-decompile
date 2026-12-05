#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d35170.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140327520.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140d11850.h"
#include "unsorted/142d2f2f0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/145071840.h"
#include "unsorted/1452247f0.h"

uint64_t class_1463743b0__vf11(uint64_t a1, struct s_142d35170_1 *a2, struct s_142d35170_2 *a3)
{
    struct s_142d35170_32 *v1;
    struct s_142d35170_33 *v2;
    uint64_t v3, v4, v5, v7, v11, v14;
    bool v6;
    void *v8, *v9, *v10, *v13, *v15;
    uint32_t v12;
    struct s_145224ba0_1 *v16;
    uint8_t local_78[64];

    if (sub_144da10f0(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_142d35170_32 *)sub_142d2f2f0(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            sub_145071840(((struct s_1400ff690_0 *)(local_78)));
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v9))->ctor(((struct s_1401013c0_1 *)(local_78)), -1.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v9)), 8);
            v10 = ((char *)(v9)) + 1976;
            v11 = *(uint64_u *)v10;
            if ((~v11 & 0x302020004020000) != 0) {
                *(uint64_u *)v10 = v11 | 0x302020004020000;
            }
            *(uint32_u *)(((char *)(v9)) + 2920) = 1024;
            v12 = v1->f0x1c_32;
            if (v12 == 0) {
                return (uint64_t)v9;
            }
            v13 = (void *)v1->f0x20_64;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(((char *)(v13)) + v14);
                if (v15 == NULL) goto continue_b15;
                v16 = (struct s_145224ba0_1 *)VCALL(v15, 7)(v15);
                if (v16 != NULL) {
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v16);
                    sub_140d17a40(((struct s_1401774e0_36 *)(v9)), ((struct s_1401013c0_1 *)(local_78)), -1.0f, 0);
                }
            continue_b15:
                v14 = v14 + 8;
            } while ((uint64_t)v12 << 3 != v14);
            return (uint64_t)v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
