#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aafee0.h"
#include "unsorted/1419ab180.h"
#include "unsorted/142f78c80.h"
#include "unsorted/144d9a260.h"

void sub_145aafee0(void)
{
    struct class_1463b4ec0 *v1;

    v1 = (struct class_1463b4ec0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463b4ec0 *)(v1))->ctor();
    }
    return;
}

struct class_1463b4ec0 *class_1463b4ec0::ctor()
{
    ((struct class_1463b4d70 *)((struct class_1463b4d70 *)this))->ctor();
    this->vt = ((struct class_1463b4ec0_vtbl *)((void *)&g_1463b4ec0));
    this->f0x10_32 = 9;
    this->f0x14_8 = 1;
    return this;
}
