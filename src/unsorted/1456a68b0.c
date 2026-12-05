#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a68b0.h"
#include "unsorted/1437cfbc0.h"

uint64_t sub_1456a68b0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    struct s_1456a68b0_32 *v6;

    v1 = a5;
    v2 = a2;
    v3 = a1 + v2 * 24;
    v4 = *(uint32_u *)(v3 + 328);
    if (v4 == 0) {
        return v2 * 3;
    }
    v5 = a3 / v4;
    v6 = *(ptr_u *)(*(uint64_u *)(v3 + 320) + ((uint64_t)(a3 % v4) << 3));
    if (v6 == NULL) {
        return v5;
    }
    while (v6->f0x0_32 != a3) {
        v6 = (struct s_1456a68b0_32 *)v6->f0x28_64;
        if (v6 == NULL) {
            return v5;
        }
    }
    return sub_1437d3010((void *)v6 + 8, a3, a4, v1);
}
