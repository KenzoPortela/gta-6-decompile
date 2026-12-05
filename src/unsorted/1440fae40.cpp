#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fae40.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14078ae40.h"
#include "unsorted/140d51ec0.h"
#include "unsorted/1419001f0.h"
#include "unsorted/143cb18c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/1450cb0e0.h"

struct class_1465a7c60 *class_1465a7c60::vf0(uint32_t a2)
{
    uint32_t v1, v3, v8, v10, v14, v16, v20, v22, v26, v28, v33, v35, v40, v41, v42;
    uint64_t v2, v6, v9, v13, v15, v19, v21, v25, v27, v31, v32, v34, v38, v43, v44, v45;
    struct s_1440fae40_38 *v4, *v5;
    struct s_1450cb0e0_0 *v7;
    struct s_1440fae40_32 *v11, *v12;
    struct s_1440fae40_33 *v17, *v18;
    struct s_1440fae40_34 *v23, *v24;
    struct s_1440fae40_35 *v29, *v30;
    struct s_1440fae40_37 *v36, *v37;
    struct s_1440fae40_36 *v39;
    bool v46;

    sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)this)) + 3256)));
    v1 = this->f0xcd8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_1440fae40_38 *)(*(ptr_u *)(this->f0xcd0_64 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_1440fae40_38 *)v4->f0x230_64;
                    sub_1419001f0(((struct s_141900350_0 *)(((char *)((void *)v4)) + 16)));
                    sub_144d9c130(((uint64_t)(v4)));
                    v4 = v5;
                } while (v4 != NULL);
                v3 = this->f0xcd8_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = this->f0xcd0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xcd0_64 = 0;
    this->f0xce0_32 = 0;
    this->f0xcd8_32 = 0;
    v7 = (struct s_1450cb0e0_0 *)this->f0xcc0_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 3264);
    }
    this->f0xcc0_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2992)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2912)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2720)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2640)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2560)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2480)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2400)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2320)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2240)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2160)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2080)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2000)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1920)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1840)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1760)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1680)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1600)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1520)));
    v8 = this->f0xb0_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_1440fae40_32 *)(*(ptr_u *)(this->f0xa8_64 + (v9 << 3))));
            if (v11 == NULL) goto continue_b8;
            do {
                v12 = (struct s_1440fae40_32 *)v11->f0x8_64;
                sub_144d9c130(((uint64_t)(v11)));
                v11 = v12;
            } while (v11 != NULL);
            v10 = this->f0xb0_32;
        continue_b8:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = this->f0xa8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0xa8_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xb0_32 = 0;
    v14 = this->f0x90_32;
    if (v14 != 0) {
        v15 = 0;
        v16 = v14;
        do {
            v17 = ((struct s_1440fae40_33 *)(*(ptr_u *)(this->f0x88_64 + (v15 << 3))));
            if (v17 == NULL) goto continue_b16;
            do {
                v18 = (struct s_1440fae40_33 *)v17->f0x8_64;
                sub_144d9c130(((uint64_t)(v17)));
                v17 = v18;
            } while (v17 != NULL);
            v16 = this->f0x90_32;
        continue_b16:
            v15 = v15 + 1;
        } while (v15 < v16);
    }
    v19 = this->f0x88_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x88_64 = 0;
    this->f0x98_32 = 0;
    this->f0x90_32 = 0;
    v20 = this->f0x78_32;
    if (v20 != 0) {
        v21 = 0;
        v22 = v20;
        do {
            v23 = ((struct s_1440fae40_34 *)(*(ptr_u *)(this->f0x70_64 + (v21 << 3))));
            if (v23 == NULL) goto continue_b24;
            do {
                v24 = (struct s_1440fae40_34 *)v23->f0x8_64;
                sub_144d9c130(((uint64_t)(v23)));
                v23 = v24;
            } while (v23 != NULL);
            v22 = this->f0x78_32;
        continue_b24:
            v21 = v21 + 1;
        } while (v21 < v22);
    }
    v25 = this->f0x70_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    this->f0x70_64 = 0;
    this->f0x80_32 = 0;
    this->f0x78_32 = 0;
    v26 = this->f0x60_32;
    if (v26 != 0) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = ((struct s_1440fae40_35 *)(*(ptr_u *)(this->f0x58_64 + (v27 << 3))));
            if (v29 == NULL) goto continue_b32;
            do {
                v30 = (struct s_1440fae40_35 *)v29->f0x8_64;
                sub_144d9c130(((uint64_t)(v29)));
                v29 = v30;
            } while (v29 != NULL);
            v28 = this->f0x60_32;
        continue_b32:
            v27 = v27 + 1;
        } while (v27 < v28);
    }
    v31 = this->f0x58_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    this->f0x58_64 = 0;
    this->f0x68_32 = 0;
    this->f0x60_32 = 0;
    if (this->f0x4a_16 != 0) {
        v32 = this->f0x40_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    v33 = this->f0x20_32;
    if (v33 != 0) {
        v34 = 0;
        v35 = v33;
        for (;;) {
            v36 = ((struct s_1440fae40_37 *)(*(ptr_u *)(this->f0x18_64 + (v34 << 3))));
            if (v36 != NULL) {
                do {
                    v37 = (struct s_1440fae40_37 *)v36->f0x8_64;
                    sub_144d9c130(((uint64_t)(v36)));
                    v36 = v37;
                } while (v36 != NULL);
                v35 = this->f0x20_32;
            }
            v34 = v34 + 1;
            if (v34 >= v35) break;
        }
    }
    v38 = this->f0x18_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    this->f0x18_64 = 0;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    if (a2 == 0) {
        return this;
    }
    v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaba8));
    v40 = ((uint64_t)this - v39->f0x0_64) / v39->f0x8_32;
    v41 = (*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
    v42 = v41 < 0xfffe0000 ? v41 + 0x20000 : (v40 & 0x1ffff) | 0x20000;
    v43 = v39->f0x20_64;
    v39->f0x10_32 = v39->f0x10_32 - 1;
    v44 = v42 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v39->f0x28_64 + (v44 << 2)) = ((uint32_t)v43 & 0x1ffff) | (v42 & 0xfffe0000);
        v45 = v39->f0x20_64;
        v46 = v43 == v45;
        v39->f0x20_64 = v46 ? ((v43 & 0xffffffff00000000) | v44) + 0x100000000 : v45;
        if (v43 != v45) {
            v43 = v46 ? v43 : v45;
        } else {
            break;
        }
    }
    if (v39->f0x18_64 != 0) {
        sub_140189080(v39, this);
    }
    return this;
}
