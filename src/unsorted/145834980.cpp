#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145834980.h"
#include "unsorted/1430115e0.h"
#include "unsorted/1430115f0.h"
#include "unsorted/144d9a260.h"

void sub_145834980(void)
{
    struct class_1463b70b0 *v1;

    v1 = (struct class_1463b70b0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1463b70b0 *)(v1))->ctor();
    }
    return;
}

struct class_1463b70b0 *class_1463b70b0::ctor()
{
    this->vt = ((struct class_1463b70b0_vtbl *)((void *)&g_1463b70b0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return this;
}
