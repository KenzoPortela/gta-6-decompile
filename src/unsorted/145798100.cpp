#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145798100.h"
#include "unsorted/1416a4bb0.h"
#include "unsorted/143210f80.h"
#include "unsorted/143211610.h"
#include "unsorted/14321da00.h"
#include "unsorted/144d9a260.h"

struct class_1463daca0 *class_1463daca0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463daca0_vtbl *)((void *)&g_1463daca0));
    this->f0x20_64 = (uint64_t)&g_1463dacb0;
    if (this->f0xb2_16 != 0) {
        v1 = this->f0xa8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1463da678 *)((struct class_1463da678 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
