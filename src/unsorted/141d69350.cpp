#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d69350.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1405e0460.h"
#include "unsorted/1405e0540.h"
#include "unsorted/1417c7e10.h"
#include "unsorted/1417c7e60.h"

void class_1465096a0::vf3(struct s_1405e0540_0 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    ((struct class_146509660 *)((struct class_146509660 *)this))->vf3(a2);
    v1 = this->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x20_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 3)(v4, a2);
        }
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}

void class_146509660::vf3(struct s_1405e0540_0 *a2)
{
    struct s_1405e0460_1 *v1;

    v1 = (struct s_1405e0460_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_1405e0460(a2, v1); return;
}
