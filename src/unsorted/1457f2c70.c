#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f2c70.h"
#include "unsorted/140151c40.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/1419963a0.h"

struct s_1457f2c70_0 *sub_1457f2c70(struct s_1457f2c70_0 *a1, struct s_1457f2c70_1 *a2)
{
    uint32_t v1;
    struct s_1407d50f0_0 *v2;

    sub_141996a30(a1, a2);
    v1 = a2->f0x8_32;
    a1->f0x8_32 = v1;
    v2 = (struct s_1407d50f0_0 *)a2->f0x10_64;
    a1->f0x10_64 = (uint64_t)v2;
    if (v1 == 0 && v2 != NULL) {
        sub_1407d50f0(v2);
    }
    return a1;
}
