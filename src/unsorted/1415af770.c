#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415af770.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400aea90.h"

void class_14638d570__vf8(uint64_t a1, struct s_1415af780_0 *a2)
{
    sub_1415af780(a2); return;
}

void sub_1415af780(struct s_1415af780_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x30_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        sub_1400aff80(a1); return;
    }
    if (*(uint64_u *)v2 == 0) {
        sub_1400aff80(a1); return;
    }
    return;
}
