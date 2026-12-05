#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e09db0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14432e0b0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"

void class_1465c4c70::vf1(struct s_14004dc20_0 *a2)
{
    struct s_145e09db0_32 *v1;
    uint64_t v2;

    v1 = (struct s_145e09db0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = sub_144e63d10(v1->f0x9c_32) + 564;
        *(uint32_u *)v2 = (*(uint32_u *)v2 & 0xffffffdf) | ((uint32_t)this->f0x10_8 << 5);
    }
    return;
}
