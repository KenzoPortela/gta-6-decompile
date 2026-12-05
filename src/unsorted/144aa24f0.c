#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa24f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/1408abcf0.h"
#include "unsorted/144a96890.h"
#include "unsorted/145050850.h"
#include "unsorted/14523f870.h"

void sub_144aa24f0(void *a1, uint8_t a2)
{
    struct s_144aa24f0_32 *v1;
    struct s_144aa24f0_33 *v2;
    struct s_144aa24f0_34 *v3;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144aa24f0_32 *)sub_144a98e00(&local_18);
    if (v1 != NULL) {
        v2 = (struct s_144aa24f0_33 *)sub_14523f870(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144aa24f0_34 *)sub_145050850(v2->f0x754_32, v2->f0x758_64, 0xf8c4fcf4);
            if (v3 != NULL) {
                v3->f0x28_16 = ((uint32_t)a2 << 13) | ((uint32_t)v3->f0x28_16 & 0xffffdfff);
            }
        }
    }
    return;
}
