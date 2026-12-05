#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f97f10.h"
#include "unsorted/140066ad0.h"
#include "unsorted/1400bc0e0.h"

struct class_14667af70 *sub_141f97f10(struct class_14667af70 *a1, uint32_t a2)
{
    ((struct class_14667af70 *)(a1))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(a1)));
    }
    return a1;
}
