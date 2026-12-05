#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145613910.h"
#include "unsorted/1455db8cc.h"

void *sub_145613910(void *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a2;
    *(uint64_u *)a2 = *(uint64_u *)a1;
    *(uint64_u *)a1 = v1;
    v2 = *(uint64_u *)a2;
    if (v2 != 0) {
        sub_1455dda38(v2);
    }
    return a1;
}
