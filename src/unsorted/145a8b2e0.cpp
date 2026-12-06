#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8b2e0.h"
#include "unsorted/144397570.h"
#include "unsorted/1443975f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458a75a0.h"

struct class_1465ecac0 *sub_145a8b2e0(void)
{
    struct class_1465ecac0 *v1;

    v1 = (struct class_1465ecac0 *)sub_144d9c160(320, 16);
    if (v1 != NULL) {
        ((struct class_1465ecac0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ecac0 *class_1465ecac0::ctor()
{
    ((struct class_1465eca90 *)((struct class_1465eca90 *)this))->ctor();
    this->vt = (void *)&g_1465ecac0;
    return this;
}
