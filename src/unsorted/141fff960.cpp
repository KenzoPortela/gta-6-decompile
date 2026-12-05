#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fff960.h"
#include "unsorted/1412d13f0.h"
#include "unsorted/1415595b0.h"
#include "unsorted/144d9a260.h"

struct class_1463cf160 *sub_141fff960(struct class_1463cf160 *a1, uint32_t a2)
{
    ((struct class_1463cf160 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
