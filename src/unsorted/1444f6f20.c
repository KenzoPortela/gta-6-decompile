#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f6f20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400febc0.h"
#include "unsorted/140114490.h"
#include "unsorted/1401cb250.h"
#include "unsorted/144da10f0.h"
#include "unsorted/14526e340.h"

void sub_1444f6f20(struct s_1444f6f20_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v6, v7;
    struct s_1444f6f20_32 *v3;
    struct s_1444f6f20_33 *v4;
    struct s_1444f6f20_34 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444f6f20_32 *)sub_14526e340(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1444f6f20_33 *)sub_144da10f0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_1444f6f20_34 *)sub_1400febc0(v4->f0x650_64, v4->f0x660_64, 366, 1);
        if (v5 != NULL) {
            v6 = a2 != 0 ? (uint64_t)1 : 128;
            v7 = v5->f0x2f0_64;
            if (((uint32_t)v7 & (uint32_t)v6) == 0) {
                v5->f0x2f0_64 = v7 | v6;
            }
        }
    }
    return;
}
