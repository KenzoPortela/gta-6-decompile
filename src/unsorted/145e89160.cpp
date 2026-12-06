#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e89160.h"
#include "unsorted/140001000.h"
#include "unsorted/14114d4c0.h"
#include "unsorted/141944e30.h"
#include "unsorted/144e24670.h"

uint64_t class_1466ae8a0::vf138()
{
    struct s_145e89160_32 *v1;
    uint32_t v2;

    v1 = (struct s_145e89160_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145e89160_32 *)sub_144e24670(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)((void *)v1 + 20);
    if ((v2 >> 19) & 1) {
        *(uint32_u *)((void *)v1 + 20) = v2 & 0xfff7ffff;
        if ((*(uint64_u *)((void *)v1 + 48) | *(uint64_u *)((void *)v1 + 32)) != 0) {
            ((fn_t)*(uint64_u *)((void *)v1 + 56))((void *)v1 + 32, 51);
        }
    }
    return sub_14114d590(v1, 1);
}
