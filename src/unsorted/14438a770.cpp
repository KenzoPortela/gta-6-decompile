#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14438a770.h"
#include "unsorted/1400f5270.h"
#include "unsorted/14438a570.h"
#include "unsorted/144e469d0.h"
#include "unsorted/144e469e0.h"
#include "unsorted/144e46a00.h"
#include "unsorted/144e46cc0.h"

uint64_t class_1465ea8b0::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_144e46d50(a3);
    v2 = this->vt->vf19(this, &local_48, *(uint32_u *)v1);
    local_38 = v_fmul32x4(local_48, *(uint128_u *)a2);
    sub_144e469e0(a3, &local_38);
    return v2;
}
