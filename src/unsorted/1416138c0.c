#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416138c0.h"
#include "unsorted/1400548c0.h"

void sub_1416138c0(struct s_1416138c0_0 *a1, struct s_1416138c0_1 *a2, uint8_t a3)
{
    if (a3 == 0) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_64 = a2->f0x8_64;
        a1->f0x10_64 = a2->f0x10_64;
        a1->f0x18_64 = a2->f0x18_64;
        return;
    }
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}
