#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c56c0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14039a2e0.h"
#include "unsorted/141bde3b0.h"
#include "unsorted/141bde3c0.h"
#include "unsorted/141bde3d0.h"
#include "unsorted/144da64a0.h"

int32_t sub_1458c56c0(struct s_144da64b0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1458c5700(a1, &local_14);
    sub_141bde3b0(&local_18, local_14);
    v1 = sub_14039bec0(local_18);
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_1458c5700(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_141bde3d0(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_141bde3c0(local_14);
    return;
}
