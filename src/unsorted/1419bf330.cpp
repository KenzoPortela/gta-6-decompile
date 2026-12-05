#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419bf330.h"
#include "unsorted/140a52cc0.h"
#include "unsorted/144d9a260.h"

void sub_1419bf330(void)
{
    struct class_1463a3e60 *v1;

    v1 = (struct class_1463a3e60 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463a3e60 *)(v1))->ctor();
    }
    return;
}

struct class_1463a3e60 *class_1463a3e60::ctor()
{
    this->vt = ((struct class_1463a3e60_vtbl *)((void *)&g_1463a3e60));
    this->f0x8_64 = 0;
    return this;
}
