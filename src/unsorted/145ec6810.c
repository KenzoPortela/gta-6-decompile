#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec6810.h"
#include "unsorted/141fd2440.h"
#include "unsorted/142cc1950.h"

void sub_145ec6810(uint64_t a1, struct class_146367670 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146367670;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        *(v256_u *)((void *)a2 + 40) = v256(0, 0, 0, 0);
    }
    return;
}
