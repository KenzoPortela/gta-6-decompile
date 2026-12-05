#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14435f0d0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140193ed0.h"
#include "unsorted/1451e8ce0.h"

uint64_t sub_14435f0d0(void *a1, struct s_1451e8ce0_0 *a2, void *a3, int32_t a4)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = (uint64_t)(uint32_t)(int16_t)sub_1451e8ce0(a2) * 48;
    v2 = a1 + v1;
    v3 = v2 + 52;
    if (*(int32_u *)v3 <= a4) {
        *(uint128_t *)(v2 + 32) = *(uint128_t *)a3;
        *(uint32_u *)v3 = a4;
        v1 = (uint64_t)v2 + 16;
    }
    return v1;
}
