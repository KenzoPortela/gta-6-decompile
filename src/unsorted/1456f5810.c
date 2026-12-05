#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f5810.h"
#include "unsorted/140bc59f0.h"
#include "unsorted/1456f5860.h"

void sub_1456f5810(struct class_14654ceb0 *a1)
{
    void *v1;

    if (a1->f0x60_32 != 1) {
        a1->f0x64_32 = 0;
        a1->f0x60_32 = 0;
        v1 = (void *)sub_1456f5a10();
        VCALL(v1, 10)(v1, a1->f0x38_32, (void *)a1 + 80, 3, (void *)a1 + 96);
        a1->f0x68_32 = 2;
    }
    return;
}
