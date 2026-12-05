#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ed670.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140d35050.h"
#include "unsorted/144a19320.h"
#include "unsorted/144fe39f0.h"

void sub_1444ed670(struct s_1444ed670_0 *a1, uint8_t a2, int32_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    struct s_1444ed670_32 *v3;
    struct s_1444ed670_33 *v4;
    struct s_144a19320_0 *v5;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444ed670_32 *)sub_140d35050(local_38);
    if (a3 >= 0 && v3 != NULL) {
        v4 = (struct s_1444ed670_33 *)sub_144fe39f0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_144a19320_0 *)sub_1408a3b20(v4->f0x78_64, 479);
            if (v5 != NULL) {
                sub_144a19320(v5, a2, (uint32_t)a3, a4, a5, a6, a7); return;
            }
        }
    }
    return;
}
