#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452dd7c0.h"
#include "unsorted/140090e10.h"
#include "unsorted/140e28840.h"
#include "unsorted/1452dd820.h"

void sub_1452dd7c0(struct s_1452dd7c0_0 *a1, struct s_1452dd7f0_0 *a2)
{
    a1->f0x60_64 = (uint64_t)a2;
    if (a2 != NULL) {
        if ((uint8_t)sub_1452dd7f0(a2) != 0) {
            a1->f0x0_8 = a1->f0x0_8 | 8;
        }
    }
    return;
}

int32_t sub_1452dd7f0(struct s_1452dd7f0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((a1->f0x52_8 & 8) == 0) {
        if ((uint8_t)sub_1452dd820(a1) == 0) {
            v1 = (rbx & 0xffffffffffffff00) | ((a1->f0x5b_8 & 0x40) >> 6);
        }
    }
    return v1;
}
