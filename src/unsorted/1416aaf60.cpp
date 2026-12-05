#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416aaf60.h"
#include "unsorted/142ae9f00.h"
#include "unsorted/144d9a260.h"

struct class_14632bae0 *class_14632bae0::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v7;
    void *v2, *v4, *v5;
    uint64_t v3, v6;

    this->vt = ((struct class_14632bae0_vtbl *)((void *)&g_14632bae0));
    this->f0x28_64 = (uint64_t)&g_14632bad0;
    v1 = this->f0x42_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x38_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            *(ptr_u *)(((char *)(v4)) + 8) = (void *)&g_14632bac0;
            *(uint32_u *)(((char *)(v4)) + 20) = 0;
            v5 = ((char *)(v4)) + 24;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 16) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 64;
        } while ((uint32_t)v1 << 6 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = this->f0x22_16;
    if (v7 != 0) {
        sub_142ae9f00(((struct s_142ae9f00_0 *)(this->f0x18_64)), v7);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
