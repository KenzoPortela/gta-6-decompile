#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc9950.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1415073c0.h"
#include "unsorted/142707c40.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1453ffbd0.h"

struct class_14624e140 *class_14624e140::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 168;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x10_32 = 602;
    this->vt = ((struct class_14624e140_vtbl *)((void *)&g_14624e140));
    sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 184)), 2);
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
    this->f0xa0_64 = a4;
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)v1;
    return this;
}

struct class_14624e140 *class_14624e140::vf1()
{
    struct class_14624e140 *v1;
    v256_t v2;

    v1 = (struct class_14624e140 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14624e140_vtbl *)((void *)&g_1462d6880));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        v1->f0x10_32 = 602;
        v1->vt = ((struct class_14624e140_vtbl *)((void *)&g_14624e140));
    }
    return v1;
}
