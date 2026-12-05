#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f22960.h"
#include "unsorted/1401f4640.h"
#include "unsorted/1423723d0.h"
#include "unsorted/14261f3f0.h"

void sub_144f22960(void *a1, uint32_t a2)
{
    uint128_t v1;

    if ((*(uint32_u *)&g_149feffb4 >> (a2 & 0x1f)) & 1) {
        v1 = *(uint32_u *)&g_149feffcc;
        *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)&g_149feffc0);
        return;
    }
    sub_1423723d0(a1); return;
}
