#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459644b0.h"
#include "unsorted/142f1bbf0.h"
#include "unsorted/142f1bc00.h"
#include "unsorted/144d9a260.h"

void sub_1459644b0(void)
{
    struct class_14639abd0 *v1;

    v1 = (struct class_14639abd0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14639abd0 *)(v1))->ctor_2();
    }
    return;
}

struct class_14639abd0 *class_14639abd0::ctor_2()
{
    this->vt = ((struct class_14639abd0_vtbl *)((void *)&g_14639abd0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}
