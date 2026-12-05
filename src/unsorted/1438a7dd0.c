#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438a7dd0.h"
#include "unsorted/1400f0e10.h"

void sub_1438a7dd0(struct s_1438a7dd0_0 *a1, struct s_1438a7dd0_1 *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 10;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        if (v1 >= 11) {
            a1->f0x8_32 = v1;
        }
        memcpy((void *)a1 + 16, (void *)a2 + 16, (uint64_t)v1 << 3);
        a1->f0xc_32 = v1;
    }
    return;
}
