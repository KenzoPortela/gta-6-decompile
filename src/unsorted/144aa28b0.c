#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa28b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14006bc20.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140d35050.h"
#include "unsorted/144f1bb50.h"

void sub_144aa28b0(struct s_144aa28b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144aa28b0_32 *v3;
    struct s_144aa28b0_33 *v4;
    struct s_144aa28b0_34 *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa28b0_32 *)sub_140d35050(local_20);
    if (v3 != NULL) {
        v4 = (struct s_144aa28b0_33 *)sub_144f1bf10(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_144aa28b0_34 *)sub_14099b8c0(v4->f0x24_32, v4->f0x30_64, a2);
            if (v5 != NULL) {
                v5->f0x58_32 = ((uint32_t)a3 << 20) | (v5->f0x58_32 & 0xffefffff);
            }
        }
    }
    return;
}
