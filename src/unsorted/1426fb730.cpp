#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426fb730.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14086fec0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1453ffbd0.h"

struct class_146231790 *class_146231790::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2;
    uint8_t v3;
    void *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v4 = ((char *)((void *)this)) + 160;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    this->f0x10_32 = 305;
    this->vt = ((struct class_146231790_vtbl *)((void *)&g_146231790));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v4)), 2);
    }
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), 2);
    }
    this->f0xc0_32 = as_u32(a4);
    this->f0xc4_32 = v1;
    this->f0xc8_32 = v2;
    this->f0xcc_8 = v3;
    return this;
}

struct class_146231790 *class_146231790::vf1()
{
    struct class_146231790 *v1;
    v256_t v2;

    v1 = (struct class_146231790 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146231790_vtbl *)((void *)&g_1462c2000));
        v2 = *(v256_u *)(((char *)((void *)this)) + 176);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 176) = v2;
        v1->f0x10_32 = 305;
        v1->vt = ((struct class_146231790_vtbl *)((void *)&g_146231790));
    }
    return v1;
}

struct class_1462c2000 *class_1462c2000::vf1()
{
    struct class_1462c2000 *v1;
    v256_t v2;

    v1 = (struct class_1462c2000 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c2000_vtbl *)((void *)&g_1462c2000));
        v2 = *(v256_u *)(((char *)((void *)this)) + 176);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 176) = v2;
        v1->f0x10_32 = 305;
    }
    return v1;
}
