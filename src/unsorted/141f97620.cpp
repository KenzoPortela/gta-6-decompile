#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f97620.h"
#include "unsorted/140238170.h"
#include "unsorted/14173ae30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452febe0.h"

void class_146209260::sub_141f97620(uint32_t a2)
{
    struct s_141f97620_32 *v1;
    uint32_t v2, v4, v6, v12, v16, v17, v23, v33, v35;
    uint64_t v3, v7, v8, v9, v10, v13, v18, v19, v21, v26, v27, v29, v36;
    void *v5, *v15, *v24, *v28, *v31, *v34;
    uint16_t v11, v14, v20, v22, v25, v30, v32;

    v1 = (struct s_141f97620_32 *)this->f0x18_64;
    v2 = this->f0x74_32;
    if (v2 < a2) {
        v3 = a2;
        if (this->f0x70_32 >= a2) {
            v4 = v2;
            v5 = (void *)this->f0x78_64;
        } else {
            v5 = (void *)sub_144d9c140(16, v3 << 7);
            v6 = this->f0x74_32;
            if (v6 != 0) {
                memcpy(v5, ((void *)(this->f0x78_64)), (uint64_t)v6 << 7);
            }
            v7 = this->f0x78_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            this->f0x78_64 = (uint64_t)v5;
            this->f0x70_32 = a2;
            v4 = this->f0x74_32;
        }
        if (v4 != a2) {
            v8 = ((uint64_t)v4 << 7) + (uint64_t)v5;
            do {
                *(uint128_t *)v8 = 0;
                *(uint64_u *)(v8 + 16) = 0;
                *(uint64_u *)(((char *)((void *)(v8 + 16))) + 8) = 0x3f80000000000000;
                *(uint128_t *)(v8 + 32) = 0;
                *(uint64_u *)(v8 + 48) = 0;
                *(uint64_u *)(((char *)((void *)(v8 + 48))) + 8) = 0x3f80000000000000;
                *(uint128_t *)(v8 + 64) = 0;
                *(uint64_u *)(v8 + 80) = 0;
                *(uint64_u *)(((char *)((void *)(v8 + 80))) + 8) = 0x3f80000000000000;
                *(uint128_t *)(v8 + 96) = 0;
                *(uint64_u *)(v8 + 112) = 0;
                *(uint64_u *)(((char *)((void *)(v8 + 112))) + 8) = 0x3f80000000000000;
                v8 = v8 + 128;
            } while (v8 != (v3 << 7) + (uint64_t)v5);
        }
    }
    this->f0x74_32 = a2;
    v9 = v1->f0x20_64 + ((uint32_t)((uint64_t)(uint16_t)(this->f0x24_16 - this->f0x2e_16) * 3) << 4) + 6;
    v10 = v1->f0x30_64 + (uint64_t)*(uint16_u *)v9 * 22;
    v11 = *(uint16_u *)(((uint8_t)*(uint16_u *)v10 & 8) == 0 ? v9 : v10 + 20);
    this->f0x26_16 = v11;
    v12 = this->f0x54_32;
    if (v12 != this->f0x50_32) {
        v13 = v12;
        v14 = v11;
        v15 = (void *)this->f0x58_64;
    } else {
        v16 = (v12 > 1 ? v12 >> 1 : 1) + v12;
        v15 = (void *)sub_144d9c140(2, (uint64_t)v16 << 1);
        v17 = this->f0x54_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(this->f0x58_64)), (uint64_t)v17 << 1);
        }
        v18 = this->f0x58_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        this->f0x58_64 = (uint64_t)v15;
        this->f0x50_32 = v16;
        v13 = this->f0x54_32;
        v14 = this->f0x26_16;
    }
    this->f0x54_32 = v13 + 1;
    *(uint16_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v13 << 1)) = v14;
    v19 = this->f0x26_16;
    v20 = v1->f0x38_16;
    v21 = v19 + 1;
    if ((uint32_t)v21 < v20) {
        v22 = v20;
        do {
            v23 = this->f0x54_32;
            if (v23 == 0) goto continue_b18;
            v24 = (void *)this->f0x58_64;
            v25 = *(uint16_u *)(v1->f0x30_64 + v21 * 22 + 14);
            v26 = 0;
            do {
                if (v25 != *(uint16_u *)(((char *)(v24)) + v26)) goto continue_141f977c3;
                if (v23 != this->f0x50_32) {
                    v27 = v23;
                } else {
                    sub_1452febe0(((struct s_140054850_0 *)(((char *)((void *)this)) + 80)), (v23 == 1 ? v23 : v23 >> 1) + v23);
                    v27 = this->f0x54_32;
                    v24 = (void *)this->f0x58_64;
                }
                this->f0x54_32 = (uint32_t)v27 + 1;
                *(uint16_u *)(((char *)(v24)) + (v27 << 1)) = v21;
                v22 = v1->f0x38_16;
                break;
            continue_141f977c3:
                v26 = v26 + 2;
            } while ((uint64_t)v23 << 1 != v26);
        continue_b18:
            v21 = v21 + 1;
        } while (v21 < v22);
        v19 = this->f0x26_16;
    }
    v28 = (void *)v1->f0x30_64;
    v29 = (uint64_t)*(uint16_u *)(this->f0x58_64 + ((uint64_t)(this->f0x54_32 - 1) << 1)) * 22;
    v30 = *(uint16_u *)(((char *)(v28)) + (uint64_t)(uint16_t)v19 * 22 + 6);
    this->f0x28_16 = v30;
    v31 = ((char *)(v28)) + v29;
    v32 = *(uint16_u *)(((char *)(v31)) + 4) + *(uint16_u *)(((char *)(v31)) + 6);
    this->f0x2a_16 = v32;
    v33 = v32 - (uint32_t)v30;
    if (this->f0x64_32 >= v33) {
        this->f0x64_32 = v33;
        return;
    }
    if (this->f0x60_32 >= v33) {
        this->f0x64_32 = v33;
        return;
    }
    v34 = (void *)sub_144d9c140(16, (uint64_t)v33 << 4);
    v35 = this->f0x64_32;
    if (v35 != 0) {
        memcpy(v34, ((void *)(this->f0x68_64)), (uint64_t)v35 << 4);
    }
    v36 = this->f0x68_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    this->f0x68_64 = (uint64_t)v34;
    this->f0x60_32 = v33;
    this->f0x64_32 = v33;
    return;
}
