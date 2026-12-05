#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144032dd0.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/1427dcd30.h"
#include "unsorted/1427dcfa0.h"
#include "unsorted/14402c550.h"
#include "unsorted/144d9a260.h"

struct class_14658e180 *class_14658e180::deleting_dtor(uint32_t a2)
{
    ((struct class_146597e50 *)((struct class_146597e50 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t class_14658e180__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_144032e70)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void class_14658e180__vf2(uint64_t a1, void *a2)
{
    sub_144032e70(a2);
    return;
}

void class_14658e180__vf24(void)
{
    return;
}

void sub_144032e70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70850;
    return;
}

void class_146597e50::dtor()
{
    void *v1;

    this->vt = ((struct class_146597e50_vtbl *)((void *)&g_146597e50));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor(); return;
}

struct class_146597e50 *class_146597e50::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146597e50_vtbl *)((void *)&g_146597e50));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_146597e50__vf24(void)
{
    return;
}

void sub_144032f20(void)
{
    struct class_146597e50 *v1;

    v1 = (struct class_146597e50 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_146597e50_vtbl *)((void *)&g_146597e50));
        v1->f0x20_64 = 0;
    }
    return;
}

void sub_144032f60(uint64_t a1, struct class_146597e50 *a2)
{
    if (a2 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_146597e50_vtbl *)((void *)&g_146597e50));
        a2->f0x20_64 = 0;
    }
    return;
}
