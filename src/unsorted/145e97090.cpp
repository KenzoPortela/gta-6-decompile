#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e97090.h"
#include "unsorted/140001000.h"
#include "unsorted/140486630.h"
#include "unsorted/144c89d60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145b34710.h"

struct class_1466ffd70 *class_1466ffd70::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_1466ffd70_vtbl *)((void *)&g_1466ffd70));
    v1 = (struct s_1452e2b10_0 *)this->f0xe0_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0xd8_16);
    }
    this->f0xe0_64 = 0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
