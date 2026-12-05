#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145756ed0.h"
#include "unsorted/140014c50.h"
#include "unsorted/140180fe0.h"

void sub_145756ed0(struct s_145756ed0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4, *v6;
    uint32_t local_14;

    if (a1->f0x10_64 == a3) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = ((a3 > 8 ? a3 : 8) + 7) & 0xfffffffffffffff8;
    v3 = (v2 << 7) + (v2 << 3);
    if (v1 == 0) {
        v4 = *(ptr_u *)&g_14abcc310;
        local_14 = 67;
        v5 = VCALL(v4, 14)(v4, a2, v3, &local_14);
    } else {
        v6 = *(ptr_u *)&g_14abcc310;
        v5 = VCALL(v6, 11)(v6, v1, v3);
    }
    a1->f0x0_64 = v5;
    a1->f0x10_64 = v2;
    return;
}
