#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe5240.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/14095c970.h"

void sub_141fe5240(struct class_14671a1e0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        if (a1->f0x1d8_64 == 0 && a1->f0x1e6_8 == 0) {
            a1->f0x1d8_64 = sub_14095c9d0(v1, 0);
        }
    }
    return;
}
