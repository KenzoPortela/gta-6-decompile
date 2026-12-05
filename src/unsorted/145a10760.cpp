#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a10760.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1410c4290.h"
#include "unsorted/14154c800.h"
#include "unsorted/141cc4cb0.h"
#include "unsorted/144272920.h"

struct class_1465bb210 *class_146647da0::vf1()
{
    struct class_1465bb210 *v1;

    v1 = (struct class_1465bb210 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb210 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb210 *class_1465bb210::ctor(struct class_146647da0 *a2)
{
    ((struct class_1465bfdf0 *)((struct class_1465bfdf0 *)this))->ctor(a2);
    this->vt = ((struct class_1465bb210_vtbl *)((void *)&g_1465bb210));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 96)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 144)), 0.0f, 0.0f);
    this->f0xa8_64 = 0;
    return this;
}
