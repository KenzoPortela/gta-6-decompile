#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142efb5b0.h"
#include "unsorted/140cfea50.h"
#include "unsorted/1417b9450.h"
#include "unsorted/144d9a260.h"

struct class_1463a2310 *class_1463a2310::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463a2310::dtor()
{
    void *v1;

    this->vt = ((struct class_1463a2310_vtbl *)((void *)&g_1463a2310));
    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
