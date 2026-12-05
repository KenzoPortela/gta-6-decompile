#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142492f60.h"
#include "unsorted/140032520.h"
#include "unsorted/140056f60.h"
#include "unsorted/144fe9cf0.h"

void sub_142492f60(struct s_142492f60_0 *a1, uint64_t a2, struct s_142492f60_2 *a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1;
    struct s_142492f60_32 *v2;
    uint8_t local_6[6];

    if ((uint16_t)((uint32_t)a3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1 = a5;
        v2 = (struct s_142492f60_32 *)a1->f0x8_64;
        *(uint32_u *)local_6 = 0xffffffff;
        *(uint16_u *)&local_6[4] = 0xffff;
        sub_144fe9cf0(v2->f0x12190_32, v2->f0x12194_32, a3, local_6, (uint16_t)((uint32_t)a4 | ((v1 & 1) << 8) | 0x40));
    }
    return;
}
