#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e96110.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401035a0.h"
#include "unsorted/1401035c0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140531240.h"
#include "unsorted/1407ba630.h"
#include "unsorted/140b44d10.h"
#include "unsorted/140b44d50.h"
#include "unsorted/1410ff6f0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/145416470.h"
#include "unsorted/145de4a50.h"

void sub_143e96110(uint32_t a1, struct s_143e96110_1 *a2, struct s_1410ff7b0_0 *a3)
{
    uint64_t v1, v2;
    struct s_143e96110_32 *v3;
    struct s_143e96110_33 *v4;
    struct s_143e96110_34 *v5;
    struct s_145de4a50_0 *v6;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143e96110_32 *)sub_1407ba630(local_38);
    if (v3 == NULL) {
        return;
    }
    sub_1450e1440(local_38, 0);
    if (a3 != NULL) {
        sub_1410ff7b0(a3, local_38);
    }
    if (a1 == 0 || *(uint64_u *)local_38 == 0 || *(uint64_u *)&local_38[8] == 0) {
        v4 = (struct s_143e96110_33 *)sub_1450da490(v3->f0x9c_32);
        if (v4 != NULL) {
            v4->f0x1030_32 = 0xffffffff;
            *(uint128_u *)((void *)v4 + 4152) = *(uint128_t *)&g_14abb6900;
            return;
        }
    }
    v5 = (struct s_143e96110_34 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v5 == NULL || *(uint64_u *)local_38 == 0 || *(uint64_u *)&local_38[8] == 0) {
        return;
    }
    if (sub_145416470(v5->f0x10_64, local_38) == 0) {
        return;
    }
    v6 = (struct s_145de4a50_0 *)sub_1450da490(v3->f0x9c_32);
    if (v6 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v6 = (struct s_145de4a50_0 *)sub_1450da490(v3->f0x9c_32);
        if (v6 == NULL) {
            return;
        }
    }
    local_28 = *(uint128_u *)local_38;
    sub_145de4a50(v6, a1, &local_28);
    return;
}
