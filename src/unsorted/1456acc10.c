#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456acc10.h"
#include "unsorted/140008b80.h"
#include "unsorted/1402669c0.h"
#include "unsorted/145268610.h"

void sub_1456acc10(struct s_1456acc10_0 *a1, struct s_1456acc10_1 *a2)
{
    uint32_t v1;

    if ((uint32_t)VCALL(a2, 1)(a2)   == 4 && a2->f0xc_8 == 1) {
        v1 = a2->f0x8_32;
        if (v1 == (uint32_t)sub_145268610()) {
            a1->f0xa3_8 = 0;
        }
    }
    return;
}
