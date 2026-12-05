#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae4f30.h"
#include "unsorted/142ae4e40.h"

void *class_146324140::vf2(void *a2)
{
    uint128_t v1;

    v1 = this->f0x40_64;
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    return a2;
}
