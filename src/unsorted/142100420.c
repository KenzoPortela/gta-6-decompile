#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142100420.h"
#include "unsorted/140180fe0.h"

void *sub_142100420(struct s_142100420_0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v3;

    if (a1->f0x210_64 >= 72) {
        v1 = (void *)a1->f0x208_64;
        v2 = (((uint64_t)v1 + 71) & 0xfffffffffffffff8) + 8;
        a1->f0x208_64 = v2;
        v3 = v2 - (uint64_t)a1;
        a1->f0x210_64 = v3 - 8 < 513 ? 520 - v3 : 0;
        return v1;
    }
    v4 = (void *)a1->f0x0_64;
    if (v4 == NULL) {
        v4 = *(ptr_u *)&g_14abcc310;
    }
    return VCALL(v4, 9)(v4, 72, 8, 0);
}
