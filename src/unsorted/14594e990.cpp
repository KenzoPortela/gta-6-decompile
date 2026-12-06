#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14594e990.h"
#include "unsorted/142efbc00.h"
#include "unsorted/144d9a260.h"

struct class_1463a2190 *sub_14594e990(void)
{
    struct class_1463a2190 *v1;

    v1 = (struct class_1463a2190 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        ((struct class_1463a2190 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a2190 *class_1463a2190::ctor()
{
    this->vt = (void *)&g_1463a2190;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
