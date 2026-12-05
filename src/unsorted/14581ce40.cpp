#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581ce40.h"
#include "unsorted/14159d9e0.h"
#include "unsorted/14159da00.h"
#include "unsorted/142f15260.h"
#include "unsorted/142f15270.h"
#include "unsorted/144d9a260.h"

void sub_14581ce40(void)
{
    struct class_14639d5d0 *v1;

    v1 = (struct class_14639d5d0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14639d5d0 *)(v1))->ctor_2();
    }
    return;
}

struct class_14639d5d0 *class_14639d5d0::ctor_2()
{
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->ctor();
    this->vt = ((struct class_14639d5d0_vtbl *)((void *)&g_14639d5d0));
    this->f0x10_32 = 0x2710;
    return this;
}
