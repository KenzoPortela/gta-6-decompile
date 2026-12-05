#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145590d70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140458490.h"

int8_t sub_145590d70(struct s_145590d70_0 *a1, struct s_14014fe30_0 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_14014fe30(a2, a1->f0xe_16, a3, (void *)a1 + 8);
    if ((uint8_t)v1 != 0) {
        a1->f0x10_32 = a1->f0x10_32 + 1;
    }
    return v1;
}
