#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f59a0.h"
#include "unsorted/1419ab180.h"
#include "unsorted/142fcc2a0.h"
#include "unsorted/142fcc2b0.h"
#include "unsorted/144d9a260.h"

void sub_1457f59a0(void)
{
    struct class_1463b4de0 *v1;

    v1 = (struct class_1463b4de0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1463b4de0 *)(v1))->ctor();
    }
    return;
}

struct class_1463b4de0 *class_1463b4de0::ctor()
{
    ((struct class_1463b4d70 *)((struct class_1463b4d70 *)this))->ctor();
    this->vt = ((struct class_1463b4de0_vtbl *)((void *)&g_1463b4de0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_32 = 0;
    return this;
}
