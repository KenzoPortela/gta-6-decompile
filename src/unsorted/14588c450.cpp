#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14588c450.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140350610.h"
#include "unsorted/140d9be20.h"
#include "unsorted/1410c4290.h"
#include "unsorted/14154c800.h"
#include "unsorted/141b982f0.h"
#include "unsorted/14426e050.h"
#include "unsorted/1453e9f50.h"

struct class_1465baf90 *class_146647cd0::vf1()
{
    struct class_1465baf90 *v1;

    v1 = (struct class_1465baf90 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465baf90 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465baf90 *class_1465baf90::ctor(struct class_146647cd0 *a2)
{
    ((struct class_1465bfa70 *)((struct class_1465bfa70 *)this))->ctor(a2);
    this->vt = ((struct class_1465baf90_vtbl *)((void *)&g_1465baf90));
    ((struct class_146641320 *)((struct class_146641320 *)((uint64_t)this + 96)))->ctor();
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)this + 208)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 272)), 0.0f, 0.0f);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 336) = *(uint128_t *)&g_1498c13b0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    return this;
}
