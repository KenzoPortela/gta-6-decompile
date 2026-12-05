#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458b5ba0.h"
#include "unsorted/140ed0440.h"
#include "unsorted/140ed0470.h"
#include "unsorted/142fd3510.h"
#include "unsorted/144d9a260.h"

void sub_1458b5ba0(void)
{
    struct class_1463b0910 *v1;

    v1 = (struct class_1463b0910 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463b0910 *)(v1))->ctor();
    }
    return;
}

struct class_1463b0910 *class_1463b0910::ctor()
{
    ((struct class_1463b08d0 *)((struct class_1463b08d0 *)this))->ctor();
    this->vt = ((struct class_1463b0910_vtbl *)((void *)&g_1463b0910));
    this->f0x30_32 = 0;
    return this;
}
