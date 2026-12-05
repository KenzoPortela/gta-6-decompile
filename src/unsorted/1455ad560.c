#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ad560.h"
#include "unsorted/140ec2bd0.h"

uint128_t sub_1455ad560(struct s_1455ad560_0 *a1, void *a2)
{
    uint128_t v1;
    void *v2;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a1 + 4544;
    *(uint128_t *)v2 = v1;
    if ((a1->f0x1198_32 & 0x20000002) == 0) {
        v1 = *(uint128_u *)v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)v2 = v1;
    }
    return v1;
}
