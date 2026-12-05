#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144616050.h"
#include "unsorted/144615b90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458f4290.h"

void sub_144616050(void)
{
    struct class_146641d58 *v1;

    v1 = (struct class_146641d58 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_146641d58 *)(v1))->ctor();
    }
    return;
}

void sub_144616080(uint64_t a1, struct class_146641d58 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641d58 *)(a2))->ctor(); return;
}

struct class_146641d58 *class_146641d58::ctor()
{
    ((struct class_146641ce8 *)((struct class_146641ce8 *)this))->ctor();
    this->vt = ((struct class_146641d58_vtbl *)((void *)&g_146641d58));
    this->f0x48_32 = 500;
    return this;
}
