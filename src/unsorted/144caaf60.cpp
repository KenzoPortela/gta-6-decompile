#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144caaf60.h"
#include "unsorted/140057650.h"
#include "unsorted/143152cd0.h"
#include "unsorted/144d9a260.h"

void sub_144caaf60(void)
{
    struct class_14671a890 *v1;

    v1 = (struct class_14671a890 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14671a890 *)(v1))->ctor();
    }
    return;
}

void sub_144caaf90(uint64_t a1, struct class_14671a890 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a890 *)(a2))->ctor(); return;
}

struct class_14671a890 *class_14671a890::ctor()
{
    ((struct class_14671a870 *)((struct class_14671a870 *)this))->ctor();
    this->vt = ((struct class_14671a890_vtbl *)((void *)&g_14671a890));
    this->f0x10_64 = 0;
    return this;
}

struct class_14671a870 *class_14671a870::ctor()
{
    this->vt = ((struct class_14671a870_vtbl *)((void *)&g_14671a870));
    this->f0x8_32 = 0x42a00000;
    return this;
}

struct class_14671a890 *class_14671a890::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14671a890__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de1b30));
}

void class_14671a890::dtor()
{
    void *v1;

    this->vt = ((struct class_14671a890_vtbl *)((void *)&g_14671a890));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
