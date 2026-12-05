#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c24b00.h"
#include "unsorted/140164010.h"
#include "unsorted/14193eea0.h"
#include "unsorted/144d9a260.h"

struct class_146347320 *class_146347320::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146347320::dtor()
{
    void *v1, *v2, *v4, *v7, *v11;
    uint16_t v3, v6, v9;
    uint64_t v5, v8, v10, v12;

    this->vt = ((struct class_146347320_vtbl *)((void *)&g_146347320));
    v1 = (void *)this->f0xb8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0xc0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = this->f0x9a_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x90_64;
        v5 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v4)) + v5 + 8))));
            v5 = v5 + 24;
        } while ((uint64_t)((uint32_t)v3 << 3) * 3 != v5);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v6 = this->f0x6a_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x60_64;
        v8 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v7)) + v8))));
            v8 = v8 + 16;
        } while ((uint32_t)v6 << 4 != v8);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    v9 = this->f0x5a_16;
    if (v9 == 0) {
        if (this->f0x3a_16 != 0) {
            v10 = this->f0x30_64;
            if (v10 != 0) {
                sub_144d9c130(v10); return;
            }
        }
        return;
    }
    v11 = (void *)this->f0x50_64;
    v12 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v11)) + v12))));
        v12 = v12 + 16;
    } while ((uint32_t)v9 << 4 != v12);
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    if (this->f0x3a_16 != 0) {
        v10 = this->f0x30_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}
