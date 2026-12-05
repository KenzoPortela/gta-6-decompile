#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580e850.h"
#include "unsorted/1411cc9a0.h"
#include "unsorted/14154c800.h"
#include "unsorted/1419c0dc0.h"
#include "unsorted/141a40790.h"

struct class_1465b9cd0 *class_146647b60::vf1()
{
    struct class_1465b9cd0 *v1;

    v1 = (struct class_1465b9cd0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9cd0 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_1465b9cd0 *class_1465b9cd0::ctor_2(struct class_146647b60 *a2)
{
    this->ctor(a2);
    this->vt = ((struct class_1465b9cd0_vtbl *)((void *)&g_1465b9cd0));
    return this;
}
