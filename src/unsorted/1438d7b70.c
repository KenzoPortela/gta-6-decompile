#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438d7b70.h"
#include "unsorted/140001000.h"
#include "unsorted/1401dda30.h"
#include "unsorted/141ae57c0.h"
#include "unsorted/141d76d50.h"
#include "unsorted/14501d380.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145831df0.h"

uint64_t sub_1438d7b70(struct s_1438d7b70_0 *a1)
{
    uint32_t v1, v3;
    struct s_1438d7b70_32 *v2;
    uint64_t v4, v5;
    struct s_1438d7b70_34 *v6;
    struct s_145831f20_0 *v7;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1438d7b70_32 *)sub_1450bb780(v1);
    if (v2->f0x118_64 != 0) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)&g_1492ab4a0;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = *(uint64_u *)(a1->f0x20_64 + 96);
    v5 = v4 / v3;
    v6 = *(ptr_u *)(*(uint64_u *)&g_1492ab498 + ((v4 % v3) << 3));
    for (;;) {
        if (v6 == NULL) {
            v2 = (struct s_1438d7b70_32 *)v5;
            break;
        }
        if (v4 != v6->f0x0_64) goto continue_1438d7bd1;
        if (a1->f0x30_8 == 4) {
            if ((uint8_t)sub_14501d380(v1) == 0) {
                sub_1401de7d0(a1);
            }
        }
        v7 = (struct s_145831f20_0 *)sub_145831e90(a1, (void *)v6 + 16);
        v2->f0x118_64 = (uint64_t)v7;
        v2 = (struct s_1438d7b70_32 *)v7;
        break;
    continue_1438d7bd1:
        v6 = (struct s_1438d7b70_34 *)v6->f0x90_64;
    }
    return (uint64_t)v2;
}
