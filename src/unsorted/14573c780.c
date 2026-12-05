#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14573c780.h"

uint64_t sub_14573c780(void *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 13)(a1, a2);
}
