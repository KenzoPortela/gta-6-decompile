#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b1c4f0.h"
#include "unsorted/141daad20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b959c0.h"

struct class_146325b90 *class_146325b90::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146325b90_vtbl *)((void *)&g_146325b90));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145b95b80(((struct s_1411cf890_32 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
