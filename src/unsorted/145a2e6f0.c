#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2e6f0.h"
#include "unsorted/141b6bff0.h"
#include "unsorted/1432ca1f0.h"
#include "unsorted/145a2e740.h"
#include "unsorted/145a2e760.h"

void sub_145a2e6f0(uint64_t a1, struct class_1463e9660 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_1463e9660;
    a2->f0x8_32 = 0;
    sub_145a2e760((void *)a2 + 16);
    a2->f0x38_32 = 0;
    *(uint128_u *)((void *)a2 + 40) = 0;
    sub_145a2e740((void *)a2 + 64); return;
}
