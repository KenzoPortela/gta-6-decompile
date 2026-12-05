#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f30c0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140aff870.h"
#include "unsorted/140ca3540.h"
#include "unsorted/140ca35d0.h"

int32_t sub_1420f30c0(struct s_140ca35d0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_34[12];
    uint8_t local_28[12];

    sub_140ca35d0(a1, local_34);
    *(uint32_u *)&local_28[8] = *(uint32_u *)&local_34[8];
    *(uint64_u *)local_28 = *(uint64_u *)local_34;
    v1 = sub_140ca3590(local_28, a2);
    if ((uint8_t)v1 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140aff980)(local_34,   &v2);
        *(uint32_u *)a2 = v2;
    }
    return v1;
}
