#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b3b9d0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/145541530.h"

void *sub_141b3b9d0(uint32_t a1, uint32_t a2)
{
    struct s_141b3b9d0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    struct s_141b3b9d0_33 *v5;

    if (a1 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v1 = (struct s_141b3b9d0_32 *)sub_145541530(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 != NULL && v5->f0x40_32 == a2) {
            return (void *)v5;
        }
        v4 = v4 + 8;
    } while ((uint32_t)v2 << 3 != v4);
    return NULL;
}
