#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423dc2b0.h"
#include "unsorted/140494cd0.h"
#include "unsorted/144ea6770.h"

void sub_1423dc2b0(struct s_144ea70d0_0 *a1, float a2)
{
    uint128_t v1;
    void *v2;

    if (!(a2 > 0.001f)) {
        return;
    }
    v1 = (uint128_t)as_u32(a2);
    v2 = (void *)a1 + 192;
    *(uint128_t *)v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v2);
    sub_144ea70d0(a1); return;
}
