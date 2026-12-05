#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141718240.h"
#include "unsorted/144d9a260.h"

void sub_141718240(void)
{
    struct class_1461adc50 *v1;

    v1 = (struct class_1461adc50 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1461adc50 *)(v1))->ctor();
    }
    return;
}

struct class_1461adc50 *class_1461adc50::ctor()
{
    this->vt = ((struct class_1461adc50_vtbl *)((void *)&g_1461adc50));
    this->f0x8_64 = 0;
    return this;
}
