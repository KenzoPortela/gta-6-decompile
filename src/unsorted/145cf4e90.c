#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf4e90.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/141219170.h"
#include "unsorted/144e24ee0.h"

void sub_145cf4e90(uint64_t a1, struct s_144e258f0_0 *a2, struct s_145cf4e90_2 *a3, uint8_t a4)
{
    uint32_t v1;

    if (a4 == 0) {
        v1 = *(uint32_u *)(a3->f0x40_64 + 52);
        if ((v1 & 0x300000) == 0) {
            if ((v1 & 0x80001) != 1) {
                sub_141219850(a2, a3, 0); return;
            }
        }
    }
    return;
}
