#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c03e00.h"
#include "unsorted/140007d70.h"
#include "unsorted/140350170.h"
#include "unsorted/1406f88e0.h"

void sub_144c03e00(void *a1, uint32_t a2, uint128_t a3)
{
    uint128_t v1;
    void *v2;
    struct s_1406f8ac0_0 *v3;
    uint8_t local_28[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = (void *)sub_140350170(local_28);
        if (v2 != NULL) {
            v3 = (struct s_1406f8ac0_0 *)VCALL(v2, 45)(v2, 0);
            if (v3 != NULL) {
                sub_1406f8ac0(v3, a2, a3); return;
            }
        }
    }
    return;
}
