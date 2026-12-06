#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145820a40.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/144d9a260.h"

struct class_1463a21b0 *sub_145820a40(void)
{
    struct class_1463a21b0 *v1;

    v1 = (struct class_1463a21b0 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        ((struct class_1463a21b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a21b0 *class_1463a21b0::ctor()
{
    this->vt = (void *)&g_1463a21b0;
    this->f0x8_32 = 0;
    this->f0xc_64 = 0;
    return this;
}
