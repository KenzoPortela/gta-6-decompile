#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459fccc0.h"
#include "unsorted/140127220.h"
#include "unsorted/141cc17b0.h"
#include "unsorted/142f482d0.h"

int32_t sub_1459fccc0(uint32_t a1, void *a2, uint128_t a3)
{
    struct s_1459fccc0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a2;
    v1 = (struct s_1459fccc0_32 *)sub_141cc1b00(1, &local_48);
    if (v1 != NULL) {
        v2 = v1->f0xb22c_32;
        if (v2 == 1 || v2 == 6) {
            v3 = 0;
        } else {
            local_38 = *(uint128_t *)a2;
            v3 = sub_142f4d560(v1, a1, &local_38, a3);
        }
    } else {
        v3 = 0;
    }
    return v3;
}
