#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205fe30.h"
#include "unsorted/140076c60.h"
#include "unsorted/140fd9ad0.h"
#include "unsorted/144fe1540.h"

uint128_t sub_14205fe30(struct s_14205fe30_0 *a1)
{
    sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x1e0_32);
    sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x1e4_32);
    sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x1e8_32);
    sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x1ec_32);
    *(uint128_t *)&a1->f0x1e0_32 = 0;
    return 0;
}
