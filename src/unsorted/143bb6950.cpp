#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb6950.h"
#include "unsorted/14196a530.h"
#include "unsorted/143b97be0.h"
#include "unsorted/144d9a260.h"

struct class_146530c88 *class_146530c88::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint16_t v4;
    struct s_143b985b0_0 *v6;

    this->vt = ((struct class_146530c88_vtbl *)((void *)&g_146530c88));
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = (void *)this->f0x10_64;
    v4 = this->f0x18_16;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = ((struct s_143b985b0_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 != NULL) {
                sub_143b985b0(v6);
                sub_144d9c130(((uint64_t)(v6)));
            }
            v5 = v5 + 8;
        } while ((uint32_t)v4 << 3 != v5);
        v3 = (void *)this->f0x10_64;
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
