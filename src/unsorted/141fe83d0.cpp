#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe83d0.h"
#include "unsorted/140162ff0.h"
#include "unsorted/1405e6330.h"
#include "unsorted/1406b9120.h"
#include "unsorted/140fdbf60.h"
#include "unsorted/140fdc0c0.h"
#include "unsorted/141fe83a0.h"

void class_1463ad9c0::vf1(struct s_140163360_0 *a2)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = sub_1406b9120(a2, ((char *)((void *)this)) + 20, 0xffffffff);
    v2 = ((char *)((void *)this)) + 12;
    v3 = ((char *)((void *)this)) + 16;
    if ((int32_t)v1 > -1) {
        sub_140fdc0c0(a2, local_1c, v3, (uint32_t)v1, ((uint64_t)(v2)));
        v4 = (uint64_t)local_1c;
    } else {
        sub_1405e6610(a2, local_20, v3, v2);
        v4 = (uint64_t)local_20;
    }
    sub_140fdbf60(a2, ((char *)((void *)this)) + 8, v4);
    return;
}
