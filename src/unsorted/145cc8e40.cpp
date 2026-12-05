#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc8e40.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141ba5500.h"
#include "unsorted/1426fbcf0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1453ffbd0.h"

struct class_1462324e0 *class_1462324e0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v3, *v4;
    uint32_t v2;

    v1 = (void *)a5;
    v2 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v3 = ((char *)((void *)this)) + 160;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    v4 = ((char *)((void *)this)) + 176;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    this->f0x10_32 = 544;
    this->vt = ((struct class_1462324e0_vtbl *)((void *)&g_1462324e0));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v3)), 2);
    }
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v4)), 2);
    }
    if (a4 != NULL) {
        sub_1402a6520(a4, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 192)), 2);
    }
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)v1;
    this->f0xe0_32 = v2;
    return this;
}

struct class_1462324e0 *class_1462324e0::vf1()
{
    struct class_1462324e0 *v1;
    v256_t v2, v3;

    v1 = (struct class_1462324e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462324e0_vtbl *)((void *)&g_1462c2d50));
        v2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v3 = *(v256_u *)(((char *)((void *)this)) + 208);
        *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 208) = v3;
        v1->f0x10_32 = 544;
        v1->vt = ((struct class_1462324e0_vtbl *)((void *)&g_1462324e0));
    }
    return v1;
}
