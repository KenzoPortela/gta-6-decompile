#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb5820.h"
#include "unsorted/14056e730.h"
#include "unsorted/141dfeee0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458f46e0.h"
#include "unsorted/145b35bd0.h"

void sub_143bb5820(void)
{
    struct s_143bb5820_32 *v1;

    sub_145b35bd0();
    v1 = *(ptr_u *)&g_14929a660;
    if (v1 != NULL) {
        sub_1458f4880(v1->f0x0_64, v1->f0xa_16);
        sub_144d9c130(v1, 16);
    }
    *(uint64_u *)&g_14929a660 = 0;
    return;
}
