#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f95550.h"
#include "unsorted/140e142f0.h"
#include "unsorted/141700ee0.h"

uint128_t sub_141f95550(struct s_141700ee0_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1;

    if (a3 == 0) {
        sub_141700ee0(a1);
    }
    v1 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v1;
    return v1;
}
