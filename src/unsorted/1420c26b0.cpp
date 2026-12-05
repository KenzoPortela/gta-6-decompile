#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c26b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/141801ff0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f3e760.h"

void class_1465c9da0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1420c26b0_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_141801ff0_0 *v3;
    uint32_t v4;

    v1 = (struct s_1420c26b0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_14019bd30_0 *)(*(ptr_u *)(sub_144da10f0(v1->f0x9c_32) + 1616)));
    v3 = (struct s_141801ff0_0 *)sub_144eb7510(v2, 157);
    if (v3 == NULL) {
        v3 = (struct s_141801ff0_0 *)sub_144eb7510(v2, 2);
        if (v3 == NULL) {
            return;
        }
    }
    v4 = 0;
    do {
        if ((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v4 >> 5) << 2) + 16) >> (v4 & 0x1f)) & 1) {
            sub_141801ff0(v3, v4, this->f0x28_8);
        }
        v4 = v4 + 1;
    } while (v4 != 186);
    return;
}
