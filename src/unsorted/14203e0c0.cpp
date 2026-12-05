#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203e0c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140437800.h"
#include "unsorted/144e6d7e0.h"

void class_1464833e0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14203e0c0_32 *v1;
    uint64_t v2;
    struct s_140437e10_0 *v3;

    v1 = (struct s_14203e0c0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_140437e10_0 *)sub_144e6e9f0(((void *)(v2)));
            sub_140437e10(v3, (uint64_t)this->f0x10_32 | 0x300000000, 0); return;
        }
    }
    return;
}
