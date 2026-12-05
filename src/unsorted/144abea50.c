#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144abea50.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007f90.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/140830720.h"
#include "unsorted/140d35050.h"
#include "unsorted/143d13620.h"

uint128_t sub_144abea50(struct s_144abea50_0 *a1, uint128_t a2)
{
    uint128_t xmm0;
    uint64_t v1, v2;
    struct s_144abea50_32 *v3;
    struct s_143d13620_0 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return xmm0;
    }
    v3 = (struct s_144abea50_32 *)((uint64_t (*)(FD_ANYARGS))sub_140d35050)(local_28,   &xmm0);
    if (v3 != NULL && (uint8_t)(v3->f0xfa_8 - 12) <= 2) {
        v4 = (struct s_143d13620_0 *)sub_140830a60(v3->f0x9c_32);
        if (v4 != NULL) {
            return sub_143d13620(v4, a2);
        }
    }
    return xmm0;
}
