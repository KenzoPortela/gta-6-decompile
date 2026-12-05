#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce07a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/140a51040.h"
#include "unsorted/142ce0720.h"
#include "unsorted/1454b9340.h"

uint64_t class_14635c6d0::vf20(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v15;
    struct s_142ce07a0_32 *v2;
    void *v5, *v13, *v14, *v16;
    uint64_t v6, v8, v9, v10, v12;
    struct s_142ce07a0_33 *v7;
    bool v11;
    uint128_t local_28;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((uint64_t)(sub_1454b9340(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), this->f0x20_16, this->f0x24_32, 0)));
    if (v6 == 0) {
        return 0;
    }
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
            local_28 = *(uint128_u *)&g_14a94ff78;
            ((struct class_146539c30 *)((struct class_146539c30 *)v14))->ctor(((void *)(v6)), ((struct s_140007b80_0 *)(&local_28)), 0);
            v15 = this->f0x28_32;
            if (v15 == 0) {
                return (uint64_t)v14;
            }
            v16 = ((char *)(v14)) + 368;
            if (*(uint32_u *)v16 == v15) {
                return (uint64_t)v14;
            }
            *(uint32_u *)v16 = v15;
            return (uint64_t)v14;
        }
        v8 = v11 ? v8 : v10;
    }
    __trap("bp");
}
