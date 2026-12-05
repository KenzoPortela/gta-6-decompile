#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417c4b70.h"
#include "unsorted/14059d960.h"
#include "unsorted/144d9a260.h"

void sub_1417c4b70(void)
{
    struct class_1461a9300 *v1;

    v1 = (struct class_1461a9300 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1461a9300 *)(v1))->ctor();
    }
    return;
}

struct class_1461a9300 *class_1461a9300::ctor()
{
    this->vt = ((struct class_1461a9300_vtbl *)((void *)&g_1461a9300));
    return this;
}
