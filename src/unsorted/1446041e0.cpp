#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446041e0.h"
#include "unsorted/144603f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579e430.h"
#include "unsorted/14594d090.h"

void sub_1446041e0(void)
{
    struct class_146645b68 *v1;

    v1 = (struct class_146645b68 *)sub_144d9c160(88);
    if (v1 != NULL) {
        ((struct class_146645b68 *)(v1))->ctor();
    }
    return;
}

void sub_144604210(uint64_t a1, struct class_146645b68 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645b68 *)(a2))->ctor(); return;
}

struct class_146645b68 *class_146645b68::ctor()
{
    ((struct class_146645b58 *)((struct class_146645b58 *)this))->ctor();
    this->vt = ((struct class_146645b68_vtbl *)((void *)&g_146645b68));
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_32 = 0;
    return this;
}

struct class_146645b68 *class_146645b68::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146645b68_vtbl *)((void *)&g_146645b68));
    if (this->f0x52_16 != 0) {
        v1 = this->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146645b58 *)((struct class_146645b58 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
