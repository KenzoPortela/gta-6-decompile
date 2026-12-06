#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ca1f0.h"
#include "unsorted/141b6bff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a2e740.h"
#include "unsorted/145a2e760.h"

struct class_1463e9660 *sub_1432ca1f0(void)
{
    struct class_1463e9660 *v1;

    v1 = (struct class_1463e9660 *)sub_144d9c160(112, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e9660;
        v1->f0x8_32 = 0;
        sub_145a2e760((void *)v1 + 16);
        v1->f0x38_32 = 0;
        *(uint128_u *)((void *)v1 + 40) = 0;
        sub_145a2e740((void *)v1 + 64);
    }
    return v1;
}
