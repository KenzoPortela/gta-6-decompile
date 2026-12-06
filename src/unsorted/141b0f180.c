#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b0f180.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1406434b0.h"

uint64_t sub_141b0f180(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_141b0f180_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;

    local_38 = *(uint128_t *)a4;
    v1 = (struct s_141b0f180_32 *)sub_1406435e0(a1, a2, &local_38);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = a5;
            VCALL(v2, 14)(v2, &local_50);
            VCALL(a3, 14)(a3, &local_58);
            v4 = local_50;
            local_48 = local_58;
            local_40 = v4;
            v1 = (struct s_141b0f180_32 *)VCALL(v2, 24)(v2, a3, v3, 6, &local_48, &local_40);
        }
    }
    return (uint64_t)v1;
}
