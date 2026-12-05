#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa7860.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14006bc20.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140d35050.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/1451f88f0.h"

int8_t sub_144aa7860(struct s_144aa7860_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aa7860_32 *v3;
    struct s_144aa7860_33 *v4;
    struct s_144aa7860_34 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa7860_32 *)sub_140d35050(local_18);
    if (v3 != NULL) {
        v4 = (struct s_144aa7860_33 *)sub_144f1bf10(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_144aa7860_34 *)sub_1451f88f0(v4->f0x24_32, v4->f0x30_64, a2);
            if (v5 != NULL) {
                return (v5->f0x5a_8 & 2) >> 1;
            }
        }
    }
    return 0;
}
