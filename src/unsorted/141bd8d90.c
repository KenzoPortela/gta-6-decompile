#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd8d90.h"
#include "unsorted/140113370.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/1407b6e50.h"
#include "unsorted/140b59e40.h"
#include "unsorted/14175bdf0.h"
#include "unsorted/141bd8f20.h"
#include "unsorted/145a99bd0.h"

void sub_141bd8d90(struct s_141bd8d90_0 *a1)
{
    uint64_t rbp;
    uint16_t v1, v8;
    uint8_t v2, v4, v10;
    uint64_t v3, v5, v6, v7, v12;
    void *v9;
    struct s_141bd8d90_32 *v11;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[40];

    sub_145a99f60(local_68);
    v1 = *(uint16_u *)&g_149dd6f40;
    v2 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_68[8] = 0;
    *(uint16_u *)&local_68[18] = v1;
    *(uint8_t *)&local_68[20] = v2;
    *(uint8_t *)&local_68[22] = 4;
    local_70 = (uint64_t)a1 + 786;
    v3 = sub_14175c750(0);
    v4 = (uint8_t)sub_14175c750(1);
    v5 = (rbp & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v3 != v4) << 7);
    local_74 = v5 + 20;
    v6 = 0;
    v7 = 0xffffffffffffff80;
    do {
        v8 = (uint8_t)v3 | ((uint32_t)v4 << 8);
        if (((uint32_t)v6 & 0xd) == 12) {
            v9 = (void *)a1 + 784;
        } else {
            if (v6 != 10) {
                v10 = v5;
                goto continue_b3;
            }
            v9 = (void *)local_70;
            v8 = 0;
        }
        *(uint16_u *)&local_68[18] = *(uint16_u *)v9;
        v10 = local_74;
    continue_b3:
        *(uint16_u *)&local_68[23] = v8;
        *(uint64_u *)&local_68[31] = 0;
        *(uint64_u *)&local_68[25] = 0;
        *(uint8_t *)&local_68[39] = v10;
        *(uint16_u *)&local_68[16] = *(uint16_u *)(((((uint32_t)v6 & 0xe) != 8) & (v6 + 0xfffffff0 < 0xfffffffb)) != 0 ? (uint64_t)&g_149dd6f42 : (uint64_t)&g_149c3d7e8);
        v11 = (struct s_141bd8d90_32 *)a1->f0x2f8_64;
        v12 = *(uint64_u *)(v11->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)*(uint8_t *)((void *)a1 + v6 + 768) << 2)) >> 15) & 0x1ff) << 3));
        *(uint64_u *)local_68 = v12;
        *(uint64_u *)((void *)a1 + v7 + 936) = sub_141bd8f20(local_68);
        v6 = v6 + 1;
        v7 = v7 + 8;
    } while (v7 != 0);
    return;
}
