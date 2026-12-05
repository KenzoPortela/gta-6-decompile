#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142462c30.h"
#include "unsorted/140066af0.h"
#include "unsorted/140fbb810.h"

int32_t sub_142462c30(struct s_142462c30_0 *a1)
{
    uint128_t v1;

    v1 = VCALL(a1, 17)(a1);
    return sub_140fbbea0(a1->f0xbc_32, a1->f0xc0_64, f64_to_i64_trunc(as_f64((uint64_t)v1) * 1000.0));
}
