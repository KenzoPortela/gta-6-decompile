#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14540ffc0.h"
#include "unsorted/140003340.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140049600.h"
#include "unsorted/1401b3190.h"
#include "unsorted/140458660.h"
#include "unsorted/1408cecd0.h"
#include "unsorted/1426ae6f0.h"
#include "unsorted/145eb9250.h"

void *class_1462b0430::vf1(struct s_1401b3190_35 *a2, uint8_t a3)
{
    int32_t v1, v3, v6, v9, v14, v17, v22, v23;
    int64_t v2, v15;
    struct s_14540ffc0_32 *v4;
    uint64_t v5, v19;
    uint32_t v7, v8, v12, v16;
    struct s_14540ffc0_35 *v10;
    void *v11;
    struct s_14540ffc0_33 *v13;
    struct s_14540ffc0_34 *v18;
    bool v20;
    uint16_t v21;
    uint32_t local_44;

    if ((a2->f0x20_8 & 8) == 0) {
        v1 = this->f0xa0c_32;
        if (v1 >= 1) {
            v2 = 0;
            v3 = v1;
            do {
                v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 2316) << 4) + 8)));
                if (v4 == NULL) goto continue_b7;
                v5 = *(uint64_u *)(v4->f0x0_64 + 16);
                if (v5 == (uint64_t)class_1462baca0__vf2) {
                    if (a2->f0x10_32 != v4->f0x10_32) goto continue_b7;
                    if (*(uint128_u *)(((char *)((void *)a2)) + 160) == *(uint128_u *)(((char *)((void *)v4)) + 160)) {
                        return (void *)v4;
                    }
                } else {
                    if ((uint8_t)((fn_t)v5)(v4, a2)   != 0) {
                        return (void *)v4;
                    }
                    v3 = this->f0xa0c_32;
                }
            continue_b7:
                v2 = v2 + 1;
            } while (v2 < v3);
        }
    }
    if ((uint8_t)VCALL(a2, 9)(a2)   != 0) {
        v6 = this->f0xa0c_32;
        if (v6 >= 1) {
            v7 = a2->f0x10_32;
            v8 = 0;
            v9 = v6;
            do {
                v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v8 << 1) + 2316) << 4) + 8)));
                if (v10 == NULL || v10->f0x10_32 != v7) {
                    v8 = v8 + 1;
                } else {
                    this->sub_1426aecd0(v8);
                    v9 = this->f0xa0c_32;
                }
            } while ((int32_t)v8 < v9);
        }
    }
    if ((uint8_t)VCALL(a2, 10)(a2)   != 0) {
        this->sub_1426aed60(a2);
    }
    if (this->f0xa0c_32 == 128) {
        v11 = ((char *)((void *)this)) + 8;
        v12 = 0;
        do {
            v13 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v11)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v12 << 1) + 2316) << 4) + 8)));
            if (v13 != NULL && (v13->f0x20_8 & 2) == 0) {
                if ((uint8_t)VCALL(v13, 8)(v13)   != 0) {
                    this->sub_1426aecd0(v12);
                    goto continue_b27;
                }
            }
            v12 = v12 + 1;
        continue_b27:
            v14 = this->f0xa0c_32;
        } while ((int32_t)v12 < v14);
        if (v14 == 128) {
            local_44 = 0xffffffff;
            v15 = 0;
            v16 = 0xffffffff;
            v17 = 0xffffffff;
            do {
                v18 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v11)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v15 << 1) + 2316) << 4) + 8)));
                if (v18 == NULL) goto continue_b35;
                v19 = VCALL(v18, 3)(v18);
                if ((v16 == -1 || (int32_t)v19 <= v17) && (v18->f0x20_8 & 2) == 0) {
                    v20 = (uint8_t)this->vt->vf3(this)   != 0;
                    v17 = v20 ? (uint32_t)v19 : (uint32_t)v17;
                    local_44 = v17;
                    v16 = v20 ? (uint32_t)v15 : v16;
                }
            continue_b35:
                v15 = v15 + 1;
            } while (v15 < (int32_t)this->f0xa0c_32);
            if (v16 == -1) {
                this->vt->vf4(this, a2);
            } else if (v17 < (int32_t)VCALL(a2, 3)(a2)) {
                this->sub_1426aecd0(v16);
            } else if ((uint8_t)this->vt->vf4(this, a2)   != 0) {
                this->sub_1426aecd0(v16);
            }
            if (this->f0xa0c_32 == 128) {
                return NULL;
            }
        }
    }
    if (a3 == 0) {
        a2 = (struct s_14540ffc0_1 *)VCALL(a2, 1)(a2);
        if (a2 == NULL) {
            return NULL;
        }
    }
    v21 = this->f0x808_16;
    if (v21 == 128) {
        v22 = 0xffffffff;
    } else {
        this->f0x808_16 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v21 << 1) + 2058);
        v22 = v21;
    }
    sub_1408cecd0(((struct s_1408cecd0_0 *)(((char *)((void *)this)) + ((int64_t)v22 << 4) + 8)), ((struct s_140032130_34 *)(a2)));
    v23 = this->f0xa0c_32;
    this->f0xa0c_32 = v23 + 1;
    *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v23 << 1) + 2316) = v22;
    return (void *)a2;
}
