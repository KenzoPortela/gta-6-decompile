#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445635f0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/144563510.h"

void class_146630f80::vf3()
{
    struct s_1445635f0_32 *v1, *v2;

    v1 = (struct s_1445635f0_32 *)this->f0x28_64;
    while ((uint64_t)v1 != (uint64_t)this + 32) {
        v2 = v1;
        v1 = (struct s_1445635f0_32 *)v2->f0x8_64;
        if (*(uint64_u *)(v2->f0x10_64 + 168) != 0) {
            sub_144563570(((struct s_144563570_0 *)(v2->f0x10_64)));
        }
    }
    return;
}
