#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580fc40.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/1427e5f70.h"
#include "unsorted/144d9a260.h"

void sub_14580fc40(void)
{
    struct class_1462ede80 *v1;

    v1 = (struct class_1462ede80 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1462ede80 *)(v1))->ctor();
    }
    return;
}

struct class_1462ede80 *class_1462ede80::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ede80_vtbl *)((void *)&g_1462ede80));
    this->f0x20_32 = 0;
    this->f0x24_8 = 1;
    this->f0x28_32 = 0;
    return this;
}
