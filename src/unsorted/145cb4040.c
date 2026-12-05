#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb4040.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1425ca260.h"

void sub_145cb4040(uint64_t a1, struct s_145cb4040_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        sub_1401bd1f0((void *)a2 + 24, 0, 0);
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
    }
    return;
}
