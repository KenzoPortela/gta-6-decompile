#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14193b580.h"
#include "unsorted/140ce7e50.h"
#include "unsorted/1416a85e0.h"
#include "unsorted/144d9a260.h"

struct class_146323bc0 *sub_14193b580(void)
{
    struct class_146323bc0 *v1;

    v1 = (struct class_146323bc0 *)sub_144d9c160(136, 8);
    if (v1 != NULL) {
        ((struct class_146323bc0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146323bc0 *class_146323bc0::ctor()
{
    this->vt = (void *)&g_146323bc0;
    sub_140ce7fb0((void *)this + 8);
    this->f0x80_32 = 0;
    return this;
}
