#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e42940.h"
#include "unsorted/140b9b700.h"

uint64_t sub_142e42940(struct s_142e42940_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0xb30_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 + 44;
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + (*(uint32_u *)((void *)a1 + v2 + 60) == 3));
        v2 = v4;
    } while ((uint64_t)((int64_t)v1 * 44) != v2);
    return v3;
}
