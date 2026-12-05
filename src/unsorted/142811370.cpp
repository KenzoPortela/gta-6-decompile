#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142811370.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/1427fa4a0.h"
#include "unsorted/144d9a260.h"

struct class_1462f8c80 *class_1462f8c80::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1462f8c80_vtbl *)((void *)&g_1462f8c80));
    if (this->f0x72_16 != 0) {
        v1 = this->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x62_16 != 0) {
        v2 = this->f0x58_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
