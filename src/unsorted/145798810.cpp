#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145798810.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579e940.h"

struct class_14634a630 *sub_145798810(struct class_14634a630 *a1, uint32_t a2)
{
    ((struct class_14634a630 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
