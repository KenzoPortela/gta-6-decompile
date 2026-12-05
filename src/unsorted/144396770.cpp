#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144396770.h"
#include "unsorted/1408faca0.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void class_146400e18::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v17, v18;
    void *v6, *v10, *v15;
    uint32_t v7, v11, v16;

    this->vt = ((struct class_146400e18_vtbl *)((void *)&g_146400e18));
    this->f0xc4_32 = 0;
    v1 = this->f0xc8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    if (this->f0xba_16 != 0) {
        v2 = this->f0xb0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->f0x9c_32 = 0;
    v3 = this->f0xa0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 136)));
    v4 = this->f0x90_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x90_64 = 0;
    this->f0x7c_32 = 0;
    v5 = this->f0x80_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    v6 = (void *)this->f0x70_64;
    v7 = this->f0x6c_32;
    if (v7 != 0) {
        v8 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v6)) + v8))));
            v8 = v8 + 8;
        } while ((uint64_t)v7 << 3 != v8);
        v6 = (void *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x5c_32 = 0;
    v9 = this->f0x60_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    v10 = (void *)this->f0x50_64;
    v11 = this->f0x4c_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v10)) + v12))));
            v12 = v12 + 8;
        } while ((uint64_t)v11 << 3 != v12);
        v10 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v13 = this->f0x40_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v14 = this->f0x30_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v15 = (void *)this->f0x20_64;
    v16 = this->f0x1c_32;
    if (v16 != 0) {
        v17 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v15)) + v17))));
            v17 = v17 + 8;
        } while ((uint64_t)v16 << 3 != v17);
        v15 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v18 = this->f0x10_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
