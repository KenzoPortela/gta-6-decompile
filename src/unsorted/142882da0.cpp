#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142882da0.h"
#include "unsorted/142852bc0.h"
#include "unsorted/142882d50.h"
#include "unsorted/144d9a260.h"

struct class_1462fbce0 *class_1462fbce0::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6;

    this->vt = ((struct class_1462fbce0_vtbl *)((void *)&g_1462fbce0));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 12) = 0;
            v5 = ((char *)(v4)) + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 32;
        } while ((uint64_t)v2 << 5 != v3);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
