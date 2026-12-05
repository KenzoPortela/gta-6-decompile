#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be2720.h"
#include "unsorted/140001000.h"
#include "unsorted/141520710.h"
#include "unsorted/144e72170.h"

void sub_144be2720(struct s_144be2720_0 *a1, float a2)
{
    struct s_144be2720_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be2720_32 *)sub_144e726b0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x3a8_32 = as_u32(a2);
        }
    }
    return;
}
