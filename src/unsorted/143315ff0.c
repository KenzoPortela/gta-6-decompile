#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143315ff0.h"
#include "unsorted/140003340.h"
#include "unsorted/1409620b0.h"

void sub_143315ff0(void *a1, struct s_143315ff0_1 *a2)
{
    uint32_t v1;

    sub_1409620b0(a1 + 16, 1);
    v1 = a2->f0x10_32;
    if (v1 > 2) {
        return;
    }
    sub_1409620b0(a1 + ((uint64_t)v1 << 4) + 32, 1); return;
}
