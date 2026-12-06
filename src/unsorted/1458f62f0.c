#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458f62f0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14039a2e0.h"
#include "unsorted/1406b1bc0.h"
#include "unsorted/1406b1cb0.h"
#include "unsorted/141c0a730.h"
#include "unsorted/144da64a0.h"

int32_t sub_1458f62f0(struct s_144da64b0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1458f6330(a1, &local_14);
    sub_1406b1c00(&local_18, local_14);
    v1 = sub_14039bec0(local_18);
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_1458f6330(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_141c0cfb0(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_1406b1cb0(local_14);
    return;
}
