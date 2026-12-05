#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418e46b0.h"
#include "unsorted/140003340.h"
#include "unsorted/1401b3190.h"
#include "unsorted/140458660.h"
#include "unsorted/1413325a0.h"
#include "unsorted/141436af0.h"
#include "unsorted/1426abb30.h"
#include "unsorted/145eb8f10.h"
#include "unsorted/145eb8fa0.h"

void *class_1462b04e0::vf1(struct s_1401b3190_35 *a2, uint8_t a3)
{
    int32_t v1, v3, v5, v8, v13, v18, v19;
    int64_t v2, v11;
    void *v4, *v10;
    uint32_t v6, v7, v12;
    struct s_1418e46b0_32 *v9;
    struct s_1418e46b0_33 *v14;
    uint64_t v15;
    bool v16;
    uint16_t v17;
    uint64_t local_48;

    if ((a2->f0x20_8 & 8) == 0) {
        v1 = this->f0xa0c_32;
        if (v1 > 0) {
            v2 = 0;
            v3 = v1;
            for (;;) {
                v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 2316) << 4) + 8);
                if (v4 != NULL) {
                    if ((uint8_t)VCALL(v4, 2)(v4)   != 0) {
                        a2 = (struct s_1418e46b0_1 *)v4;
                        return (void *)a2;
                    }
                    v3 = this->f0xa0c_32;
                }
                v2 = v2 + 1;
                if (v2 >= v3) break;
            }
        }
    }
    if ((uint8_t)VCALL(a2, 9)(a2)   != 0) {
        v5 = this->f0xa0c_32;
        if (v5 >= 1) {
            v6 = a2->f0x10_32;
            v7 = 0;
            v8 = v5;
            do {
                v9 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v7 << 1) + 2316) << 4) + 8)));
                if (v9 == NULL || v9->f0x10_32 != v6) {
                    v7 = v7 + 1;
                } else {
                    this->sub_145eb8f10(v7);
                    v8 = this->f0xa0c_32;
                }
            } while ((int32_t)v7 < v8);
        }
    }
    if ((uint8_t)VCALL(a2, 10)(a2)   != 0) {
        this->sub_1426abec0(a2);
    }
    if (this->f0xa0c_32 == 128) {
        this->sub_145eb8fa0();
        if (this->f0xa0c_32 == 128) {
            v10 = ((char *)((void *)this)) + 8;
            local_48 = (uint64_t)v10;
            v11 = 0;
            v12 = 0xffffffff;
            v13 = 0xffffffff;
            do {
                v14 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v10)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 2316) << 4) + 8)));
                if (v14 == NULL) goto continue_b34;
                v15 = VCALL(v14, 3)(v14);
                if ((v12 == -1 || (int32_t)v15 <= v13) && (v14->f0x20_8 & 2) == 0) {
                    v16 = (uint8_t)this->vt->vf3(this)   != 0;
                    v12 = v16 ? (uint32_t)v11 : v12;
                    v13 = v16 ? (uint32_t)v15 : (uint32_t)v13;
                }
            continue_b34:
                v11 = v11 + 1;
            } while (v11 < (int32_t)this->f0xa0c_32);
            if (v12 == -1) {
                this->vt->vf4(this, a2);
            } else if (v13 < (int32_t)VCALL(a2, 3)(a2)) {
                this->sub_145eb8f10(v12);
            } else if ((uint8_t)this->vt->vf4(this, a2)   != 0) {
                this->sub_145eb8f10(v12);
            }
            if (this->f0xa0c_32 == 128) {
                a2 = NULL;
                return (void *)a2;
            }
        }
    }
    if (a3 == 0) {
        a2 = (struct s_1418e46b0_1 *)VCALL(a2, 1)(a2);
        if (a2 == NULL) {
            return (void *)a2;
        }
    }
    v17 = this->f0x808_16;
    if (v17 == 128) {
        v18 = 0xffffffff;
    } else {
        this->f0x808_16 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v17 << 1) + 2058);
        v18 = v17;
    }
    sub_141436af0(((struct s_141436af0_0 *)(((char *)((void *)this)) + ((int64_t)v18 << 4) + 8)), ((struct s_140032130_34 *)(a2)));
    v19 = this->f0xa0c_32;
    this->f0xa0c_32 = v19 + 1;
    *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v19 << 1) + 2316) = v18;
    return (void *)a2;
}
