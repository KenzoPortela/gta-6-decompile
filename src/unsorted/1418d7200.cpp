#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d7200.h"
#include "unsorted/144d9a260.h"

struct class_1465cda80 *sub_1418d7200(void)
{
    struct class_1465cda80 *v1;

    v1 = (struct class_1465cda80 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        ((struct class_1465cda80 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cda80 *class_1465cda80::ctor()
{
    this->vt = (void *)&g_1465cda80;
    this->f0x8_32 = 0;
    return this;
}
