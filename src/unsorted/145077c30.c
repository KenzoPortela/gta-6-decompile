#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145077c30.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1401b3540.h"
#include "unsorted/144da64a0.h"

int32_t sub_145077c30(struct s_144da64b0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_14;

    *(uint32_u *)a2 = 4;
    v1 = sub_1401b3c90(a1, &local_14);
    v2 = local_14;
    if (v2 != 0) {
        v1 = sub_1401b3ca0(v2);
        *(uint32_u *)a2 = v1;
    }
    return v1;
}
