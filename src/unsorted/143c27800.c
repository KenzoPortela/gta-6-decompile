#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c27800.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140350170.h"
#include "unsorted/140a585f0.h"
#include "unsorted/144ff0ce0.h"

void sub_143c27800(struct s_143c27800_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_143c27800_32 *v3;
    struct s_143c27800_33 *v4;
    struct s_143c27800_34 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c27800_32 *)sub_140350170(local_18);
    if (v3 != NULL) {
        v4 = (struct s_143c27800_33 *)sub_144ff0ce0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_143c27800_34 *)v4->f0x10_64;
            if (v5 != NULL) {
                v5->f0x164_8 = (v5->f0x164_8 & 0x7f) | (uint8_t)((uint32_t)(a2 == 0) << 7);
            }
        }
    }
    return;
}
