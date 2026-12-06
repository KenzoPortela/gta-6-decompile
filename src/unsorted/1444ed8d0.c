#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ed8d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400b0c90.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140d35050.h"
#include "unsorted/1449d4940.h"
#include "unsorted/144fe39f0.h"

void sub_1444ed8d0(struct s_1444ed8d0_0 *a1, int32_t a2, uint128_t a3)
{
    uint64_t v1, v2;
    struct s_1444ed8d0_32 *v3;
    struct s_1444ed8d0_33 *v4;
    struct s_1449d7dd0_0 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444ed8d0_32 *)sub_140d35050(local_28);
    if (a2 >= 0 && v3 != NULL) {
        v4 = (struct s_1444ed8d0_33 *)sub_144fe39f0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1449d7dd0_0 *)sub_1408a3b20(v4->f0x78_64, 497);
            if (v5 != NULL) {
                sub_1449d7dd0(v5, (uint32_t)a2, a3); return;
            }
        }
    }
    return;
}
