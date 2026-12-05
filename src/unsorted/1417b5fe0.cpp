#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b5fe0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140486630.h"
#include "unsorted/1415a52d0.h"
#include "unsorted/1417474a0.h"
#include "unsorted/144d9a260.h"

struct class_146702620 *class_146702620::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146702620::dtor()
{
    struct s_1417b6010_32 *v1;
    void *v2;

    this->vt = ((struct class_146702620_vtbl *)((void *)&g_146702620));
    v1 = (struct s_1417b6010_32 *)this->f0xd0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (v1->f0x10_8 & 2) == 0);
    }
    this->f0xd0_64 = 0;
    v2 = (void *)this->f0x98_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
