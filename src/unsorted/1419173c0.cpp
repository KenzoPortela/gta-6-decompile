#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419173c0.h"
#include "unsorted/1415a36c0.h"
#include "unsorted/144d9a260.h"

void sub_1419173c0(void)
{
    struct class_14619db60 *v1;

    v1 = (struct class_14619db60 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14619db60 *)(v1))->ctor();
    }
    return;
}

struct class_14619db60 *class_14619db60::ctor()
{
    this->vt = ((struct class_14619db60_vtbl *)((void *)&g_14619db60));
    this->f0x8_32 = *(uint32_u *)&g_1474f7568;
    this->f0xc_8 = *(uint8_t *)&g_1474f756c;
    return this;
}
