#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141911090.h"
#include "unsorted/141034460.h"
#include "unsorted/144d9a260.h"

void sub_141911090(void)
{
    struct class_146320110 *v1;

    v1 = (struct class_146320110 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146320110 *)(v1))->ctor();
    }
    return;
}

struct class_146320110 *class_146320110::ctor()
{
    this->vt = ((struct class_146320110_vtbl *)((void *)&g_146320110));
    this->f0x8_32 = 0x42700000;
    return this;
}
