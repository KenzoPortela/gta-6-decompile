#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141701ae0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1411a4610.h"
#include "unsorted/141701b20.h"

uint64_t sub_141701ae0(struct s_141701ae0_0 *a1, void *a2)
{
    struct s_141701ae0_32 *v1;
    int64_t v2;

    v1 = (struct s_141701ae0_32 *)a1->f0x18_64;
    v2 = sub_1411a4610(v1->f0xd8_64, v1->f0xe0_64, a2);
    if (v2 < 0) {
        return 0;
    }
    return sub_141701b20(a1, (uint32_t)v2);
}
