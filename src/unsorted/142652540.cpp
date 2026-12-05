#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142652540.h"
#include "unsorted/140001000.h"
#include "unsorted/14056e730.h"
#include "unsorted/14264b8c0.h"
#include "unsorted/14264cb00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

void class_146206ab0::dtor()
{
    uint16_t v1, v15;
    void *v2, *v4, *v5, *v16, *v18;
    uint64_t v3, v8, v10, v14, v17;
    uint32_t v6, v9, v11;
    struct s_142652540_32 *v7;
    struct s_142652540_33 *v12, *v13;
    struct s_1450cb0e0_0 *v19;

    this->vt = ((struct class_146206ab0_vtbl *)((void *)&g_146206ab0));
    v1 = this->f0x52_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x48_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 368;
        } while ((uint64_t)v1 * 368 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v5 = (void *)this->f0x40_64;
    v6 = this->f0x3c_32;
    if (v6 != 0) {
        v7 = ((struct s_14056f5c0_33 *)(((char *)(v5)) + 8));
        for (;;) {
            *(uint32_u *)(((char *)((void *)v7)) - 8) = 0x1ffff;
            if (v7->f0xa_16 == 0) goto continue_b10;
            v8 = v7->f0x0_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b10:
            if ((uint64_t)v7 + 200 != (uint64_t)v6 * 208 + (uint64_t)v5) {
                v7 = ((struct s_14056f5c0_33 *)(((char *)((void *)v7)) + 208));
            } else {
                break;
            }
        }
        v5 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v9 = this->f0x28_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = ((struct s_142652540_33 *)(*(ptr_u *)(this->f0x20_64 + (v10 << 3))));
            if (v12 == NULL) goto continue_b19;
            do {
                v13 = (struct s_142652540_33 *)v12->f0x10_64;
                sub_144d9c130(((uint64_t)(v12)));
                v12 = v13;
            } while (v12 != NULL);
            v11 = this->f0x28_32;
        continue_b19:
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    v14 = this->f0x20_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x20_64 = 0;
    this->f0x30_32 = 0;
    this->f0x28_32 = 0;
    v15 = this->f0x12_16;
    if (v15 == 0) {
        return;
    }
    v16 = (void *)this->f0x8_64;
    v17 = 0;
    do {
        v18 = ((char *)(v16)) + v17;
        v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
        if (v19 != NULL) {
            sub_1450cb0e0(v19, v18);
        }
        v17 = v17 + 32;
        *(uint64_u *)v18 = 0;
    } while ((uint32_t)v15 << 5 != v17);
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16))); return;
    }
    return;
}

struct class_146206ab0 *class_146206ab0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
