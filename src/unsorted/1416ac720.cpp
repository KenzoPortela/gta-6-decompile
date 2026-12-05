#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ac720.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1416ac0e0.h"
#include "unsorted/1416ac790.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457b4da0.h"

void class_14671b070::dtor()
{
    void *v1;
    struct s_1457b52e0_0 *v2;

    this->vt = ((struct class_14671b070_vtbl *)((void *)&g_14671b070));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_1457b52e0_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_1457b52e0(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    ((struct class_14671b390 *)((struct class_14671b390 *)((uint64_t)this + 32)))->dtor(); return;
}
