#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d4820.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140063cc0.h"
#include "unsorted/140989c90.h"
#include "unsorted/144444b60.h"

void sub_1440d4820(struct s_1440d4820_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144444b60_1 *v3;

    v1 = a1->f0x0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_14098cf30(v3, (v2 & 0xffffffffffffff00) | 2, ((uint64_t)(v1 >> 16) & 0xffffffffffffff00) | a1->f0x4_8, 1, a1->f0x5_8);
        }
    }
    return;
}
