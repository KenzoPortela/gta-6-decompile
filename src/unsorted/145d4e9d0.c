#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d4e9d0.h"
#include "unsorted/1420107e0.h"
#include "unsorted/1432d39a0.h"
#include "unsorted/1457d8d30.h"

void sub_145d4e9d0(uint64_t a1, struct class_1463e8c30 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e8c30;
        a2->f0x28_64 = 0;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        sub_1457d8d30((void *)a2 + 48);
        a2->f0x34_32 = 0;
    }
    return;
}
