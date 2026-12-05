#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456ac240.h"
#include "unsorted/14024fb40.h"

uint64_t sub_1456ac240(struct s_1456ac240_0 *a1)
{
    v256_t v1;
    uint64_t v2;
    uint8_t local_48[48];

    sub_14024fb40(a1->f0x9c8_64, local_48);
    v1 = *(v256_u *)local_48;
    *(v256_u *)((void *)a1 + 2688) = *(v256_u *)&local_48[16];
    *(v256_u *)((void *)a1 + 2672) = v1;
    v2 = a1->f0xa60_64;
    a1->f0xaa0_64 = v2;
    return v2;
}
