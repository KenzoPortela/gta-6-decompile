#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458b5dd0.h"
#include "unsorted/141bcd900.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145799940.h"

void sub_1458b5dd0(void)
{
    struct class_1465a3228 *v1;

    v1 = (struct class_1465a3228 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1465a3228 *)(v1))->ctor();
    }
    return;
}

struct class_1465a3228 *class_1465a3228::ctor()
{
    ((struct class_1465a31f8 *)((struct class_1465a31f8 *)this))->ctor();
    this->vt = ((struct class_1465a3228_vtbl *)((void *)&g_1465a3228));
    this->f0x38_64 = 0;
    return this;
}
