#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cb25e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1406553c0.h"
#include "unsorted/144fbbe70.h"

int32_t sub_141cb25e0(void *a1)
{
    struct s_141cb25e0_32 *v1;
    struct s_141cb25e0_33 *v2;

    v1 = (struct s_141cb25e0_32 *)VCALL(a1, 1)(a1);
    if (v1 != NULL) {
        v2 = (struct s_141cb25e0_33 *)sub_144fbbe70(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_1406553c0(*(uint32_u *)(v2->f0x40_64 + 52));
        }
    }
    return 0;
}
