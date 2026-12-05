#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ced9e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140264ac0.h"
#include "unsorted/143ced930.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"

void class_146542d90::vf1(struct s_14004dc20_0 *a2)
{
    struct s_143ced9e0_32 *v1;
    uint64_t v2, v9;
    uint16_t v3;
    struct s_143ced9e0_33 *v4, *v6;
    struct s_140264ac0_0 *v5;
    struct s_143ced9e0_34 *v7;
    struct s_143ced9e0_35 *v8;

    v1 = (struct s_143ced9e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x18_16;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_143ced9e0_33 *)this->f0x10_64;
    v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
    v6 = v4;
    do {
        if (v6->f0x0_32 != 1) goto continue_b9;
        v7 = (struct s_143ced9e0_34 *)sub_144dd7540(v1->f0x9c_32);
        if (v7 == NULL) goto continue_b9;
        v8 = (struct s_143ced9e0_35 *)v7->f0x580_64;
        if (v8 == NULL) goto continue_b9;
        v9 = sub_144e6ea40(v8->f0x9c_32);
        if (v9 == 0) break;
        v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v9)));
    continue_b9:
        sub_140264ac0(v5, (uint64_t)v6->f0x4_32 | 0x300000000, ((char *)((void *)v6)) + 8, v6->f0xa_16);
        v6 = ((struct s_143ced9e0_33 *)(((char *)((void *)v6)) + 12));
    } while ((uint64_t)v6 != (uint64_t)v4 + (uint64_t)v3 * 12);
    return;
}
