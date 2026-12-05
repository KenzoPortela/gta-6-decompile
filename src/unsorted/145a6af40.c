#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a6af40.h"
#include "unsorted/140adf130.h"
#include "unsorted/145a6af90.h"

void sub_145a6af40(struct s_145a6af40_0 *a1)
{
    uint32_t v1;

    sub_145a6af90(a1);
    v1 = a1->f0x10_32;
    if (((uint8_t)v1 & 4) == 0) {
        a1->f0x10_32 = v1 | 4;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 2); return;
        }
    }
    return;
}
