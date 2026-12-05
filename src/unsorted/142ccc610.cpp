#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccc610.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140656760.h"
#include "unsorted/140af8330.h"
#include "unsorted/141134ca0.h"
#include "unsorted/141187220.h"
#include "unsorted/142ccc5a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f013e0.h"
#include "unsorted/145311e80.h"
#include "unsorted/1453c60b0.h"

void class_14634fd50::vf19(struct s_142ccc610_1 *a2)
{
    struct s_142ccc610_32 *v1;
    uint32_t v2, v5, v6, v8, v9, v11;
    struct s_142ccc610_34 *v3;
    struct s_142ccc610_33 *v4;
    void *v7;
    struct s_142ccc610_36 *v10;
    uint8_t local_f8[85];
    uint8_t local_a0[102];

    v1 = (struct s_142ccc610_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_142ccc610_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    if (sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1616))), 114) == 0) {
        return;
    }
    v7 = ((char *)((void *)v1)) + 64;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v7))) == 0) {
        return;
    }
    sub_141134ca0(((struct s_141134ca0_0 *)(local_f8)));
    *(uint128_t *)&local_f8[64] = *(uint128_t *)v7;
    *(uint64_u *)&local_f8[77] = v1->f0x4d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_a0)), ((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 88)));
    *(uint64_u *)&local_a0[24] = v1->f0x70_64;
    *(uint32_u *)&local_a0[56] = this->f0xc_32;
    *(uint32_u *)&local_a0[96] = 0;
    *(uint32_u *)&local_a0[88] = 1;
    *(uint32_u *)&local_a0[64] = this->f0x10_32;
    *(uint8_t *)&local_a0[101] = 1;
    v8 = this->f0x8_32;
    if (v8 == 0) {
        sub_140af9f80(((struct s_1402112f0_0 *)(sub_144f013e0(v3->f0x9c_32))));
        v9 = v3->f0x9c_32;
        v10 = (struct s_142ccc610_36 *)sub_1406568d0(v9);
        if (v10 == NULL) {
            v11 = v9;
        } else {
            *(uint32_u *)&local_a0[40] = v10->f0x40_32;
            v11 = v9;
        }
    } else {
        *(uint32_u *)&local_a0[40] = v8;
        v11 = v3->f0x9c_32;
    }
    sub_141187220(((struct s_140e5e5d0_1 *)(local_f8)), v11);
    return;
}
