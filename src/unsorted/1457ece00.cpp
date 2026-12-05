#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457ece00.h"
#include "unsorted/140072420.h"
#include "unsorted/14181d2d0.h"
#include "unsorted/141956c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a21c0.h"
#include "unsorted/1457e6ea0.h"

void class_1463e4480::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5, v7, v9, v13, v15, v16;
    void *v4, *v12, *v14;
    struct s_1457ece00_32 *v6;
    struct s_1457ece00_33 *v8;
    struct s_1457ece00_34 *v10;
    uint16_t v11;

    this->vt = ((struct class_1463e4480_vtbl *)((void *)&g_1463e4480));
    v1 = this->f0xb4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0xb8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
                v3 = this->f0xb4_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0xe8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = (struct s_1457ece00_32 *)this->f0xf0_64;
    if (v6 != NULL) {
        v6->f0x4_32 = 0;
        v7 = v6->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        sub_144d9c130(((uint64_t)(v6)));
    }
    v8 = (struct s_1457ece00_33 *)this->f0xf8_64;
    if (v8 != NULL) {
        v8->f0x4_32 = 0;
        v9 = v8->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        sub_144d9c130(((uint64_t)(v8)));
    }
    v10 = (struct s_1457ece00_34 *)this->f0x100_64;
    if (v10 != NULL) {
        v11 = v10->f0x1a_16;
        if (v11 != 0) {
            v12 = (void *)v10->f0x10_64;
            v13 = 0;
            do {
                v14 = ((char *)(v12)) + v13;
                VCALL(v14, 3)(v14, 0);
                v13 = v13 + 24;
            } while ((uint64_t)((uint32_t)v11 << 3) * 3 != v13);
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
        }
        sub_144d9c130(((uint64_t)(v10)));
    }
    sub_1457ea170(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 208)));
    this->f0xc4_32 = 0;
    v15 = this->f0xc8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xb4_32 = 0;
    v16 = this->f0xb8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0x28_64 = (uint64_t)&g_1463e4468;
    sub_1457a2bc0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    sub_1457a2bc0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48))); return;
}
