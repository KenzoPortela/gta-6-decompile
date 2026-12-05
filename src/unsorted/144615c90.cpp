#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144615c90.h"
#include "unsorted/144615b90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458f4290.h"

void sub_144615c90(void)
{
    struct class_146641d78 *v1;

    v1 = (struct class_146641d78 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_146641d78 *)(v1))->ctor();
    }
    return;
}

void sub_144615cc0(uint64_t a1, struct class_146641d78 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641d78 *)(a2))->ctor(); return;
}

struct class_146641d78 *class_146641d78::ctor()
{
    ((struct class_146641ce8 *)((struct class_146641ce8 *)this))->ctor();
    this->vt = ((struct class_146641d78_vtbl *)((void *)&g_146641d78));
    this->f0x48_8 = 0;
    return this;
}
