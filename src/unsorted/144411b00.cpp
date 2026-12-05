#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144411b00.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1410c8f20.h"
#include "unsorted/141926880.h"
#include "unsorted/144411a90.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145453850.h"

int8_t class_14660dbb0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    struct s_144411b00_32 *v2;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 != 0) {
        v2 = (struct s_144411b00_32 *)sub_145453850(((void *)(v1)));
        if (v2 != NULL && v2->f0x1d8_8 == 0) {
            v3 = sub_1410c9040(((void *)(v2->f0x20_64)), v2->f0x28_16);
            if ((uint32_t)v3 > 1) {
                return 1;
            }
        }
    }
    return 0;
}
