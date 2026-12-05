#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417551e0.h"
#include "unsorted/1400c2e10.h"
#include "unsorted/140eca8d0.h"
#include "unsorted/141755250.h"
#include "unsorted/144d9a260.h"

void sub_1417551e0(void)
{
    struct class_146530210 *v1;

    v1 = (struct class_146530210 *)sub_144d9c160(320);
    if (v1 != NULL) {
        ((struct class_146530210 *)(v1))->ctor();
    }
    return;
}

struct class_146530210 *class_146530210::ctor()
{
    ((struct class_146530160 *)((struct class_146530160 *)this))->ctor();
    this->vt = ((struct class_146530210_vtbl *)((void *)&g_146530210));
    this->f0x90_32 = 0x7f7fffff;
    this->f0x12c_32 = 0xffffffff;
    this->f0x130_16 = 0xffff;
    return this;
}
