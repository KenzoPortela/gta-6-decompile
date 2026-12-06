#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c26b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141801ff0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f3e760.h"

uint64_t class_1465c9da0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1420c26b0_32 *v1;
    struct s_144f3ea40_0 *v2;
    uint32_t v3, v4;
    void *v5;

    v1 = (struct s_1420c26b0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)(sub_144da10f0(v1->f0x9c_32) + 1616);
    v1 = (struct s_1420c26b0_32 *)sub_144eb7510(v2, 157);
    if (v1 == NULL) {
        v1 = (struct s_1420c26b0_32 *)sub_144eb7510(v2, 2);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    v3 = 0;
    do {
        v4 = *(uint32_u *)((void *)this + ((uint64_t)(v3 >> 5) << 2) + 16);
        if ((v4 >> (v3 & 0x1f)) & 1) {
            v5 = (void *)sub_141801ff0(v1, v3, this->f0x28_8);
        } else {
            v5 = (void *)(uint64_t)v4;
        }
        v3 = v3 + 1;
    } while (v3 != 186);
    return (uint64_t)v5;
}
