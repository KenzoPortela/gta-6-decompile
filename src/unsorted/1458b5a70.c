#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458b5a70.h"
#include "unsorted/140536f40.h"
#include "unsorted/141bcd5a0.h"
#include "unsorted/144d9a260.h"

void sub_1458b5a70(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14764e7f8;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14764e802 = a1;
    *(ptr_u *)&g_14764e7f8 = v2;
    return;
}
