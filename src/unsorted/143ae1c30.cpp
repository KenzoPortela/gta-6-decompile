#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ae1c30.h"
#include "unsorted/143f3c6f0.h"
#include "unsorted/144d9a260.h"

struct class_1465608c0 *class_1465608c0__deleting_dtor(struct class_1465608c0 *a1, uint32_t a2)
{
    ((struct class_1465608c0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
