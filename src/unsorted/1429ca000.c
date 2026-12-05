#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429ca000.h"
#include "unsorted/1405d1570.h"
#include "unsorted/1428a13e0.h"

void sub_1429ca000(uint64_t a1, struct class_14630ae20 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14630ae20;
        sub_1405d1570((void *)a2 + 8);
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}
