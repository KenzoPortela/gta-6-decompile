#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8c340.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142cea1c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"

int8_t class_146358600::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d8c340_32 *v1;
    struct s_145d8c340_34 *v2;

    v1 = (struct s_145d8c340_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145d8c340_34 *)sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 361);
        if (v2 != NULL) {
            return (v2->f0x5f1_8 & 0x40) >> 6;
        }
    }
    return 0;
}
