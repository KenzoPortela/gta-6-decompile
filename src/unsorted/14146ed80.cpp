#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14146ed80.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140486630.h"
#include "unsorted/140a21470.h"
#include "unsorted/1414084a0.h"
#include "unsorted/144d9a260.h"

struct class_146703960 *class_146703960::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

void class_146703960::dtor()
{
    struct s_14146edb0_32 *v1;

    this->vt = ((struct class_146703960_vtbl *)((void *)&g_146703960));
    v1 = (struct s_14146edb0_32 *)this->f0xd0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (v1->f0x10_8 & 2) == 0);
    }
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
