#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da96c0.h"

uint64_t sub_145da96c0(void *a1, uint64_t a2, uint64_t a3)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 3)(a1, a2, a3);
}
