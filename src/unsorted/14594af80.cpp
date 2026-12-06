#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14594af80.h"
#include "unsorted/144d9a260.h"

struct class_1464ecd10 *sub_14594af80(void)
{
    struct class_1464ecd10 *v1;

    v1 = (struct class_1464ecd10 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        ((struct class_1464ecd10 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464ecd10 *class_1464ecd10::ctor()
{
    this->vt = (void *)&g_1464ecd10;
    this->f0x8_64 = 0x100000000;
    return this;
}
