#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422e4080.h"
#include "unsorted/14100c570.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_1422e4080(uint64_t a1, struct class_1461b1c30 *a2)
{
    a2->vt = ((struct class_1461b1c30_vtbl *)((void *)&g_1461b1c30));
    sub_1422e40a0(((struct s_1422e40a0_0 *)(((char *)((void *)a2)) + 16))); return;
}

void sub_1422e40a0(struct s_1422e40a0_0 *a1)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4, v6;
    uint64_t local_28;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while ((uint32_t)v2 << 3 != v4);
    }
    if (a1->f0xa_16 != 0) {
        v6 = a1->f0x0_64;
        sub_144fc9930(&local_28, 0);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        sub_144fd9d80(local_28);
    }
    return;
}

struct class_1461b1c30 *class_1461b1c30::vf0(uint32_t a2)
{
    this->vt = ((struct class_1461b1c30_vtbl *)((void *)&g_1461b1c30));
    sub_1422e40a0(((struct s_1422e40a0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
