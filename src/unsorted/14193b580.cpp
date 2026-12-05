#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14193b580.h"
#include "unsorted/140ce7e50.h"
#include "unsorted/1416a85e0.h"
#include "unsorted/144d9a260.h"

void sub_14193b580(void)
{
    struct class_146323bc0 *v1;

    v1 = (struct class_146323bc0 *)sub_144d9c160(136);
    if (v1 != NULL) {
        ((struct class_146323bc0 *)(v1))->ctor();
    }
    return;
}

struct class_146323bc0 *class_146323bc0::ctor()
{
    this->vt = ((struct class_146323bc0_vtbl *)((void *)&g_146323bc0));
    sub_140ce7fb0(((struct s_140ce7fb0_0 *)(((char *)((void *)this)) + 8)));
    this->f0x80_32 = 0;
    return this;
}
