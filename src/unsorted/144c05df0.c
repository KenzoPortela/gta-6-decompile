#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c05df0.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1409c9040.h"
#include "unsorted/14245c960.h"

void sub_144c05df0(uint32_t a1, uint32_t a2)
{
    struct s_1409c9040_0 *v1;
    struct s_1424618b0_0 *v2;
    uint32_t local_4;

    v1 = *(ptr_u *)&g_14ab5cdf8;
    local_4 = a2;
    v2 = (struct s_1424618b0_0 *)sub_1409c9040(v1, a1);
    if (v2 != NULL) {
        sub_1424618b0(v2, &local_4);
    }
    return;
}
