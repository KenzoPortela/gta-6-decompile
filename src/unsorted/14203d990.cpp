#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203d990.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/145478af0.h"

void class_14647bfd0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14203d990_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14203d990_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144f3aef0(v1->f0x9c_32);
    if (v2 != 0) {
        if (this->f0x18_8 != 0) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)&g_14abbef40;
        }
        sub_145478af0(((void *)(v2 + 16)), this->f0x14_32, v3); return;
    }
    return;
}
