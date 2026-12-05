#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428861d0.h"
#include "unsorted/141a741f0.h"

void sub_1428861d0(uint64_t a1, struct class_1462faea0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1462faea0;
        *(v256_u *)((void *)a2 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 64) = v256(0, 0, 0, 0);
    }
    return;
}
