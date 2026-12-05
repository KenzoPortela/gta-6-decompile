#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447ec40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140080df0.h"
#include "unsorted/140090e10.h"
#include "unsorted/141930a50.h"

void sub_14447ec40(uint64_t a1, uint8_t a2)
{
    struct s_14447ec40_32 *v1;
    struct s_14447ec40_33 *v2;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (struct s_14447ec40_33 *)sub_141930a50(v1->f0x0_32, v1->f0x8_64, a1);
    if (v2 != NULL) {
        v2->f0x50_32 = (v2->f0x50_32 & 0xfdffffff) | ((uint32_t)(a2 ^ 1) << 25);
    }
    return;
}
