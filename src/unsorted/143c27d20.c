#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c27d20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140350170.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/143c27df0.h"

void sub_143c27d20(struct s_143c27d20_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_143c27d20_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c27d20_32 *)sub_140350170(local_28);
    if (v3 != NULL) {
        v4 = sub_143c27df0(v3->f0x9c_32);
        if (v4 == 0) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 56, 1, 1, 1, 1, 5);
            v4 = sub_143c27df0(v3->f0x9c_32);
            if (v4 == 0) {
                return;
            }
        }
        v5 = v4 + ((uint64_t)(a2 >> 5) << 2) + 16;
        *(uint32_u *)v5 = (*(uint32_u *)v5 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    }
    return;
}
