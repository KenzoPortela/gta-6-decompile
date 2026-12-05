#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa25c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1408abcf0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/142554c40.h"
#include "unsorted/144a96890.h"
#include "unsorted/145050850.h"
#include "unsorted/14523f870.h"

int32_t sub_144aa25c0(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_144aa25c0_32 *v1;
    struct s_144aa25c0_33 *v2;
    struct s_142555180_0 *v3;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144aa25c0_32 *)sub_144a98e00(&local_28);
    if (v1 != NULL) {
        v2 = (struct s_144aa25c0_33 *)sub_14523f870(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_142555180_0 *)sub_145050850(v2->f0x754_32, v2->f0x758_64, 0xf8c4fcf4);
            if (v3 != NULL) {
                return sub_142555180(v3, a2, a3);
            }
        }
    }
    return 0;
}
