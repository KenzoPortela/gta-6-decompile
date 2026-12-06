#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418f94e0.h"
#include "unsorted/144d9a260.h"

struct class_1465cd550 *sub_1418f94e0(void)
{
    struct class_1465cd550 *v1;

    v1 = (struct class_1465cd550 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        ((struct class_1465cd550 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cd550 *class_1465cd550::ctor()
{
    this->vt = (void *)&g_1465cd550;
    this->f0x8_32 = 0xe4df46d5;
    return this;
}
