#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef40a0.h"
#include "unsorted/140051860.h"
#include "unsorted/140066170.h"
#include "unsorted/143debbd0.h"
#include "unsorted/144d9a260.h"

struct class_14655efe0 *class_14655efe0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14655efe0::dtor()
{
    struct class_14654fd20 *v1;

    this->vt = ((struct class_14655efe0_vtbl *)((void *)&g_14655efe0));
    v1 = (struct class_14654fd20 *)this->f0x388_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        this->f0x388_64 = 0;
    }
    ((struct class_14654fca0 *)((struct class_14654fca0 *)this))->dtor(); return;
}
