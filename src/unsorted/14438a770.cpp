#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14438a770.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14438a570.h"
#include "unsorted/144e469d0.h"
#include "unsorted/144e469e0.h"
#include "unsorted/144e46a00.h"
#include "unsorted/144e46cc0.h"

void class_1465ea8b0::vf28(void *a2, struct s_1402fe490_32 *a3)
{
    uint64_t v1;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_144e46d50(a3)));
    this->vt->vf19(this, &local_48, *(uint32_u *)v1);
    local_38 = v_fmul32x4(local_48, *(uint128_u *)a2);
    sub_144e469e0(a3, &local_38);
    return;
}
