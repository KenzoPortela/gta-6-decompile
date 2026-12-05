#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442c0820.h"
#include "unsorted/144d9a260.h"

void sub_1442c0820(void)
{
    struct class_1465cd890 *v1;

    v1 = (struct class_1465cd890 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465cd890 *)(v1))->ctor();
    }
    return;
}

void sub_1442c0850(uint64_t a1, struct class_1465cd890 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cd890 *)(a2))->ctor(); return;
}

struct class_1465cd890 *class_1465cd890::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465cd890_vtbl *)((void *)&g_1465cd890));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x2874ce7c4de1c03;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x1931119c0;
    return this;
}
