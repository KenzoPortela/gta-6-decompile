#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe8060.h"
#include "unsorted/1405e6810.h"
#include "unsorted/141fe8000.h"
#include "unsorted/14532b190.h"

void class_1463a2410::vf5(struct s_141fe8000_1 *a2)
{
    struct s_141fe8060_33 *v1;
    uint32_t v2;

    v1 = (struct s_141fe8060_33 *)sub_1405e6970(this, ((struct s_140163360_0 *)(a2->f0x0_64)));
    if (v1 != NULL) {
        if ((uint8_t)sub_14532b7c0(a2->f0x10_32, v1) == 0) {
            v2 = v1->f0x10_32;
            if ((uint8_t)sub_14532b7d0(*(uint32_u *)(a2->f0x0_64 + 560), v1->f0xc_32, v2) == 0) {
                VCALL(v1, 5)(v1, a2, v2); return;
            }
        }
    }
    return;
}
