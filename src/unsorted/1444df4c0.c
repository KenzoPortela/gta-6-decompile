#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444df4c0.h"

int32_t sub_1444df4c0(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a3 == 2) {
        v1 = 0;
    } else {
        VCALL(a1, 132)(a1);
        v1 = 1;
    }
    return v1;
}
