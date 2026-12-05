#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c117e0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141c9c690.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c11850.h"

struct class_146419640 *class_146419640::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146419640_vtbl *)((void *)&g_146419640));
    sub_145c11850(((struct s_14599f5f0_0 *)(((char *)((void *)this)) + 1424)));
    sub_145c11850(((struct s_14599f5f0_0 *)(((char *)((void *)this)) + 328)));
    if (this->f0x142_16 != 0) {
        v1 = this->f0x138_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
