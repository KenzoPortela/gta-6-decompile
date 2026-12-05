#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c067c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140054f30.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/141c06840.h"

void class_146335be0__vf6(uint64_t a1, uint64_t a2, struct s_141c067c0_2 *a3)
{
    uint32_t v1, v3;
    struct s_141c067c0_32 *v2;
    void *v4;
    uint64_t v5;
    struct s_141c067c0_33 *v6;

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a3 + 32;
    do {
        v3 = v2->f0x4c_32;
        if (v3 == 0) goto continue_b6;
        v4 = (void *)v2->f0x50_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + v5);
            if ((v6->f0xc1_8 & 2) != 0) {
                sub_141c06840((void *)v6 + 1536, (void *)v6 + 1376);
            }
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b6:
        v2 = (void *)v2 + 120;
    } while ((uint64_t)v2 != (uint64_t)a3 + (uint64_t)v1 * 120 + 32);
    return;
}
