#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b2740.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140de50d0.h"
#include "unsorted/1442b2710.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145453850.h"

uint64_t class_1465d0280::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442b2740_32 *v1;
    uint32_t v2;

    v1 = (struct s_1442b2740_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_1442b2740_32 *)sub_145453850(v1);
        if (v1 != NULL) {
            v2 = this->f0x14_32;
            if (v2 < v1->f0x1e8_16) {
                v1 = (struct s_1442b2740_32 *)v1->f0x1e0_64;
                *(uint32_u *)((void *)v1 + (uint64_t)v2 * 656 + 632) = this->f0x10_32;
            }
        }
    }
    return (uint64_t)v1;
}
