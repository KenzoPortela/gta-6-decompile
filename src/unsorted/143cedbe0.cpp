#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cedbe0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14002e160.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14017c310.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/143cedac0.h"
#include "unsorted/144e6d7e0.h"

void class_146542d50::vf1(struct s_14004dc20_0 *a2)
{
    struct s_143cedbe0_32 *v1;
    uint64_t v2, v6, v9, v12, v15;
    struct s_14017c310_0 *v3;
    uint16_t v4, v7, v10, v13;
    struct s_143cedbe0_33 *v5;
    struct s_143cedbe0_34 *v8;
    struct s_143cedbe0_35 *v11;
    struct s_143cedbe0_36 *v14;

    v1 = (struct s_143cedbe0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = this->f0x18_16;
    if (v4 != 0) {
        v5 = (struct s_143cedbe0_33 *)(this->f0x10_64 + 4);
        v6 = (uint32_t)v4 << 3;
        do {
            sub_140264ac0(v3, (uint64_t)*(uint32_u *)(((char *)((void *)v5)) - 4) | 0x300000000, v5, v5->f0x2_16);
            v5 = ((struct s_14002e160_33 *)(((char *)((void *)v5)) + 8));
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    v7 = this->f0x28_16;
    if (v7 != 0) {
        v8 = (struct s_143cedbe0_34 *)(this->f0x20_64 + 4);
        v9 = (uint64_t)((uint32_t)v7 << 2) * 3;
        do {
            sub_1404b8950(v3, (uint64_t)*(uint32_u *)(((char *)((void *)v8)) - 4) | 0x300000000, v8, v8->f0x4_16);
            v8 = ((struct s_14000cce0_39 *)(((char *)((void *)v8)) + 12));
            v9 = v9 - 12;
        } while (v9 != 0);
    }
    v10 = this->f0x38_16;
    if (v10 != 0) {
        v11 = (struct s_143cedbe0_35 *)(this->f0x30_64 + 4);
        v12 = (uint64_t)((uint32_t)v10 << 2) * 3;
        do {
            sub_14017c310(v3, (uint64_t)*(uint32_u *)(((char *)((void *)v11)) - 4) | 0x300000000, v11, v11->f0x4_16);
            v11 = ((struct s_14000cce0_39 *)(((char *)((void *)v11)) + 12));
            v12 = v12 - 12;
        } while (v12 != 0);
    }
    v13 = this->f0x48_16;
    if (v13 != 0) {
        v14 = (struct s_143cedbe0_36 *)(this->f0x40_64 + 4);
        v15 = (uint64_t)((uint32_t)v13 << 2) * 3;
        do {
            sub_1404b8950(v3, (uint64_t)*(uint32_u *)(((char *)((void *)v14)) - 4) | 0x300000000, v14, v14->f0x4_16);
            v14 = ((struct s_14000cce0_39 *)(((char *)((void *)v14)) + 12));
            v15 = v15 - 12;
        } while (v15 != 0);
    }
    return;
}
