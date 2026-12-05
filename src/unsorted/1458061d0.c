#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458061d0.h"
#include "unsorted/1410c8f20.h"
#include "unsorted/141a0d960.h"
#include "unsorted/141a0da20.h"
#include "unsorted/141a97720.h"

void sub_1458061d0(void *a1, uint8_t a2)
{
    struct s_141a0da20_0 *v1;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_141a0da20_0 *)sub_141a0d960(&local_28);
    if (v1 != NULL) {
        sub_141a97720(v1, 1, a2);
        sub_141a0da20(v1);
        *(uint128_u *)a1 = 0;
    }
    return;
}
