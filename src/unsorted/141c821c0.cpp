#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c821c0.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/143161c20.h"
#include "unsorted/144da3550.h"

int32_t sub_141c821c0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint8_t local_38[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_38))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) == 0) {
        v1 = 0;
    } else {
        v1 = sub_143161c20(*(uint64_u *)&local_38[8], a2, a3, a4);
    }
    return v1;
}
