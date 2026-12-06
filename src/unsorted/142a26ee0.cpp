#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a26ee0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_142a26ee0(struct s_142a26ee0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x62_16 != 0) {
        v1 = a1->f0x58_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a1))->dtor();
}
