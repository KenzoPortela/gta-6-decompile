#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364f080.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14364f050.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f9fd70.h"

void class_14647c190::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14364f080_32 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (struct s_14364f080_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144fa1860(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    if (*(uint128_u *)(((char *)((void *)this)) + 16) == 0) {
        if (this->f0x20_32 == 0 && this->f0x24_32 == 0) {
            return;
        }
    }
    v3 = -(uint64_t)this->f0x28_8;
    v4 = 0;
    for (;;) {
        if ((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 16) >> ((uint32_t)v4 & 0x1f)) & 1) {
            v5 = v2 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 3672;
            *(uint64_u *)v5 = (*(uint64_u *)v5 & ~((uint64_t)1 << (v4 & 0x3f))) | (((uint64_t)1 << ((uint8_t)v4 & 0x3f)) & v3);
        }
        if ((uint32_t)v4 != 190) {
            v4 = (uint32_t)v4 + 1;
        } else {
            break;
        }
    }
    return;
}
