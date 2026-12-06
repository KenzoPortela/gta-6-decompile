#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e85810.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1405f2df0.h"

int32_t sub_143e85810(struct s_143e85810_0 *a1)
{
    int64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x582c0998b0981713;
    }
    v1 = sub_1405f2ef0();
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return v1;
}
