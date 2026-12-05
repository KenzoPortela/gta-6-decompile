#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431aaad0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140092750.h"
#include "unsorted/144d9e2f0.h"

int32_t sub_1431aaad0(struct s_144d9e2f0_0 *a1)
{
    uint32_t v1;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x1c7ea001));
    sub_140014c20(local_10, &local_14, 0);
    v1 = local_14;
    return v1 != 0x45538a85 ? (uint32_t)(v1 != 0x6d957fee) << 1 : 1;
}
