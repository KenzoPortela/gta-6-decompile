#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cc2a0.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140093420.h"
#include "unsorted/1401b3540.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fc99c0.h"

struct class_1465eaa80 *class_1465eaa80::vf0(uint32_t a2)
{
    void *v1, *v2, *v7;
    uint32_t v3, v6, v8, v11;
    uint64_t v4, v9;
    struct s_1420cc2a0_32 *v5;
    struct s_1420cc2a0_33 *v10;

    this->f0x54_32 = 0;
    v1 = (void *)this->f0x58_64;
    if ((uint64_t)this + 96 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x50_32 = 1;
    this->f0x58_64 = 0;
    v2 = (void *)this->f0x40_64;
    v3 = this->f0x3c_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 == NULL) goto continue_b6;
            v6 = v5->f0x10_32;
            v5->f0x10_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        continue_b6:
            v4 = v4 + 8;
        } while ((uint64_t)v3 << 3 != v4);
        v2 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if ((uint64_t)this + 72 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x38_32 = 1;
    this->f0x40_64 = 0;
    v7 = (void *)this->f0x28_64;
    v8 = this->f0x24_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v7)) + v9)));
            if (v10 == NULL) goto continue_b14;
            v11 = v10->f0x10_32;
            v10->f0x10_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
        continue_b14:
            v9 = v9 + 8;
        } while ((uint64_t)v8 << 3 != v9);
        v7 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if ((uint64_t)this + 48 != (uint64_t)v7 && v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x20_32 = 1;
    this->f0x28_64 = 0;
    this->vt = ((struct class_1465eaa80_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafa70)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafa70)), this);
        }
    }
    return this;
}
