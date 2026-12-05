#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431a92c0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140088c70.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/145074600.h"

void sub_1431a92c0(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_145075d90_0 *v1;
    uint128_t v2;
    uint64_t local_30;
    uint8_t local_28[16];

    sub_144debac0(&local_30, sub_144d9e2f0(a1, 0xb1aaf2bb));
    v1 = (struct s_145075d90_0 *)local_30;
    *(uint128_t *)local_28 = 0;
    sub_145075d60(v1, local_28);
    v2 = *(uint64_u *)local_28;
    *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    return;
}
