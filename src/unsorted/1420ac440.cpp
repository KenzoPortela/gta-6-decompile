#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ac440.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140087040.h"
#include "unsorted/144f83270.h"

void class_1465a16c0::vf36(struct s_14001b020_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1420ac440_33 *v1;

    v1 = (struct s_1420ac440_33 *)a5;
    if (*(uint8_t *)(v1->f0x8_64 + 29) != 3) {
        sub_144f83270(v1, this->f0x8_64); return;
    }
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
    }
    return;
}
