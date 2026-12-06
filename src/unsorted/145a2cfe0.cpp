#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2cfe0.h"
#include "unsorted/142249600.h"
#include "unsorted/144d9a260.h"

struct class_146197160 *sub_145a2cfe0(void)
{
    struct class_146197160 *v1;

    v1 = (struct class_146197160 *)sub_144d9c160(8, 8);
    if (v1 != NULL) {
        ((struct class_146197160 *)(v1))->ctor();
    }
    return v1;
}

struct class_146197160 *class_146197160::ctor()
{
    this->vt = (void *)&g_146197160;
    return this;
}
