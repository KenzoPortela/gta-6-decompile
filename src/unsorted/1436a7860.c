#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a7860.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140177370.h"
#include "unsorted/140643db0.h"
#include "unsorted/1414e43a0.h"
#include "unsorted/1414e4e60.h"
#include "unsorted/14173bd90.h"
#include "unsorted/142432340.h"

void class_1464c9550__vf63(uint64_t a1, uint64_t a2)
{
    struct s_1436a7860_32 *v1;
    uint8_t local_50[57];

    v1 = (struct s_1436a7860_32 *)sub_140643db0(*(uint64_u *)&g_14ab5cdf8, (a2 & 0xffffffffffffff00) | 1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x3d7_8 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 13))(v1)   != 0) {
            sub_140177370(local_50, sub_142433a50(*(uint64_u *)&g_14ab5cdf8, v1->f0x1c0_64), 0xffffffff, 4);
            sub_14173bd90(v1, local_50, 1, 4);
            return;
        }
    }
    sub_1414e4890(local_50);
    *(uint32_u *)&local_50[40] = 4;
    *(uint8_t *)&local_50[56] = *(uint8_t *)&local_50[56] | 0x40;
    *(uint64_u *)&local_50[32] = 0x100000001;
    *(uint64_u *)local_50 = v1->f0x1c0_64;
    sub_1414e4fc0(v1, local_50);
    return;
}
