#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a8e490.h"
#include "unsorted/140007210.h"
#include "unsorted/140626740.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/141a8e530.h"
#include "unsorted/144d9f7c0.h"

void sub_141a8e490(struct s_141a8e490_0 *a1, uint8_t a2)
{
    struct s_141a8e490_32 *v1;
    struct s_141a8e490_33 *v2;

    if (a2 == 0) {
        v1 = (struct s_141a8e490_32 *)sub_144d9f7c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            v2 = (struct s_141a8e490_33 *)v1->f0x1eb0_64;
            if (v2 != NULL) {
                v2->f0x48a_8 = 1;
                sub_141a8e530(a1, 4, 0.1f);
                sub_1411b35b0(a1, 1, 0.1f, 0);
                sub_1411b35b0(a1, 0, 0.1f, 0); return;
            }
        }
    }
    return;
}
