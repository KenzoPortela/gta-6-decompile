#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444edcb0.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140d35050.h"
#include "unsorted/1422af520.h"
#include "unsorted/144fe39f0.h"

void sub_1444edcb0(void *a1, float a2)
{
    uint128_t v1;
    struct s_1444edcb0_32 *v2;
    struct s_1444edcb0_33 *v3;
    struct s_1444edcb0_34 *v4;
    uint8_t local_28[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444edcb0_32 *)sub_140d35050(local_28);
    if (v2 != NULL && v2->f0xfa_8 == 5) {
        v3 = (struct s_1444edcb0_33 *)sub_144fe39f0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1444edcb0_34 *)sub_1408a3b20(v3->f0x78_64, 532);
            if (v4 != NULL) {
                v4->f0x474_32 = as_u32(a2);
            }
        }
    }
    return;
}
