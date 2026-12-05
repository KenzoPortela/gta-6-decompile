#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d87a70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/144d87a20.h"

void class_1467358c0::vf12()
{
    struct s_144d87a70_33 *v1;
    struct s_144d87a70_35 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1076, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
    sub_1445df7b0(v1, local_20);
    v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    return;
}
