#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141907800.h"
#include "unsorted/1412d0070.h"
#include "unsorted/14159d9e0.h"
#include "unsorted/14159da00.h"
#include "unsorted/144d9a260.h"

void sub_141907800(void)
{
    struct class_14639c840 *v1;

    v1 = (struct class_14639c840 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14639c840 *)(v1))->ctor();
    }
    return;
}

struct class_14639c840 *class_14639c840::ctor()
{
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->ctor();
    this->vt = ((struct class_14639c840_vtbl *)((void *)&g_14639c840));
    this->f0x10_32 = 0;
    return this;
}
