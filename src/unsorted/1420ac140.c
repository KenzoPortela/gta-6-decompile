#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ac140.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/144da8040.h"
#include "unsorted/145534890.h"

void sub_1420ac140(void *a1, void *a2, uint64_t a3)
{
    struct s_1420ac140_34 *v1;
    uint64_t v2;
    uint8_t local_68[72];

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    if (*(int8_t *)((v1 != NULL ? (uint64_t)v1 : *(uint64_u *)&g_14abcd240 + 104) + 20) < 0) {
        sub_145534890(local_68, "0x%08x", *(uint32_u *)a2);
        VCALL(a1, 37)(a1, a2, local_68, a3);
        return;
    }
    v2 = sub_144da8040(1, *(uint32_u *)a2);
    VCALL(a1, 37)(a1, a2, v2, a3); return;
}
