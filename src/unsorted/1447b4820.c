#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b4820.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007d30.h"
#include "unsorted/1447b4280.h"

int8_t sub_1447b4820(struct s_1447b44e0_0 *a1, struct s_1447b44e0_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_1447b44e0(a1, a2, &local_28, a4, a5, 0);
    if ((uint8_t)v1 != 0) {
        *(uint128_t *)a3 = local_28;
    }
    return v1;
}
