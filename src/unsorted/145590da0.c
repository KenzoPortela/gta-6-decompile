#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145590da0.h"
#include "unsorted/140031a00.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140458490.h"
#include "unsorted/144ecac80.h"
#include "unsorted/14501c2d0.h"
#include "unsorted/14501c300.h"

int8_t sub_145590da0(struct s_145590da0_0 *a1, struct s_14501c2d0_0 *a2, uint32_t a3)
{
    uint16_t v1;
    struct s_14501c300_1 *v2;

    v1 = a1->f0xe_16;
    v2 = (struct s_14501c300_1 *)sub_14501c2d0(a2, v1, a3);
    return sub_14501c300(a2, v2, v1, a3, (void *)a1 + 8);
}
