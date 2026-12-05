#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142262d40.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1406b9830.h"
#include "unsorted/140d5caf0.h"
#include "unsorted/1414209d0.h"
#include "unsorted/141b86a60.h"
#include "unsorted/142262e50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145dc3fe0.h"

struct class_1461969f8 *class_1461969f8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1461969f8::vf1(struct class_14655d520 *a2)
{
    struct s_142262d70_32 *v1;
    uint8_t v2;

    if ((uint32_t)VCALL(a2, 1)(a2)   != 6) {
        return;
    }
    if (a2->f0x10_32 != this->f0x30_32) {
        return;
    }
    this->f0x30_32 = 0xffffffff;
    if (a2->f0x131_8 == 1) {
        v1 = (struct s_142262d70_32 *)sub_144f97130(312);
        sub_145dc3fe0(v1, a2);
        this->f0x60_64 = (uint64_t)v1;
        sub_141420e90(((struct s_140001550_33 *)(((char *)((void *)this)) + 52)), v1->f0x120_32, 1, (__clobbered_r9 & 0xffffffffffff0000) | 44, 0);
        v2 = 2;
    } else {
        v2 = 0;
    }
    this->f0x58_8 = v2;
    return;
}

void class_1461969f8::dtor()
{
    void *v1;

    this->vt = ((struct class_1461969f8_vtbl *)((void *)&g_1461969f8));
    sub_142262e50(this);
    v1 = ((char *)((void *)this)) + 52;
    sub_1406b9940(((struct s_140001550_33 *)(v1)));
    sub_140d5caf0(this);
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 64)));
    sub_1406b9940(((struct s_140001550_33 *)(v1)));
    sub_144fefc30(v1);
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_3(); return;
}
