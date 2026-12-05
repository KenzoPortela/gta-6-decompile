#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142350320.h"
#include "unsorted/140669c40.h"
#include "unsorted/14232c610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

void sub_142350320(uint64_t a1, struct s_142350320_1 *a2)
{
    uint64_t v1;

    if (a2->f0x212_16 != 0) {
        v1 = a2->f0x208_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146310470 *)((struct class_146310470 *)((uint64_t)a2 + 64)))->dtor();
    sub_14232d3e0(((struct class_1461a9ca0 *)(a2))); return;
}
