#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df5ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/140188d30.h"
#include "unsorted/140324ec0.h"
#include "unsorted/1403dfee0.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/14068ade0.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/1407f5140.h"
#include "unsorted/140c99be0.h"
#include "unsorted/14111a6a0.h"
#include "unsorted/14128ddb0.h"
#include "unsorted/141cffb80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/14501e9e0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145852920.h"
#include "unsorted/145be6160.h"
#include "unsorted/145c321f0.h"
#include "unsorted/145d21ef0.h"
#include "unsorted/145ed0540.h"

void class_146398d60::ctor()
{
    struct s_145c321f0_0 *v1;
    struct s_141df5ac0_32 *v2;
    uint32_t v3, v5, v6, v30, v33;
    uint64_t v4, v7, v8, v11, v12, v18, v21, v23, v24, v25, v26, v27, v28, v29, v32, v35, v36, v37;
    bool v9;
    void *v10, *v20, *v22;
    struct s_141df5ac0_33 *v13, *v14, *v15;
    struct s_1452e2b10_0 *v16;
    struct s_1452e2b10_0 *v17;
    uint16_t v19;
    struct s_14501e9e0_0 *v31;
    struct s_1452d56f0_0 *v34;

    this->vt = ((struct class_146398d60_vtbl *)((void *)&g_146398d60));
    this->f0x8_64 = (uint64_t)"pH";
    this->sub_145d21ef0();
    this->sub_14128e230();
    this->sub_14128e890();
    this->sub_14128ec70();
    if (this->f0x2b70_64 != 0) {
        this->sub_145852920();
    }
    sub_14111a730(this);
    v1 = (struct s_145c321f0_0 *)this->f0x2ab8_64;
    if (v1 != NULL) {
        sub_145c321f0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed5f68));
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = v2->f0x20_64;
        v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
        v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        v7 = v6 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
            v8 = v2->f0x20_64;
            v9 = v4 == v8;
            v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
            if (v4 != v8) {
                v4 = v9 ? v4 : v8;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    this->f0x2ab8_64 = 0;
    v10 = (void *)this->f0x2aa0_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    this->f0x2aa0_64 = 0;
    v11 = this->f0x18_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x2c_32 = 0;
    v12 = this->f0x30_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x30_64 = 0;
    this->f0x28_32 = 0;
    v13 = (struct s_141df5ac0_33 *)this->f0x2b80_64;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1);
        if (this->f0x2b80_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v14 = (struct s_141df5ac0_33 *)this->f0x2b80_64;
            if (v14 != NULL) {
                sub_1452dfd90(v14, ((char *)((void *)this)) + 0x2b80);
            }
            this->f0x2b80_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 0x2ca8)));
    v15 = (struct s_141df5ac0_33 *)this->f0x2b80_64;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, ((char *)((void *)this)) + 0x2b80);
    }
    this->f0x2b80_64 = 0;
    v16 = (struct s_1452e2b10_0 *)this->f0x2a58_64;
    if (v16 != NULL) {
        sub_1452e2b10(v16, this->f0x2a50_16);
    }
    this->f0x2a58_64 = 0;
    v17 = (struct s_1452e2b10_0 *)this->f0x2a48_64;
    if (v17 != NULL) {
        sub_1452e2b10(v17, this->f0x2a40_16);
    }
    this->f0x2a48_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2a18)));
    if (this->f0x2a12_16 != 0) {
        v18 = this->f0x2a08_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    v19 = this->f0x29fa_16;
    if (v19 != 0) {
        v20 = (void *)this->f0x29f0_64;
        v21 = 0;
        do {
            v22 = ((char *)(v20)) + v21;
            if (*(uint16_u *)(((char *)(v22)) + 10) == 0) goto continue_b29;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
        continue_b29:
            v21 = v21 + 16;
        } while ((uint32_t)v19 << 4 != v21);
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
    }
    sub_145be6160(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x29e0)));
    v24 = this->f0x29e8_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    this->f0x29e0_32 = 0;
    this->f0x29e8_64 = 0;
    if (this->f0x29da_16 != 0) {
        v25 = this->f0x29d0_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (this->f0x29ca_16 != 0) {
        v26 = this->f0x29c0_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    sub_1403dfee0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x29b0)));
    v27 = this->f0x29b8_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    this->f0x29b8_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 0x29a0)));
    v28 = this->f0x29a8_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    this->f0x29a8_64 = 0;
    this->f0x2900_64 = 1;
    this->f0x2538_64 = 24;
    this->f0x23b0_64 = 24;
    this->f0x23a4_32 = 0;
    v29 = this->f0x23a8_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    this->f0x23a0_32 = 0;
    this->f0x23a8_64 = 0;
    this->f0x2380_64 = 5;
    sub_145ed0540(((struct s_1405a6a00_1 *)(((char *)((void *)this)) + 368)));
    v30 = this->f0x6c_32;
    if (v30 != 0) {
        v31 = ((struct s_140324ed0_0 *)(((char *)((void *)this)) + 112));
        v32 = (uint64_t)v30 << 4;
        do {
            sub_14501e9e0(v31);
            v31 = ((struct s_140324ed0_0 *)(((char *)((void *)v31)) + 16));
            v32 = v32 - 16;
        } while (v32 != 0);
    }
    this->f0x68_64 = 16;
    v33 = this->f0x3c_32;
    if (v33 != 0) {
        v34 = ((struct s_1404dfad0_0 *)(((char *)((void *)this)) + 64));
        v35 = (uint64_t)v33 << 1;
        do {
            sub_1452d56f0(v34);
            v34 = ((struct s_1404dfad0_0 *)(((char *)((void *)v34)) + 2));
            v35 = v35 - 2;
        } while (v35 != 0);
    }
    this->f0x38_64 = 20;
    this->f0x2c_32 = 0;
    v36 = this->f0x30_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (this->f0x22_16 != 0) {
        v37 = this->f0x18_64;
        if (v37 != 0) {
            sub_144d9c130(v37); return;
        }
    }
    return;
}
