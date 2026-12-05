#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e51c50.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140090e10.h"
#include "unsorted/141930a50.h"
#include "unsorted/144f61840.h"

void sub_145e51c50(uint64_t a1, uint32_t a2)
{
    struct s_145e51c50_32 *v1;
    struct s_145e51c50_33 *v2;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (struct s_145e51c50_33 *)sub_141930a50(v1->f0x0_32, v1->f0x8_64, a1);
    if (v2 != NULL) {
        v2->f0x70_32 = (v2->f0x70_32 & 0xfffff7ff) | ((uint32_t)((uint8_t)a2 ^ 1) << 11);
        sub_144f61840(v2, a2, 0, 1); return;
    }
    return;
}
