#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fcd770.h"
#include "unsorted/142fcc950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458200d0.h"

void sub_142fcd770(void)
{
    struct class_1463b4790 *v1;

    v1 = (struct class_1463b4790 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463b4790 *)(v1))->ctor();
    }
    return;
}

void sub_142fcd7a0(uint64_t a1, struct class_1463b4790 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463b4790 *)(a2))->ctor(); return;
}

struct class_1463b4790 *class_1463b4790::ctor()
{
    ((struct class_1463b4760 *)((struct class_1463b4760 *)this))->ctor();
    this->vt = ((struct class_1463b4790_vtbl *)((void *)&g_1463b4790));
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    return this;
}
