#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdfaa0.h"
#include "unsorted/14116f0a0.h"
#include "unsorted/142a8ccc0.h"
#include "unsorted/144d9a260.h"

void sub_145cdfaa0(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_147bd0b78;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_147bd0b88 = a1;
    *(ptr_u *)&g_147bd0b78 = v2;
    return;
}
