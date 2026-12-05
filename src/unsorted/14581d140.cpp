#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581d140.h"
#include "unsorted/1443e9940.h"
#include "unsorted/144d9a260.h"

void sub_14581d140(void)
{
    struct class_1465ff318 *v1;

    v1 = (struct class_1465ff318 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1465ff318 *)(v1))->ctor();
    }
    return;
}

struct class_1465ff318 *class_1465ff318::ctor()
{
    this->vt = ((struct class_1465ff318_vtbl *)((void *)&g_1465ff318));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
