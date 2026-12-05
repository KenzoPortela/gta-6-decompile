#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422db470.h"
#include "unsorted/14102d7c0.h"
#include "unsorted/14235b540.h"

void sub_1422db470(uint32_t a1)
{
    void *v1;
    struct s_1422db470_32 *v2;

    v1 = *(ptr_u *)&g_1474f76b0;
    v2 = *(ptr_u *)(v1 + ((uint64_t)a1 << 3));
    v2->f0x48_32 = (uint32_t)sub_14102d8a0(v2->f0x58_32, v2->f0x50_8);
    qsort(v1, *(uint32_u *)&g_1474f76ac, 8, sub_14235b540); return;
}
