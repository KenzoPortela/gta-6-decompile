#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144311a40.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142da2470.h"
#include "unsorted/144311a10.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14520f7a0.h"

uint64_t class_1465c6090::vf1(struct s_14004dc20_0 *a2)
{
    struct s_144311a40_32 *v1;

    v1 = (struct s_144311a40_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_144311a40_32 *)sub_14520f7a0(v1->f0x9c_32);
        if (v1 != NULL && (*(uint8_t *)((void *)this + (17 - (uint64_t)((*(uint8_t *)((void *)v1 + 20) & 4) == 0))) & 1) != 0) {
            return sub_142da61d0(v1);
        }
    }
    return (uint64_t)v1;
}
