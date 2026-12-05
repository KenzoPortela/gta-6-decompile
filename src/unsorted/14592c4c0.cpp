#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14592c4c0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140d9be20.h"
#include "unsorted/14154c800.h"
#include "unsorted/1419212b0.h"
#include "unsorted/141c3cca0.h"
#include "unsorted/14423ccc0.h"
#include "unsorted/145823f10.h"

struct class_1465b9750 *class_146646b80::vf1()
{
    struct class_1465b9750 *v1;

    v1 = (struct class_1465b9750 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9750 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9750 *class_1465b9750::ctor(struct class_146646b80 *a2)
{
    ((struct class_1465be420 *)((struct class_1465be420 *)this))->ctor(a2);
    this->vt = ((struct class_1465b9750_vtbl *)((void *)&g_1465b9750));
    this->f0x60_64 = 0;
    sub_145823fa0(((struct s_140014c50_0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(((char *)((void *)a2)) + 32)));
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)this + 272)))->ctor();
    return this;
}
