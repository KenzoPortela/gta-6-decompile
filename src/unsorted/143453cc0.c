#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143453cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140881770.h"
#include "unsorted/141a01190.h"
#include "unsorted/141a5c550.h"

void sub_143453cc0(struct s_143453cc0_0 *a1, struct s_141a5c550_0 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t local_19;

    if (a2 != NULL) {
        if (a1->f0x624_8 == 0) {
            if ((uint8_t)sub_141a01200(a1, 0, 0) != 0) {
                local_19 = 1;
                sub_1408819c0(a2, 0xbbffcdc9, &local_19, (a4 & 0xffffffffffff0000) | 1);
                sub_141a5c550(a2);
                a1->f0x624_8 = 1;
            }
        }
    }
    return;
}
