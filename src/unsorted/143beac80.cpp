#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143beac80.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14055d480.h"
#include "unsorted/141fcca60.h"

void *class_146340410::vf3(void *a2, struct s_14003ef50_32 *a3)
{
    uint32_t v1, v2;
    struct s_143beac80_32 *v3;
    uint64_t v4;
    void *v5;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = a3->f0x1a0_32;
    v3 = (struct s_143beac80_32 *)this->f0x10_64;
    v4 = (uint64_t)v1 << 5;
    while ((*(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)(v2 >> 5) << 2) + 8) & ((uint32_t)1 << ((uint8_t)v2 & 0x1f))) == 0) {
        if (v4 == 32) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v3 = ((struct s_14055d480_35 *)(((char *)((void *)v3)) + 32));
        v4 = v4 - 32;
    }
    v5 = (void *)v3->f0x10_64;
    if (v5 == NULL) {
        *(uint32_u *)a2 = v3->f0x18_32;
        return a2;
    }
    VCALL(v5, 3)(v5, a2, a3, v4);
    return a2;
}
