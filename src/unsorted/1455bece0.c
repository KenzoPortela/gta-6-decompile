#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bece0.h"
#include "unsorted/1412d88b0.h"

uint128_t sub_1455bece0(struct s_1455bece0_0 *a1, void *a2, uint32_t a3)
{
    v256_t v1;

    if ((a1->f0x7e_8 & 4) == 0) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return 0;
    }
    v1 = *(v256_u *)((void *)a1 + ((uint64_t)a3 << 5) + 208);
    *(v256_u *)a2 = v1;
    return trunc128_256(v1);
}
