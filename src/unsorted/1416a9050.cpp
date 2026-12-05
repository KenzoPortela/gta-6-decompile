#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a9050.h"
#include "unsorted/140428560.h"
#include "unsorted/140428a80.h"
#include "unsorted/14056e730.h"
#include "unsorted/1431c2d20.h"
#include "unsorted/144d9a260.h"

void class_1463d5c40::dtor()
{
    void *v1, *v3, *v30, *v35;
    struct s_1416a9050_32 *v2;
    uint64_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v28, v31, v33, v36;
    struct s_1431c2d70_0 *v5;
    uint8_t v27, v29, v32, v34;

    this->vt = ((struct class_1463d5c40_vtbl *)((void *)&g_1463d5c40));
    v1 = (void *)this->f0x1a0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_1416a9050_32 *)this->f0x88_64;
    if (v2 != NULL) {
        sub_1431c2d20(v2->f0x0_64, v2->f0xa_16);
        sub_144d9c130(((uint64_t)(v2)));
    }
    v3 = (void *)this->f0x48_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = this->f0x50_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = (struct s_1431c2d70_0 *)this->f0x60_64;
    if (v5 != NULL) {
        sub_1431c2d70(v5);
        sub_144d9c130(((uint64_t)(v5)));
    }
    v6 = this->f0x90_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = this->f0x98_64;
    if (v7 != 0) {
        sub_144d9c130(v7 - 8);
    }
    v8 = this->f0xa0_64;
    if (v8 != 0) {
        sub_144d9c130(v8 - 8);
    }
    v9 = this->f0xa8_64;
    if (v9 != 0) {
        sub_144d9c130(v9 - 8);
    }
    v10 = this->f0xb0_64;
    if (v10 != 0) {
        sub_144d9c130(v10 - 8);
    }
    v11 = this->f0xb8_64;
    if (v11 != 0) {
        sub_144d9c130(v11 - 8);
    }
    v12 = this->f0xc0_64;
    if (v12 != 0) {
        sub_144d9c130(v12 - 8);
    }
    v13 = this->f0xc8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = this->f0xd0_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v15 = this->f0xd8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v16 = this->f0xe0_64;
    if (v16 != 0) {
        sub_144d9c130(v16 - 8);
    }
    v17 = this->f0xe8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    v18 = this->f0xf0_64;
    if (v18 != 0) {
        sub_144d9c130(v18 - 8);
    }
    v19 = this->f0xf8_64;
    if (v19 != 0) {
        sub_144d9c130(v19 - 8);
    }
    v20 = this->f0x100_64;
    if (v20 != 0) {
        sub_144d9c130(v20 - 8);
    }
    v21 = this->f0x108_64;
    if (v21 != 0) {
        sub_144d9c130(v21 - 8);
    }
    v22 = this->f0x110_64;
    if (v22 != 0) {
        sub_144d9c130(v22 - 8);
    }
    v23 = this->f0x118_64;
    if (v23 != 0) {
        sub_144d9c130(v23 - 8);
    }
    v24 = this->f0x120_64;
    if (v24 != 0) {
        sub_144d9c130(v24 - 8);
    }
    v25 = this->f0x128_64;
    if (v25 != 0) {
        sub_144d9c130(v25 - 8);
    }
    v26 = this->f0x140_64;
    if (v26 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v26 - 8,   &v26);
    }
    v27 = this->f0x15b_8;
    if (v27 != 0) {
        v28 = 0;
        v29 = v27;
        for (;;) {
            v30 = *(ptr_u *)(this->f0x130_64 + (v28 << 3));
            if (v30 != NULL) {
                VCALL(v30, 0)(v30, 1);
                v29 = this->f0x15b_8;
            }
            v28 = v28 + 1;
            if (v28 >= v29) break;
        }
    }
    v31 = this->f0x130_64;
    if (v31 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v31,   &v31);
    }
    v32 = this->f0x15c_8;
    if (v32 != 0) {
        v33 = 0;
        v34 = v32;
        for (;;) {
            v35 = *(ptr_u *)(this->f0x138_64 + (v33 << 3));
            if (v35 != NULL) {
                VCALL(v35, 0)(v35, 1);
                v34 = this->f0x15c_8;
            }
            v33 = v33 + 1;
            if (v33 >= v34) break;
        }
    }
    v36 = this->f0x138_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    ((struct class_1463d3850 *)((struct class_1463d3850 *)this))->dtor(); return;
}

void class_1463d3850::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1463d3850_vtbl *)((void *)&g_1463d3850));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1 - 8);
    }
    v2 = this->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2 - 8);
    }
    if (this->f0x2e_8 > 1) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
