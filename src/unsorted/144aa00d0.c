#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa00d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140d35050.h"
#include "unsorted/144e24670.h"

void sub_144aa00d0(struct s_144aa00d0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144aa00d0_32 *v3;
    struct s_144aa00d0_33 *v4;
    uint32_t v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa00d0_32 *)sub_140d35050(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144aa00d0_33 *)sub_144e24670(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        if ((uint8_t)(((uint8_t)v5 & 8) == 0) != a2) {
            v4->f0x10_32 = (v5 & 0xfffffff7) + ((uint64_t)(a2 ^ 1) << 3);
            if ((v4->f0x30_64 | v4->f0x20_64) != 0) {
                ((fn_t)v4->f0x38_64)((void *)v4 + 32, 3); return;
            }
        }
    }
    return;
}
