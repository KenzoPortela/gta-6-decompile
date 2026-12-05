#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d2c40.h"
#include "unsorted/142049cc0.h"
#include "unsorted/144d9a260.h"

void sub_1458d2c40(void)
{
    struct class_1464ecd50 *v1;

    v1 = (struct class_1464ecd50 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1464ecd50 *)(v1))->ctor();
    }
    return;
}

struct class_1464ecd50 *class_1464ecd50::ctor()
{
    this->vt = ((struct class_1464ecd50_vtbl *)((void *)&g_1464ecd50));
    this->f0x8_64 = 0x100000000;
    return this;
}
