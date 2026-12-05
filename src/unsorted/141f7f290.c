#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7f290.h"
#include "unsorted/140117f00.h"
#include "unsorted/14012d480.h"
#include "unsorted/144f16940.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"

void *sub_141f7f290(uint32_t a1)
{
    struct s_141f7f290_32 *v1;
    uint32_t v2, v4, v6, v9, v10;
    uint64_t v3, v7;
    void *v5, *v8, *v11;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = *(ptr_u *)&g_14763b048;
    sub_1451d0a60(&local_50, a1, *(uint32_u *)&g_14abcc4c4);
    v2 = v1->f0x15c_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = local_50;
        v5 = (void *)v1->f0x160_64;
        *(ptr_u *)&local_4c[4] = v1;
        v6 = v4 & 0xfffffff;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + v7);
            sub_144f16940(v8, local_4c);
            v9 = *(uint32_u *)local_4c & 0xfffffff;
            if ((uint8_t)(v9 == 0xfffffff ? (uint32_t)(v6 == 0xfffffff) : (uint32_t)((v6 == v9) & (v6 != 0xfffffff))) != 0) {
                return v8;
            }
            v7 = v7 + 8;
        } while ((uint64_t)v2 << 3 != v7);
        v1 = *(ptr_u *)&local_4c[4];
        v3 = v1->f0x15c_32;
    }
    if ((uint32_t)v3 >= v1->f0x158_32) {
        return NULL;
    }
    v8 = (void *)sub_144f97130(4);
    if (v8 != NULL) {
        v10 = local_50;
        *(uint32_u *)v8 = 0xfffffff;
        sub_144fefc40(v8, v10, (__clobbered_r8 & 0xffffffffffff0000) | 31);
        v3 = v1->f0x15c_32;
    }
    v11 = (void *)v1->f0x160_64;
    v1->f0x15c_32 = v3 + 1;
    *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v3 << 3)) = v8;
    return v8;
}
