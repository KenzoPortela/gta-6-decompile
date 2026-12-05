#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f7720.h"
#include "unsorted/1417887b0.h"
#include "unsorted/141788810.h"
#include "unsorted/1422f5f10.h"
#include "unsorted/144d9a260.h"

void sub_1422f7720(void)
{
    struct class_1461afc20 *v1;

    v1 = (struct class_1461afc20 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1461afc20 *)(v1))->ctor();
    }
    return;
}

void sub_1422f7750(uint64_t a1, struct class_1461afc20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461afc20 *)(a2))->ctor(); return;
}

struct class_1461afc20 *class_1461afc20::ctor()
{
    struct class_1461afc20 *self = this;
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)self = v256(0, 0, 0, 0);
    ((struct class_1461abe30 *)((struct class_1461abe30 *)self))->ctor();
    self->f0x30_32 = 0;
    self->vt = ((struct class_1461afc20_vtbl *)((void *)&g_1461afc20));
    self->f0x10_64 = (uint64_t)&g_1461abf28;
    self->f0x18_64 = (uint64_t)&g_1461abf38;
    return self;
}
