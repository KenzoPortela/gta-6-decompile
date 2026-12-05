#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1cfd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073c90.h"
#include "unsorted/140adf130.h"
#include "unsorted/141b6fbe0.h"
#include "unsorted/1459ac220.h"

void sub_144c1cfd0(void *a1, uint8_t a2, uint8_t a3)
{
    struct s_144c1cfd0_32 *v1;
    struct s_141b6fbe0_0 *v2;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144c1cfd0_32 *)sub_1459ac220(&local_28);
    if (v1 != NULL) {
        v2 = (struct s_141b6fbe0_0 *)sub_140adfb80(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141b6fbe0(v2, a3 != 0 ? (uint32_t)36 : 6, a2); return;
        }
    }
    return;
}
