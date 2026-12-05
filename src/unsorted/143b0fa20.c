#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b0fa20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038aa0.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/1453f8750.h"

void sub_143b0fa20(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1453f8750_0 *v3;
    uint128_t local_28;

    v1 = *(uint32_u *)a1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            if ((uint8_t)sub_140038aa0(*(uint64_u *)a1) != 0) {
                local_28 = *(uint128_t *)(a1 + 16);
                sub_14084f250(v3, *(uint64_u *)a1, &local_28);
            }
        }
    }
    return;
}
