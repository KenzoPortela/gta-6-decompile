#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f6a60.h"
#include "unsorted/1402a24d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145bac930.h"

struct class_146400f50 *class_146400f50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146400f50::dtor()
{
    uint16_t v1;
    void *v2, *v4, *v5, *v7;
    uint64_t v3, v6, v8;

    this->vt = ((struct class_146400f50_vtbl *)((void *)&g_146400f50));
    this->sub_145bac930();
    v1 = this->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        *(uint32_u *)(((char *)(v4)) + 28) = 0;
        v5 = ((char *)(v4)) + 32;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(((char *)(v4)) + 24) = 0;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(((char *)(v4)) + 12) = 0;
        v7 = ((char *)(v4)) + 16;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(((char *)(v4)) + 8) = 0;
        *(uint64_u *)v7 = 0;
        v3 = v3 + 40;
    } while ((uint64_t)((uint32_t)v1 << 3) * 5 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}
