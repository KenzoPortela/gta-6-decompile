#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c96950.h"
#include "unsorted/140090310.h"
#include "unsorted/142d75190.h"

void sub_143c96950(struct s_143c96950_0 *a1, int32_t a2, uint128_t a3)
{
    void *v1;

    v1 = (void *)a1 + (int64_t)a2 * 336;
    if (*(uint8_t *)(v1 + 44) != 1) {
        return;
    }
    sub_142d75190(v1 + 16, a1->f0x8_64 & 0xfffffffffffffff0, a3); return;
}
