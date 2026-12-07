#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14159bf20.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"

struct class_14625c640 *class_14625c640::vf140()
{
    struct class_14625c640 *v1;

    v1 = (struct class_14625c640 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14625c640 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_14625c640 *class_14625c640::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14625c640_vtbl *)((void *)&g_14625c640));
    this->f0x10_32 = 126;
    this->f0x6e_16 = 0;
    return this;
}
