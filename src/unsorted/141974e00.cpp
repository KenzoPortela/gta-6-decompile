#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141974e00.h"
#include "unsorted/1403a8190.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140b0bb80.h"
#include "unsorted/141197660.h"

uint64_t sub_141974e00(void)
{
    struct class_1465e37c0 *v1;

    v1 = (struct class_1465e37c0 *)sub_1407f2880(192);
    if (v1 != NULL) {
        ((struct class_1465e37c0 *)(v1))->ctor();
    }
    return (uint64_t)v1;
}

struct class_1465e37c0 *class_1465e37c0::ctor()
{
    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->ctor(6);
    this->vt = ((struct class_1465e37c0_vtbl *)((void *)&g_1465e37c0));
    return this;
}
