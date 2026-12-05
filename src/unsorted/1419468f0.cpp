#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419468f0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/14039a2e0.h"
#include "unsorted/14048de80.h"
#include "unsorted/14159c010.h"
#include "unsorted/1440aa8b0.h"
#include "unsorted/1457e17d0.h"

void class_1465e83c0::vf2(struct s_1400525e0_35 *a2)
{
    uint128_t local_28;

    ((struct class_1465e83a0 *)((struct class_1465e83a0 *)this))->vf2(a2);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_141946920(a2, &local_28);
    return;
}

void sub_141946920(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0xd6e01025);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0xd6e01025, &local_28);
    }
    return;
}

void class_1465e83a0::vf2(struct s_1400525e0_35 *a2)
{
    void *v1;
    struct s_1457e17d0_0 *v2;

    sub_14159c250(a2, this->f0x8_32);
    sub_14159c2c0(a2, this->f0xc_32);
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, a2);
    }
    v2 = (struct s_1457e17d0_0 *)this->f0x18_64;
    if (v2 != NULL) {
        ((struct class_1465e7ee8 *)(v2))->sub_1457e17d0(a2); return;
    }
    return;
}
