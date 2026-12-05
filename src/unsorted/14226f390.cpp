#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14226f390.h"
#include "unsorted/14226f370.h"
#include "unsorted/1437ebde0.h"
#include "unsorted/144e4ba30.h"

void class_14632a2f0::vf17(void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint128_t local_38;

    v1 = ((char *)((void *)this)) + 16;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    sub_144e4ba30(this->f0x8_16, a3);
    if (this->f0x20_8 == 0) {
        v2 = *(uint128_t *)v1;
        local_38 = v2;
        if ((uint8_t)sub_1437ebde0(&local_38) != 0) {
            this->f0x20_8 = 1;
            v3 = v_shuffle32x4(v2, local_38, 0, 1, 6, 7);
            v4 = v_shuffle32x4(v3, v3, 0, 1, 6, 4);
            *(uint128_t *)v1 = v4;
            *(uint128_t *)a2 = v4;
        }
    }
    return;
}
