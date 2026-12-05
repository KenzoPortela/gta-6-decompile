#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423ce900.h"
#include "unsorted/140ac4150.h"
#include "unsorted/1423ce560.h"

void sub_1423ce900(uint64_t a1, struct class_14655cac0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14655cac0;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 20) = v256(0, 0, 0, 0);
        a2->f0x78_64 = 0;
        *(v256_u *)((void *)a2 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 88) = v256(0, 0, 0, 0);
    }
    return;
}
