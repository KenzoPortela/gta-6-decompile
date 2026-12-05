#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436047f0.h"
#include "unsorted/1436047d0.h"
#include "unsorted/144d9a260.h"

struct class_14647a420 *class_14647a420::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v5, *v7, *v9, *v11;
    uint32_t v2;
    uint64_t v3, v6, v8, v10, v12;

    this->vt = ((struct class_14647a420_vtbl *)((void *)&g_14647a420));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 52) = 0;
            v5 = ((char *)(v4)) + 56;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 48) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(((char *)(v4)) + 36) = 0;
            v7 = ((char *)(v4)) + 40;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v4)) + 32) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(((char *)(v4)) + 20) = 0;
            v9 = ((char *)(v4)) + 24;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v4)) + 16) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(((char *)(v4)) + 4) = 0;
            v11 = ((char *)(v4)) + 8;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v11 = 0;
            v3 = v3 + 72;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 6) != v3);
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
