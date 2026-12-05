#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145968d70.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141dc0440.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145968e50.h"

struct class_146527910 *class_146527910::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146527910::dtor()
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_146527910_vtbl *)((void *)&g_146527910));
    sub_145968e50(((struct s_145968e50_0 *)(((char *)((void *)this)) + 784)));
    sub_145968e50(((struct s_145968e50_0 *)(((char *)((void *)this)) + 648)));
    if (this->f0x19a_16 != 0) {
        v1 = this->f0x190_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x18a_16 != 0) {
        v2 = this->f0x180_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x17a_16 != 0) {
        v3 = this->f0x170_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x16a_16 != 0) {
        v4 = this->f0x160_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor(); return;
}
