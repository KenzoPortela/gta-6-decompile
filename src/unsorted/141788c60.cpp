#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141788c60.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1406efeb0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1453ffbd0.h"

void sub_141788c60(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct class_1462b03e0 *v2;
    uint8_t local_d8[184];

    v1 = *(uint32_u *)(((char *)(sub_1406efeb0(a1))) + 156);
    if ((uint8_t)sub_144e59120(v1) == 0) {
        v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        if (v2 != NULL) {
            ((struct class_146242f50 *)((struct class_146242f50 *)local_d8))->ctor(((struct s_1400016d0_33 *)(sub_1406efeb0(a1))), a2, a3);
            v2->vt->vf1(v2, local_d8, 0);
            class_146209880__dtor((struct class_146209880 *)local_d8);
        }
    }
    return;
}

struct class_146242f50 *class_146242f50::ctor(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 400;
    this->vt = ((struct class_146242f50_vtbl *)((void *)&g_146242f50));
    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    this->f0xb0_32 = a3;
    this->f0xb4_32 = a4;
    return this;
}
