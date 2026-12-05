#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbe8d0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/144d9a260.h"

struct class_1463548c0 *class_1463548c0::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_1463548c0_vtbl *)((void *)&g_1463548c0));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 64;
        v3 = (uint64_t)v1 * 208;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 208;
            v3 = v3 - 208;
        } while (v3 != 0);
    }
    this->f0x30_64 = 8;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
