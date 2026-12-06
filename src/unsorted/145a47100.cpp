#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a47100.h"
#include "unsorted/1442cd0c0.h"
#include "unsorted/144d9a260.h"

struct class_1465cd010 *sub_145a47100(void)
{
    struct class_1465cd010 *v1;

    v1 = (struct class_1465cd010 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        ((struct class_1465cd010 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cd010 *class_1465cd010::ctor()
{
    this->vt = (void *)&g_1465cd010;
    this->f0x8_8 = 0;
    return this;
}
