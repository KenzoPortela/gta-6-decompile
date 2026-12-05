#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ca130.h"
#include "unsorted/140051d40.h"
#include "unsorted/1440c9cf0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e58940.h"

void sub_1440ca130(struct s_1440ca130_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_1440ca130_32 *v2;
    uint32_t v3;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    if ((*(uint8_t *)(v1 + 237) & 1) == 0) {
        return;
    }
    v2 = (struct s_1440ca130_32 *)sub_144de6230(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 3) {
        return;
    }
    if (a2 != 0) {
        if (sub_144e58940(v2->f0x9c_32) == 0) {
            return;
        }
    }
    if (a1->f0x1260_32 != 4) {
        v3 = a1->f0x14_32;
        if ((v3 & 6) == 4) {
            a1->f0x14_32 = v3 | 2;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 33); return;
            }
        }
    }
    return;
}
