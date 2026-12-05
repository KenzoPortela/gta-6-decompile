#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ac9b0.h"
#include "unsorted/140006c10.h"

int32_t sub_1425ac9b0(struct s_1425ac9b0_0 *a1, struct s_1425ac9b0_1 *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0xc_32;
    v2 = a2->f0xc_32;
    return v1 >= v2 ? (uint32_t)(v1 > v2) : 0xffffffff;
}
