#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbfb80.h"

uint64_t sub_141fbfb80(struct s_141fbfb80_0 *a1)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a1->f0x1c8_64;
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a1;
        a1 = (struct s_141fbfb80_0 *)VCALL(v1, 15)(v1, &local_18);
    }
    return (uint64_t)a1;
}
