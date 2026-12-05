#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414799f0.h"

uint128_t sub_1414799f0(uint32_t a1, void *a2)
{
    return sub_141479a00(a2, a1);
}

uint128_t sub_141479a00(void *a1, uint32_t a2)
{
    uint128_t v1;

    v1 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a2)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint128_u *)a1 = v1;
    return v1;
}

double sub_141479a20(uint16_t a1, void *a2)
{
    uint64_t v1;
    uint64_t local_20;

    sub_141479a00(&local_20, a1);
    v1 = local_20;
    *(uint64_u *)a2 = v1;
    return as_f64(v1);
}
