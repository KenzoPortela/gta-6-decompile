#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc6400.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c80.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/140070400.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140f0a5e0.h"
#include "unsorted/1411c52c0.h"
#include "unsorted/141345550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145402560.h"

struct class_146330040 *class_146330040::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    uint32_t v2, v4, v10, v13, v18, v19, v20;
    uint64_t v3, v7, v12, v15, v21, v22, v23;
    struct s_141fc6400_33 *v5, *v6;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_144d9c190_0 *v11;
    struct s_144d9c190_0 *v14;
    struct s_1450cb0e0_0 *v16;
    struct s_141fc6400_32 *v17;
    bool v24;

    v1 = (struct s_1450cb0e0_0 *)this->f0x5b8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 1464);
    }
    this->f0x5b8_64 = 0;
    v2 = this->f0x5a8_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = ((struct s_141fc6400_33 *)(*(ptr_u *)(this->f0x5a0_64 + (v3 << 3))));
            if (v5 != NULL) {
                do {
                    v6 = (struct s_141fc6400_33 *)v5->f0x8_64;
                    sub_144d9c130(((uint64_t)(v5)));
                    v5 = v6;
                } while (v5 != NULL);
                v4 = this->f0x5a8_32;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    v7 = this->f0x5a0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x5a0_64 = 0;
    this->f0x5b0_32 = 0;
    this->f0x5a8_32 = 0;
    v8 = (struct s_1450cb0e0_0 *)this->f0x598_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)this)) + 1432);
    }
    this->f0x598_64 = 0;
    sub_1411c52c0(((struct s_1411c4f80_0 *)(((char *)((void *)this)) + 1344)));
    v9 = (struct s_1450cb0e0_0 *)this->f0x580_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)this)) + 1408);
    }
    this->f0x580_64 = 0;
    sub_141345550(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 1064)));
    v10 = this->f0x464_32;
    if (v10 != 0) {
        v11 = ((struct s_140003c80_0 *)(((char *)((void *)this)) + 1128));
        v12 = (uint64_t)v10 << 4;
        do {
            sub_144d9c180(v11);
            v11 = ((struct s_140003c80_0 *)(((char *)((void *)v11)) + 16));
            v12 = v12 - 16;
        } while (v12 != 0);
    }
    this->f0x460_64 = 12;
    this->f0x428_64 = 12;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1048)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1032)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1016)));
    sub_141345550(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 752)));
    v13 = this->f0x32c_32;
    if (v13 != 0) {
        v14 = ((struct s_140003c80_0 *)(((char *)((void *)this)) + 816));
        v15 = (uint64_t)v13 << 4;
        do {
            sub_144d9c180(v14);
            v14 = ((struct s_140003c80_0 *)(((char *)((void *)v14)) + 16));
            v15 = v15 - 16;
        } while (v15 != 0);
    }
    this->f0x328_64 = 12;
    this->f0x2f0_64 = 12;
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)this + 672)))->dtor_7();
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 576)))->dtor();
    v16 = (struct s_1450cb0e0_0 *)this->f0x238_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)this)) + 568);
    }
    this->f0x238_64 = 0;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v18 = ((uint64_t)this - v17->f0x0_64) / v17->f0x8_32;
    v19 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    v20 = v19 < 0xfffe0000 ? v19 + 0x20000 : (v18 & 0x1ffff) | 0x20000;
    v21 = v17->f0x20_64;
    v17->f0x10_32 = v17->f0x10_32 - 1;
    v22 = v20 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v17->f0x28_64 + (v22 << 2)) = ((uint32_t)v21 & 0x1ffff) | (v20 & 0xfffe0000);
        v23 = v17->f0x20_64;
        v24 = v21 == v23;
        v17->f0x20_64 = v24 ? ((v21 & 0xffffffff00000000) | v22) + 0x100000000 : v23;
        if (v21 != v23) {
            v21 = v24 ? v21 : v23;
        } else {
            break;
        }
    }
    if (v17->f0x18_64 != 0) {
        sub_140189080(v17, this);
    }
    return this;
}
