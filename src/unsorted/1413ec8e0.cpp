#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413ec8e0.h"
#include "unsorted/141187270.h"
#include "unsorted/1413ec920.h"
#include "unsorted/144dc06e0.h"

void *class_14620c0a0::vf59(void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = ((uint64_t)(this->vf57()));
    if (v1 == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        local_18 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_18, a2);
    }
    return a2;
}
