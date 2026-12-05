#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445b32c0.h"
#include "unsorted/140014c50.h"
#include "unsorted/140180fe0.h"

void sub_1445b32c0(struct s_1445b32c0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4, *v6;
    uint32_t local_14;

    if (a1->f0x10_64 == a2) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = (a2 + 3) & 0xfffffffffffffffc;
    v3 = v2 << 3;
    if (v1 == 0) {
        v4 = *(ptr_u *)&g_14abcc310;
        local_14 = 264;
        v5 = VCALL(v4, 10)(v4, v3, &local_14);
    } else {
        v6 = *(ptr_u *)&g_14abcc310;
        v5 = VCALL(v6, 11)(v6, v1, v3);
    }
    a1->f0x0_64 = v5;
    a1->f0x10_64 = v2;
    return;
}
