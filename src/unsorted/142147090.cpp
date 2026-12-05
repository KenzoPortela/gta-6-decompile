#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142147090.h"
#include "unsorted/140486630.h"
#include "unsorted/1417b83b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"

struct class_146718720 *class_146718720::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146718720_vtbl *)((void *)&g_146718720));
    sub_144fefc30(((char *)((void *)this)) + 156);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
