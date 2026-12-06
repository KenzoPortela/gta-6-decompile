#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14407c810.h"
#include "unsorted/14044f900.h"
#include "unsorted/1420ac710.h"

uint64_t sub_14407c810(struct s_14044f900_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t local_28;

    v1 = (void *)sub_14044f900(a1, a2, 0, 0);
    if (v1 != NULL) {
        v1 = (void *)sub_1420ac710(v1, &local_28);
        *(uint128_t *)a3 = local_28;
    }
    return (uint64_t)v1;
}
