#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142789530.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9f7c0.h"

uint128_t sub_142789530(struct s_142789530_0 *a1, void *a2, struct s_142789530_0 *a3)
{
    struct s_142789530_0 *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = a3 != NULL ? a3 : a1;
    if (v1 != NULL) {
        v2 = sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = *(uint128_t *)(v2 + 0x2910);
            *(uint128_t *)a2 = v3;
            return v3;
        }
    }
    *(uint128_t *)a2 = 0;
    return 0;
}
