#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a55fe0.h"
#include "unsorted/140bb6ed0.h"

uint64_t sub_142a55fe0(struct s_142a55fe0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint64_t local_10;

    if ((uint8_t)sub_140bb6f40(a1) == 0) {
        v1 = 0;
    } else {
        local_10 = a1->f0x4_64;
        v2 = (void *)a1->f0x10_64;
        v1 = VCALL(v2, 5)(v2, &local_10);
    }
    return v1;
}
