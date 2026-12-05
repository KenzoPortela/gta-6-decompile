#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b6080.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1452467c0.h"

void sub_1420b6080(uint32_t a1, void *a2, struct s_1452467c0_2 *a3)
{
    uint64_t v1;
    struct s_1420b6080_32 *v2;
    struct s_1420b6080_33 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        if (v2->f0x41_8 == 1) {
            v3 = (struct s_1420b6080_33 *)v2->f0x10_64;
            sub_1452467c0(v3->f0x4_32, v3->f0x8_64, a3);
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}
