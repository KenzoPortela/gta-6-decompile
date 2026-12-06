#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420782d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14114d220.h"

int32_t sub_1420782d0(struct s_1420782d0_0 *a1)
{
    uint64_t v1, v2;
    uint128_t local_20;

    v1 = a1->f0x8_64;
    v2 = sub_14114d220(&local_20, (int8_t)a1->f0x17_8 < 0 ? (uint64_t)&a1->f0x8_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
    *(uint128_u *)((void *)a1 + 152) = local_20;
    return v2;
}
