#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145809f50.h"
#include "unsorted/144d9a260.h"

void sub_145809f50(void)
{
    struct class_1465fd110 *v1;

    v1 = (struct class_1465fd110 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1465fd110 *)(v1))->ctor();
    }
    return;
}

struct class_1465fd110 *class_1465fd110::ctor()
{
    this->vt = ((struct class_1465fd110_vtbl *)((void *)&g_1465fd110));
    this->f0x8_32 = 1;
    return this;
}
