#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422380a0.h"

uint64_t sub_1422380a0(void *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 8)(a1, a2);
}
