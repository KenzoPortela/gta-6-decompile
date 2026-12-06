#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e87a70.h"
#include "unsorted/140180fe0.h"
#include "unsorted/143eaf960.h"

void *sub_143e87a70(struct s_143e87a70_0 *a1)
{
    uint128_t v1;
    void *v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3a7999839cde6897;
    }
    v1 = sub_143eaf960();
    *(uint64_u *)a1->f0x8_64 = 0;
    v2 = (void *)a1->f0x8_64;
    *(uint32_u *)v2 = v1;
    return v2;
}
