#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd0150.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142cd00e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/145478af0.h"

uint64_t class_146361760::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cd0150_32 *v1;

    v1 = (struct s_142cd0150_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v1 = (struct s_142cd0150_32 *)sub_144f3aef0(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_145478af0((void *)v1 + 16, this->f0xc_32, 0);
        }
    }
    return (uint64_t)v1;
}
