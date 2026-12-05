#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454baae0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/144f64580.h"

uint128_t sub_1454baae0(struct s_144f64640_0 *a1, uint8_t a2, int64_t a3, void *a4)
{
    uint128_t xmm0;
    v256_t v1;

    if (a1 != NULL) {
        if ((a2 & 1) == 0) {
            return sub_144f64580(a1, (uint32_t)a3, a4);
        }
        v1 = *(v256_u *)((void *)a1 + (a3 >> 32 << 5) + 1728);
        *(v256_u *)a4 = v1;
        xmm0 = trunc128_256(v1);
    }
    return xmm0;
}
