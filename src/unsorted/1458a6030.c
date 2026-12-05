#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a6030.h"
#include "unsorted/1458a5fa0.h"

void sub_1458a6030(struct s_1458a6030_0 *a1, struct s_1458a6030_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    if (v1 == 670 || v1 == 336) {
        if (a2->f0xc15_8 == 0 && (a2->f0xc14_8 & 1) == 0) {
            a2->f0x0_64 = *(int32_u *)(a1->f0xc50_64 + 8);
        }
    }
    return;
}
