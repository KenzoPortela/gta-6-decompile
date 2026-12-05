#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce8480.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140102500.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/142ce83c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144efb270.h"
#include "unsorted/144efb2c0.h"
#include "unsorted/144fe0120.h"

void class_1463599e0::vf19(uint64_t a2)
{
    void *v1, *v8, *v9;
    struct s_142ce8480_32 *v2;
    uint32_t v3, v12, v14, v15;
    struct s_142ce8480_33 *v4;
    struct s_142ce8480_35 *v5;
    struct s_142ce8480_34 *v6;
    uint16_t v7;
    uint64_t v10, v16, v17, v18;
    struct s_142ce8480_36 *v11;
    struct s_142ce8480_37 *v13;
    uint64_t local_160;
    uint8_t local_158[280];

    v1 = (void *)(uint64_t)this->vt;
    local_160 = a2;
    if ((uint8_t)((struct class_1463599e0_vtbl *)v1)->vf22(this)   == 0) {
        return;
    }
    v2 = (struct s_142ce8480_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(local_160)), this->f0x10_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_142ce8480_33 *)sub_144fe0500(v3);
    if (v4 == NULL) {
        v5 = (struct s_142ce8480_35 *)sub_144efb270(v3);
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_142ce8480_34 *)sub_144efb2c0(v5->f0x13c_32);
    } else {
        v6 = (struct s_142ce8480_34 *)sub_140083360(v4->f0x20_32);
    }
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0xf8_16;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)this->f0x8_64;
    v9 = (void *)v6->f0xf0_64;
    v10 = 0;
    do {
        v11 = ((struct s_1406e5f20_0 *)(*(ptr_u *)(((char *)(v9)) + v10)));
        v12 = v11->f0x10_32;
        if (v12 == 0x1ffff) goto continue_b16;
        v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b16;
        v16 = v13->f0x0_64;
        if (v16 == 0) goto continue_b16;
        v17 = v14 * v13->f0x8_32;
        if (this->f0x18_8 == 1) {
            if ((uint8_t)sub_1406e5f20(v11, 0, 0) == 0) goto continue_b16;
        }
        v18 = v16 + v17;
        memcpy(local_158, ((void *)(local_160)), 280);
        sub_144ed0120(local_158, this->f0x14_32, ((void *)(v18)));
        VCALL(v8, 19)(v8, local_158, v18);
    continue_b16:
        v10 = v10 + 8;
    } while ((uint32_t)v7 << 3 != v10);
    return;
}
