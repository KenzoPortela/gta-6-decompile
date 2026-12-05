#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454ba4b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140d25880.h"

void sub_1454ba4b0(struct s_140d24360_0 *a1, struct s_1454ba4b0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    v1 = a2->f0x88_32;
    a2->f0x88_32 = v1 | 0x800;
    a2->f0x240_8 = 0;
    if (((v1 & 0x4000000) | (a2->f0xd8_32 & 0x400000)) != 0) {
        sub_140d22dd0(a2);
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
    }
    if ((uint8_t)a4 != 0 && (a2->f0xd2_8 & 0x20) != 0) {
        sub_140d25880(*(uint64_u *)&g_14a9b3e18, a2);
        a3 = (uint32_t)a3;
    }
    if ((uint8_t)a3 == 0) {
        sub_140d24470(a1, a2);
        sub_140d24360(a1, a2);
        sub_140d24b70(a1, a2); return;
    }
    return;
}
