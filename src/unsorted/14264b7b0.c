#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14264b7b0.h"
#include "unsorted/140ba9370.h"
#include "unsorted/1413e76c0.h"

void sub_14264b7b0(struct s_14264b7b0_0 *a1)
{
    uint128_t v1;

    if ((uint8_t)sub_140baa370(a1->f0x0_64) != 0) {
        if ((uint8_t)sub_140baa350(a1->f0x10_32) == 0) {
            v1 = sub_140baa2c0(a1);
            a1->f0xc_32 = 0x3f800000;
            sub_1413e80e0(a1, v1); return;
        }
    }
    a1->f0xc_32 = 0x3f800000;
    return;
}
