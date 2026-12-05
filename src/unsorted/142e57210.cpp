#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e57210.h"
#include "unsorted/1413db550.h"
#include "unsorted/142e57200.h"
#include "unsorted/144d9a260.h"

struct class_1465121a0 *class_1465121a0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_1465121a0_vtbl *)((void *)&g_1465121a0));
    this->f0x60_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x50_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
