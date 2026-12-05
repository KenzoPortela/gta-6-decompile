#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dcc320.h"
#include "unsorted/140004b40.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1404e0d90.h"
#include "unsorted/141921780.h"
#include "unsorted/141921790.h"
#include "unsorted/143dcbe90.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f136c0.h"

void class_14654dae0::vf11()
{
    uint64_t rbx;
    uint32_t v1, v2, v8, v13, v15, v16, v17, v18, v22;
    struct s_140004b40_0 *v3;
    uint64_t v4, v5, v6, v7, v9, v10, v11, v12, v14, v19, v20, v23;
    void *v21;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;

    v1 = this->f0x124_32;
    if (v1 == 1) {
        return;
    }
    if (v1 == 2) {
        v2 = this->f0x120_32;
        if (v2 == 1) {
            sub_141921780(((struct class_14654bc50 *)(this)), 0); return;
        }
        if (v2 != 2) {
            return;
        }
        v3 = (struct s_140004b40_0 *)((uint64_t)(uint32_t)sub_1404e0d90(this->f0x11f_8) * 88 + 0x149a46ba0);
        sub_140004b40(v3);
        *(uint8_t *)this->f0x548_64 = 0;
        v4 = sub_144f136c0(((void *)(this->f0x538_64)));
        v5 = this->f0x550_64;
        *(uint32_u *)v5 = (uint8_t)v4 ^ 1;
        if (this->f0x564_8 != 1) {
            v6 = this->f0x128_32;
            v7 = (v5 & 0xffffffffffffff00) | 1;
            sub_141921790(((struct class_14654bc50 *)(this)), v7, v6);
            sub_144d9dab0(v3); return;
        }
        if ((uint8_t)sub_144f136c0(((void *)(this->f0x558_64))) != 0) {
            v6 = this->f0x128_32;
            v7 = (v5 & 0xffffffffffffff00) | 1;
            sub_141921790(((struct class_14654bc50 *)(this)), v7, v6);
            sub_144d9dab0(v3); return;
        }
        this->f0x565_8 = 1;
        if ((uint8_t)this->vt->vf16(this)   != 0) {
            v5 = __clobbered_rdx;
            v6 = this->f0x128_32;
            v7 = (v5 & 0xffffffffffffff00) | 1;
            sub_141921790(((struct class_14654bc50 *)(this)), v7, v6);
            sub_144d9dab0(v3); return;
        }
        v8 = this->f0x110_32;
        v9 = this->vt->vf7(this);
        this->vt->vf8(this,   &v10);
        local_30 = v8;
        local_38 = v9;
        local_40 = 51;
        local_48 = 0x90977a07;
        v11 = 4;
        v12 = 202;
    } else {
        if (v1 == 4) {
            v13 = this->f0x110_32;
            v14 = this->vt->vf7(this);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 167, 0xb80f422b, 51, (uint32_t)v14, v13);
            *(uint8_t *)this->f0x548_64 = 0;
            sub_141921780(((struct class_14654bc50 *)(this)), 0); return;
        }
        v15 = this->f0x120_32;
        v16 = v1 ^ 3;
        if (((v15 ^ 1) | v16) != 0) {
            if ((v16 | (v15 ^ 2)) != 0) {
                return;
            }
            v3 = (struct s_140004b40_0 *)((uint64_t)(uint32_t)sub_1404e0d90(this->f0x11f_8) * 88 + 0x149a46ba0);
            sub_140004b40(v3);
            v17 = (rbx & 0xffffffffffffff00) | 1;
            if (this->f0x564_8 == 1) {
                if ((uint8_t)this->vt->vf16(this)   == 0) {
                    v18 = this->f0x110_32;
                    v19 = this->vt->vf7(this);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 289, 0xb11e26fb, 51, (uint32_t)v19, v18);
                    v17 = 0;
                }
            }
            *(uint8_t *)this->f0x548_64 = v17;
            v20 = v17;
            sub_141921780(((struct class_14654bc50 *)(this)), v20);
            sub_144d9dab0(v3); return;
        }
        v3 = (struct s_140004b40_0 *)((uint64_t)(uint32_t)sub_1404e0d90(this->f0x11f_8) * 88 + 0x149a46ba0);
        sub_140004b40(v3);
        if (*(uint32_u *)this->f0x550_64 != 0) {
            *(uint8_t *)this->f0x548_64 = 0;
            if (this->f0x564_8 != 1) {
                v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v6 = 29;
                sub_141921790(((struct class_14654bc50 *)(this)), v7, v6);
                sub_144d9dab0(v3); return;
            }
            v20 = 0;
            sub_141921780(((struct class_14654bc50 *)(this)), v20);
            sub_144d9dab0(v3); return;
        }
        if (this->f0x564_8 == 1) {
            v21 = (void *)this->f0x548_64;
            if (this->f0x565_8 != 1) {
                *(uint8_t *)v21 = 1;
                v20 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                sub_141921780(((struct class_14654bc50 *)(this)), v20);
                sub_144d9dab0(v3); return;
            }
            *(uint8_t *)v21 = 0;
            v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v6 = 29;
            sub_141921790(((struct class_14654bc50 *)(this)), v7, v6);
            sub_144d9dab0(v3); return;
        }
        this->f0x128_32 = 0;
        this->f0x124_32 = 0;
        if ((uint8_t)this->vt->vf17(this)   != 0) {
            sub_144d9dab0(v3); return;
        }
        v22 = this->f0x110_32;
        v23 = this->vt->vf7(this);
        this->vt->vf8(this,   &v10);
        local_30 = v22;
        local_38 = v23;
        local_40 = 51;
        local_48 = 0x49e92722;
        v11 = 4;
        v12 = 272;
    }
    sub_1402675a0(v10, v11, __noarg, v12, local_48, local_40);
    v20 = 0;
    sub_141921780(((struct class_14654bc50 *)(this)), v20);
    sub_144d9dab0(v3); return;
}
