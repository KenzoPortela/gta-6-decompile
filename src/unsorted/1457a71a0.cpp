#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a71a0.h"
#include "unsorted/140428560.h"
#include "unsorted/1416a9050.h"
#include "unsorted/142003bd0.h"
#include "unsorted/1431c3cc0.h"
#include "unsorted/144d9a260.h"

struct class_1463d7eb0 *class_1463d7eb0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463d7eb0_vtbl *)((void *)&g_1463d7eb0));
    if (this->f0x1ca_16 != 0) {
        v1 = this->f0x1c0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
