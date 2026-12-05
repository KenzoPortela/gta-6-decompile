#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b571f0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040120.h"
#include "unsorted/140dc2130.h"
#include "unsorted/14196bb80.h"
#include "unsorted/141b57290.h"

void sub_141b571f0(struct s_141b571f0_0 *a1, uint64_t a2, void *a3)
{
    struct s_141b571f0_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4;
    struct s_141b571f0_33 *v5;
    uint64_t local_150;
    uint8_t local_148[264];

    v1 = (struct s_141b571f0_32 *)a1->f0xc8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = 0;
    do {
        v5 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v5->f0x0_32 == (uint32_t)a2) {
            sub_14196bb80(((struct s_14196bb80_0 *)(local_148)), a3);
            local_150 = (uint64_t)a1;
            ((struct class_1465ba800 *)((struct class_1465ba800 *)local_148))->vf6(((uint64_t)(&local_150)));
            v6 = (void *)v5->f0x8_64;
            VCALL(v6, 1)(v6, local_148);
            a2 = (uint32_t)a2;
        }
        v4 = v4 + 8;
    } while ((uint32_t)v2 << 3 != v4);
    return;
}
