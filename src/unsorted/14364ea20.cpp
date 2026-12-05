#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364ea20.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14203d370.h"
#include "unsorted/14364e9c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14520f7a0.h"

void class_14647c410::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14364ea20_32 *v1;
    struct s_14364ea20_33 *v2;
    uint32_t v3, v6, v7, v8;
    uint64_t v4, v5;

    v1 = (struct s_14364ea20_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14364ea20_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = 0;
    do {
        v4 = (uint64_t)(v3 >> 5) << 2;
        if (!((*(uint32_u *)(((char *)((void *)this)) + v4 + 16) >> (v3 & 0x1f)) & 1)) goto continue_b6;
        v5 = (uint64_t)v2 + v4 + 16;
        v6 = *(uint32_u *)v5;
        v7 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
        v8 = (-(int32_t)((v6 & v7) == 0) & v7) | (~v7 & v6);
        *(uint32_u *)v5 = v8;
        if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
            ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, v3, v8);
        }
    continue_b6:
        v3 = v3 + 1;
    } while (v3 != 57);
    return;
}
