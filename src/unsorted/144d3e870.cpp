#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d3e870.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/140d04b00.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141b20cc0.h"
#include "unsorted/1445fe310.h"

void class_146749bb0::vf12(struct s_14041fc70_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    struct s_144d3e870_33 *v1;
    struct s_144d3e870_35 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    if (*(uint32_u *)a3 == 0) {
        ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->vf12(a2, a3, ((void *)(a4)), 0, a6);
    } else {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1066, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445fe310(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    }
    return;
}
