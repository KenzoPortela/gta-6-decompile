#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c62e0.h"
#include "unsorted/144f16940.h"
#include "unsorted/1453c6320.h"

void sub_1453c62e0(void *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_144f16940(a1, &local_14);
    v1 = local_14;
    if ((~v1 & 0xfffffff) == 0) {
        *(uint32_u *)a2 = 0x3fffff;
        return;
    }
    sub_1453c6320(a2, v1); return;
}
