#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a43c0.h"
#include "unsorted/140765e40.h"
#include "unsorted/1413db550.h"
#include "unsorted/144d9a260.h"

struct class_14671a010 *class_14671a010::deleting_dtor(uint64_t a2)
{
    struct class_146694670 *v1;

    this->vt = ((struct class_14671a010_vtbl *)((void *)&g_14671a010));
    v1 = (struct class_146694670 *)this->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
