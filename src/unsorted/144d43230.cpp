#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d43230.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/1400720b0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04b00.h"
#include "unsorted/141213b10.h"
#include "unsorted/141bce780.h"
#include "unsorted/144d41880.h"

void *sub_144d43230(void *a1, struct s_144d43230_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146746120 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_46(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146746120 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146746120 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

struct class_1467288e0 *class_1467288e0::ctor_46(struct class_14663eae8 *a2)
{
    this->ctor_42(a2, ((struct s_140df03f0_2 *)(&g_146734678)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146746120 *class_146746120::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673f300 *)((struct class_14673f300 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146734678)));
    this->vt = ((struct class_146746120_vtbl *)((void *)&g_146746120));
    return this;
}

struct class_14673f300 *class_14673f300::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_14673d6b0 *)((struct class_14673d6b0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14673f300_vtbl *)((void *)&g_14673f300));
    return this;
}
