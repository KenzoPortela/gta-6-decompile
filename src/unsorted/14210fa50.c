#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210fa50.h"
#include "unsorted/14002d460.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1403113e0.h"
#include "unsorted/14039d290.h"
#include "unsorted/144e28db0.h"

void *sub_14210fa50(struct s_14210fa50_0 *a1, struct s_144e28fc0_0 *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t local_10;

    local_10 = 0;
    v1 = (a1->f0x0_32 >> 18) & 3;
    if (v1 == 2) {
        sub_14039d7a0(a2, a1->f0x20_32, &local_10);
        v2 = (void *)local_10;
    } else {
        if (v1 == 1) {
            return ((fn_t)*(uint64_u *)&g_149e460c8)(&g_149e460b0, a1->f0x20_32, a1->f0x24_32, a3);
        }
        v2 = NULL;
    }
    return v2;
}
