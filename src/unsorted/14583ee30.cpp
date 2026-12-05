#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583ee30.h"
#include "unsorted/140c019f0.h"
#include "unsorted/144d9a260.h"

void sub_14583ee30(void)
{
    struct class_1464ece50 *v1;

    v1 = (struct class_1464ece50 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1464ece50 *)(v1))->ctor();
    }
    return;
}

struct class_1464ece50 *class_1464ece50::ctor()
{
    this->vt = ((struct class_1464ece50_vtbl *)((void *)&g_1464ece50));
    this->f0x8_64 = 0x200000000;
    return this;
}
