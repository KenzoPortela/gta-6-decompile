#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14594ed20.h"
#include "unsorted/143728a00.h"
#include "unsorted/144d9a260.h"

struct class_1464ecfb0 *sub_14594ed20(void)
{
    struct class_1464ecfb0 *v1;

    v1 = (struct class_1464ecfb0 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        ((struct class_1464ecfb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464ecfb0 *class_1464ecfb0::ctor()
{
    this->vt = (void *)&g_1464ecfb0;
    this->f0x8_64 = 0;
    this->f0x10_32 = 1;
    return this;
}
