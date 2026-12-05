#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ad5430.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1411e1020.h"
#include "unsorted/144d9a260.h"

void sub_144ad5430(uint64_t a1, struct class_1466d12f8 *a2)
{
    uint64_t v1;

    sub_1403c9020((void *)a2 + 40);
    a2->vt = (void *)&g_1466d12f8;
    if (a2->f0x1a_16 != 0) {
        v1 = a2->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
