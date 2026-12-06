#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145213d30.h"
#include "unsorted/140001000.h"
#include "unsorted/14011f640.h"
#include "unsorted/141f8c1b0.h"
#include "unsorted/14259e340.h"
#include "unsorted/144f22a30.h"

uint64_t sub_145213d30(uint32_t a1, uint128_t a2, uint8_t a3)
{
    return sub_145213d60(a1, a2, a3, &g_14aa31a28, &g_14aa31a48);
}

uint64_t sub_145213d60(uint32_t a1, float a2, uint8_t a3, struct s_144f22d70_2 *a4, uint64_t a5)
{
    struct s_145213d60_32 *v1;

    v1 = (struct s_145213d60_32 *)sub_144f22d70(a1, a3, a4, a5);
    if (v1 != NULL) {
        v1 = (struct s_145213d60_32 *)v1->f0x8_64;
        *(float_u *)v1 = a2;
    }
    return (uint64_t)v1;
}
