#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14441cd70.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140073f60.h"
#include "unsorted/14441ccc0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14520f7a0.h"

int8_t class_146608e10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441cd70_32 *v1;
    struct s_14441cd70_33 *v2;
    uint32_t v3;

    v1 = (struct s_14441cd70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14441cd70_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x1c8_32;
            return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v3 >> 5) << 2) + 20) >> (v3 & 0x1f)) & 1;
        }
    }
    return 0;
}
