#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e89160.h"
#include "unsorted/140001000.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14114d4c0.h"
#include "unsorted/141944e30.h"
#include "unsorted/144e24670.h"

void class_1466ae8a0::vf138()
{
    struct s_145e89160_32 *v1;
    struct s_145e89160_33 *v2;
    uint32_t v3;

    v1 = (struct s_145e89160_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145e89160_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x14_32;
    if ((v3 >> 19) & 1) {
        v2->f0x14_32 = v3 & 0xfff7ffff;
        if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
            ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 51);
        }
    }
    sub_14114d590(((struct s_14114d590_0 *)(v2)), 1); return;
}
