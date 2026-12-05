#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14246ca20.h"
#include "unsorted/1413a7c20.h"

int32_t sub_14246ca20(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = sub_1413a7c20(&local_1c, 0x8963a687, a2);
    v2 = local_1c;
    if (v2 == 0) {
        *(uint32_u *)a1 = 0;
        return v1;
    }
    return sub_1413a7c20(a1, v2, a3);
}
