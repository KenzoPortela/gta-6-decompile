#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14128d5c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14519f120.h"

void class_14647c8f0::vf9(uint64_t a2)
{
    void *v1;
    struct s_14128d5c0_32 *v2;
    uint64_t v3, v4;

    v1 = (void *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14128d5c0_32 *)this->f0x10_64;
    v3 = sub_14519fa20(v2, ((void *)(a2)));
    if ((int32_t)v3 >= 0 || (uint32_t)v3 < v2->f0x4_32) {
        v4 = (uint64_t)v1 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 8;
        *(uint32_u *)v4 = *(uint32_u *)v4 & rol32(0xfffffffe, (uint8_t)v3 & 0x1f);
    }
    return;
}
