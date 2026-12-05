#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582a160.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140260530.h"
#include "unsorted/1408be9b0.h"
#include "unsorted/141b25c40.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1453c08a0.h"

void class_1465aa3d0::vf29()
{
    uint64_t v1;

    sub_14582a1a0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 104)), ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))));
    v1 = this->f0x48_64 + 30;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 0x200;
    return;
}

void sub_14582a1a0(struct s_14582a1a0_0 *a1, struct s_1450bc1b0_1 *a2)
{
    struct s_14582a1a0_32 *v1;

    sub_1450bc1b0(a1, a2);
    v1 = (struct s_14582a1a0_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x11b2e019, 84);
    a1->f0x20_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 40)), v1->f0xc_64); return;
}
