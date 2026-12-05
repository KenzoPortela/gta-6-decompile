#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431a9c00.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140092750.h"
#include "unsorted/140092760.h"
#include "unsorted/144d9e2f0.h"

int32_t sub_1431a9c00(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint32_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x98c48bce));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = local_14;
        v2 = v3 != 0xe9fc9262 ? (uint32_t)(((uint64_t)(v3 == 0xc6d8ca41) << 1) - 1) : 0;
    }
    return v2;
}
