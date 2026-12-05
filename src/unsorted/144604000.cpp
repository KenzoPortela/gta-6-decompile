#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144604000.h"
#include "unsorted/144603fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14594d020.h"
#include "unsorted/14594d050.h"

void sub_144604000(void)
{
    struct class_146645bb8 *v1;

    v1 = (struct class_146645bb8 *)sub_144d9c160(192);
    if (v1 != NULL) {
        ((struct class_146645bb8 *)(v1))->ctor();
    }
    return;
}

void sub_144604030(uint64_t a1, struct class_146645bb8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645bb8 *)(a2))->ctor(); return;
}

struct class_146645bb8 *class_146645bb8::ctor()
{
    ((struct class_146645b98 *)((struct class_146645b98 *)this))->ctor();
    this->vt = ((struct class_146645bb8_vtbl *)((void *)&g_146645bb8));
    sub_14594d020(((struct s_14594d020_0 *)(((char *)((void *)this)) + 80)));
    sub_14594d020(((struct s_14594d020_0 *)(((char *)((void *)this)) + 128)));
    this->f0xb0_8 = 0;
    return this;
}
