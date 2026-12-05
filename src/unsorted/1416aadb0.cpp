#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416aadb0.h"
#include "unsorted/144d9a260.h"

struct class_14655c3a0 *class_14655c3a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v8;
    uint16_t v3;
    void *v4, *v6;

    this->vt = ((struct class_14655c3a0_vtbl *)((void *)&g_14655c3a0));
    if (this->f0x9a_16 != 0) {
        v1 = this->f0x90_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x8a_16 != 0) {
        v2 = this->f0x80_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = this->f0x7a_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x70_64;
        v5 = 0;
        do {
            v6 = ((char *)(v4)) + v5;
            if (*(uint16_u *)(((char *)(v6)) + 58) == 0) goto continue_b5;
            v7 = *(uint64_u *)(((char *)(v6)) + 48);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b5:
            v5 = v5 + 64;
        } while ((uint32_t)v3 << 6 != v5);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    if (this->f0x6a_16 != 0) {
        v8 = this->f0x60_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
