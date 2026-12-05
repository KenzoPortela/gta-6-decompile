#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143257d10.h"
#include "unsorted/143250400.h"
#include "unsorted/144d9a260.h"

struct class_1463deea0 *class_1463deea0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v6, v7, v8;
    void *v2, *v5;
    uint32_t v3;

    this->vt = ((struct class_1463deea0_vtbl *)((void *)&g_1463deea0));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v2 = (void *)this->f0x10_64;
    v3 = this->f0xc_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = *(uint64_u *)(((char *)(v5)) + 432);
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)v2 + 351 + v4) & 0xfffffffffffffff0);
            }
            v7 = *(uint64_u *)(((char *)(v5)) + 328);
            if (v7 != 0) {
                ((fn_t)v7)(((uint64_t)v2 + 247 + v4) & 0xfffffffffffffff0);
            }
            v8 = *(uint64_u *)(((char *)(v5)) + 224);
            if (v8 != 0) {
                ((fn_t)v8)(((uint64_t)v2 + 143 + v4) & 0xfffffffffffffff0);
            }
            v4 = v4 + 440;
        } while ((uint64_t)v3 * 440 != v4);
        v2 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
