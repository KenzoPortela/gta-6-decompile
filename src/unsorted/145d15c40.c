#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d15c40.h"
#include "unsorted/14047c8a0.h"
#include "unsorted/1406c6760.h"
#include "unsorted/140cba630.h"
#include "unsorted/140cef7e0.h"
#include "unsorted/1416471a0.h"
#include "unsorted/14501f4a0.h"

void sub_145d15c40(uint8_t a1)
{
    uint16_t v1;
    struct s_140cc26b0_3 *v2;
    uint8_t v3, v4;
    struct s_1416471a0_0 *v5;
    struct s_140cc26b0_3 *v6;
    struct s_1416471a0_0 *v7;
    uint64_t local_60;
    uint8_t local_56[14];
    uint128_t local_48;

    v1 = (uint32_t)64 << ((a1 + 2) & 0x1f);
    sub_14501f4a0(local_56, 0, v1, v1, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_56[7] = 61;
    v2 = *(ptr_u *)&g_14a9228d0;
    v3 = *(uint8_t *)&local_56[13];
    local_48 = 0;
    local_60 = 0;
    v4 = v3 | 0x10;
    *(uint8_t *)&local_56[13] = v4;
    v5 = (struct s_1416471a0_0 *)sub_140cc2520(0x620004, &local_60, v2, local_56, &local_48, 1, 0, 168, 0, 0);
    if (v5 != NULL) {
        *(uint64_u *)&g_14a9228d8 = sub_1416471a0(v5, *(uint64_u *)&g_14a9228d8);
    }
    *(ptr_u *)&g_14a9228d0 = v5;
    local_48 = 0;
    v6 = *(ptr_u *)&g_14a9228e0;
    *(uint8_t *)&local_56[7] = 51;
    *(uint8_t *)&local_56[13] = v4;
    local_60 = 0;
    v7 = (struct s_1416471a0_0 *)sub_140cc2520(0x620004, &local_60, v6, local_56, &local_48, 1, 0, 168, 0, 0);
    if (v7 != NULL) {
        *(uint64_u *)&g_14a9228e8 = sub_1416471a0(v7, *(uint64_u *)&g_14a9228e8);
    }
    *(ptr_u *)&g_14a9228e0 = v7;
    return;
}
