#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413f6000.h"
#include "unsorted/14025daf0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140dc7190.h"
#include "unsorted/144d9a260.h"

struct class_1466cd5c0 *class_1466cd5c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

void class_1466cd5c0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466cd5c0_vtbl *)((void *)&g_1466cd5c0));
    if (this->f0x72_16 != 0) {
        v1 = this->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor(); return;
}
