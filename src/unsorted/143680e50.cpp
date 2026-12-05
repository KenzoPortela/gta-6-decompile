#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143680e50.h"
#include "unsorted/144d9a260.h"

void sub_143680e50(void)
{
    struct class_146484950 *v1;

    v1 = (struct class_146484950 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146484950 *)(v1))->ctor();
    }
    return;
}

void sub_143680e80(uint64_t a1, struct class_146484950 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146484950 *)(a2))->ctor(); return;
}

struct class_146484950 *class_146484950::ctor()
{
    this->vt = ((struct class_146484950_vtbl *)((void *)&g_146484950));
    this->f0x8_32 = 0;
    return this;
}
