#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14179cee0.h"
#include "unsorted/140a5d8c0.h"
#include "unsorted/1412d13f0.h"
#include "unsorted/1412fce20.h"
#include "unsorted/144f97130.h"

void class_1463cf080__vf1(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct class_1463cf280 *v1;

    v1 = (struct class_1463cf280 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463cf280 *)(v1))->ctor(a2, a3);
    }
    return;
}

struct class_1463cf280 *class_1463cf280::ctor(uint64_t a2, uint32_t a3)
{
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cf280_vtbl *)((void *)&g_1463cf280));
    this->f0x20_64 = 0;
    return this;
}
