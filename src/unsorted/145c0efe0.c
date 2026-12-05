#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c0efe0.h"
#include "unsorted/140187f80.h"
#include "unsorted/141b37510.h"
#include "unsorted/141dfeee0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1457429e0.h"

void sub_145c0efe0(uint32_t a1)
{
    struct s_1457429e0_0 *v1;

    if (a1 != 32) {
        return;
    }
    v1 = (struct s_1457429e0_0 *)sub_144f97130(16);
    if (v1 != NULL) {
        sub_1457429e0(v1);
    }
    *(ptr_u *)&g_14929a660 = v1;
    sub_141dfeee0();
    sub_141b37510(257, &g_14929a658, 3); return;
}
