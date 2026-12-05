#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be3810.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140299090.h"
#include "unsorted/141706d20.h"
#include "unsorted/144e404f0.h"

uint64_t sub_143be3810(uint64_t a1, void *a2)
{
    uint128_t v1;
    struct s_144e43940_1 *v2;
    uint64_t v3;
    uint64_t local_40;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 56);
    v3 = sub_140299090(v2);
    if ((uint8_t)v3 != 0) {
        local_38 = v1;
        sub_144e43930(v2, &local_40);
        v3 = sub_1417081a0(v2, local_40, &local_38);
    }
    return v3;
}
