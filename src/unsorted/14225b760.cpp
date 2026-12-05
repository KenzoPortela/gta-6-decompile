#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14225b760.h"
#include "unsorted/142318c70.h"
#include "unsorted/144d9a260.h"

struct class_1461adca0 *sub_14225b760(struct class_1461adca0 *a1, uint32_t a2)
{
    ((struct class_1461adca0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
