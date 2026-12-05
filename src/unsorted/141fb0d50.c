#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb0d50.h"
#include "unsorted/140001000.h"
#include "unsorted/140e69ee0.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/14105dc80.h"
#include "unsorted/144dc06e0.h"

uint128_t sub_141fb0d50(struct s_141fb0d50_0 *a1, uint8_t a2, void *a3)
{
    struct s_14105dc80_0 *v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_18;

    if ((a1->f0x28_8 & 1) != 0) {
        v1 = (struct s_14105dc80_0 *)sub_140e93e80(a1, a2);
        if (v1 != NULL) {
            v2 = sub_14105dc80(v1);
            if (v2 != 0) {
                local_18 = *(uint128_t *)(v2 + 112);
                v3 = sub_144dc3790(&local_18, a3);
                return v3;
            }
        }
    }
    *(uint128_t *)a3 = 0;
    return 0;
}
