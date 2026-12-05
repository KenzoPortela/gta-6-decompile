#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a4060.h"
#include "unsorted/144603f80.h"
#include "unsorted/144604180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579e430.h"

struct class_146645b88 *class_146645b88::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146645b88_vtbl *)((void *)&g_146645b88));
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
