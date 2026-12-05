#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac0360.h"
#include "unsorted/14088add0.h"
#include "unsorted/141d2a1d0.h"

uint64_t sub_145ac0360(void *a1, uint64_t a2)
{
    void *v1;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_149e24d98;
    if (v1 != NULL) {
        local_18 = *(uint128_u *)a1;
        a1 = (void *)sub_141d2a1d0(v1 + 296, &local_18, a2);
    }
    return (uint64_t)a1;
}
