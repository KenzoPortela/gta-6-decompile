#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145848340.h"
#include "unsorted/143603b00.h"
#include "unsorted/144d9a260.h"

struct class_1464786e0 *sub_145848340(void)
{
    struct class_1464786e0 *v1;

    v1 = (struct class_1464786e0 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        ((struct class_1464786e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464786e0 *class_1464786e0::ctor()
{
    this->vt = (void *)&g_1464786e0;
    this->f0x8_8 = 1;
    return this;
}
