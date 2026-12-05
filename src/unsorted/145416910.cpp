#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145416910.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140151c40.h"
#include "unsorted/140283d30.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/1402bf8d0.h"
#include "unsorted/14044e720.h"
#include "unsorted/1408febf0.h"
#include "unsorted/1408fec60.h"
#include "unsorted/1408ff560.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141559e50.h"
#include "unsorted/141a4e540.h"
#include "unsorted/1445c4280.h"
#include "unsorted/14503d800.h"
#include "unsorted/1451889f0.h"

uint64_t class_14663e450::vf2(uint64_t a2)
{
    struct class_14663da30 *v1;
    struct s_145416910_34 *v2;
    struct s_145416910_35 *v3;
    void *v4;
    uint64_t v5, v6, v11;
    struct s_145416910_36 *v7, *v8;
    struct class_14663e450 *v9;
    uint32_t v10, v19;
    struct s_141a4e550_0 *v12;
    struct s_145416910_38 *v13;
    uint8_t v14, v15, v16;
    struct s_145416910_32 *v17;
    struct s_145416910_33 *v18;
    struct s_14503e5b0_0 *v20;
    uint64_t local_38;

    if ((this->f0x912_8 & 2) == 0) {
        v1 = ((struct class_14663da30 *)(*(ptr_u *)(this->f0x10_64 + 88)));
        v2 = (struct s_145416910_34 *)v1->vt->vf68(v1);
        v3 = (struct s_145416910_35 *)this->vt->vf16(this, 0);
        v4 = ((char *)((void *)v3)) + ((uint64_t)v3->f0x6d_8 << 2);
        v5 = VCALL(v4, 5)(v4);
        v6 = v5 == 0 ? v5 : v5 - 72;
        v7 = ((struct s_1408febf0_0 *)(*(ptr_u *)(v6 + 16)));
        if (v7 == NULL) {
            v7 = ((struct s_1408febf0_0 *)(*(ptr_u *)(v6 + 8)));
        }
        v8 = (struct s_145416910_36 *)(((uint8_t)(uint64_t)v7 & 1) == 0 ? (uint64_t)v7 : (uint64_t)v7 - 1);
        local_38 = (uint64_t)v8;
        if (v8 == NULL) {
            this->f0x912_8 = this->f0x912_8 | 2;
            sub_140ea94a0(&local_38);
            v9 = (struct class_14663e450 *)__clobbered_rcx;
            a2 = (uint32_t)a2;
        } else {
            v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
            if (v8->f0x80_64 == 0) {
                this->f0x912_8 = this->f0x912_8 | 2;
            } else {
                if ((this->f0x912_8 & 1) == 0) {
                    sub_141559f90(((struct class_14663e700 *)(sub_1408febf0(v8))), v3);
                    this->f0x912_8 = this->f0x912_8 | 1;
                }
                v10 = *(uint32_u *)(((char *)(sub_140bd3c90(((struct s_140bd3c90_0 *)(v3))))) + 40);
                v11 = VCALL(v2, 8)(v2);
                if ((uint8_t)a2 != 0 || v10 >= (uint32_t)v11) {
                    v12 = (struct s_141a4e550_0 *)sub_1408febf0(v8);
                    v13 = (struct s_145416910_38 *)v2->f0x60_64;
                    sub_141a4e550(v12, v13->f0xe4_32, *(uint32_u *)(*(uint64_u *)(v13->f0x18_64 + 64) + 80));
                }
                if (v10 >= (uint32_t)v11) {
                    sub_141559ec0(((struct class_14663e700 *)(sub_1408febf0(((struct s_1408febf0_0 *)(local_38))))));
                    this->f0x912_8 = this->f0x912_8 | 2;
                }
            }
            sub_140ea94a0(&local_38);
            v9 = (struct class_14663e450 *)__clobbered_rcx;
            a2 = (uint32_t)a2;
        }
    } else {
        v9 = this;
    }
    v14 = this->f0x911_8;
    v15 = v14 | (uint8_t)a2;
    this->f0x21_8 = v15 & 1;
    if ((v14 & 1) != 0) {
        this->f0x911_8 = 0;
    }
    v16 = v15 & this->f0x910_8;
    if (v16 == 1) {
        this->f0x910_8 = 0;
        sub_14518a130(((struct s_140007210_32 *)(this->f0x190_64)), 0x1000013);
        v17 = (struct s_145416910_32 *)this->vt->vf7(this);
        a2 = (uint32_t)a2;
    } else {
        v17 = (struct s_145416910_32 *)(((uint64_t)(uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | v14) & 0xffffffffffffff00) | v16);
    }
    if ((uint8_t)a2 == 0) {
        return (uint64_t)v17;
    }
    v17 = (struct s_145416910_32 *)this->f0x80_64;
    v18 = (struct s_145416910_33 *)v17->f0x20_64;
    if (v18 != NULL) {
        v19 = v18->f0xe0_32;
        if (v19 != 0) {
            v20 = ((struct class_146568df0 *)(*(ptr_u *)(this->f0x10_64 + 56)));
            v18->f0xe0_32 = 0;
            sub_1408ff560(v18, v20, v19);
            v18 = ((struct s_14044e720_0 *)(*(ptr_u *)(this->f0x80_64 + 32)));
        }
        return sub_145416b30(v18, ((char *)((void *)this)) + 184, ((char *)((void *)this)) + 188, ((struct class_146568df0 *)(*(uint64_u *)(this->f0x10_64 + 56))));
    }
    return (uint64_t)v17;
}

int32_t sub_145416b30(struct s_145416b30_0 *a1, void *a2, void *a3, struct s_14503e5b0_0 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23;
    uint64_t v6, v8;
    uint8_t v14;
    struct s_14503e5c0_0 *v22;
    uint8_t local_51;
    uint8_t local_50[28];

    v1 = a1->f0xc4_32;
    if (*(uint32_u *)a3 != v1) {
        *(uint32_u *)a3 = v1;
        *(uint32_u *)a2 = 1;
        v2 = v1;
    } else {
        v3 = *(uint32_u *)a2;
        v4 = a1->f0xa8_32;
        if (v3 < v4) {
            v5 = v3 + 1;
            *(uint32_u *)a2 = v5;
            v2 = v5;
        } else {
            local_51 = 0;
            v6 = sub_145416d00(a1, &local_51);
            v7 = 0;
            v8 = 0;
            do {
                v9 = v7 + *(uint32_u *)(((char *)((void *)a1)) + v8 + 24);
                v8 = v8 + 16;
                v7 = v9;
            } while ((uint64_t)((uint32_t)v6 << 4) + 16 != v8);
            v10 = v4 + 1;
            a1->f0xc0_32 = a1->f0xc0_32 + 1;
            a1->f0xa8_32 = v10;
            v11 = a1->f0xb0_32;
            a1->f0xb0_32 = v9 > v11 ? v9 : v11;
            if (a1->f0xe4_8 != 0) {
                v12 = v10;
            } else {
                v13 = a1->f0xc8_32;
                if ((v13 == 0 || a1->f0xac_32 >= v9) && (a1->f0xcc_32 - 1 >= v10 || v13 >= v9)) {
                    v12 = v10;
                } else {
                    if (a4 != NULL) {
                        sub_14503e5b0(a4);
                        v6 = (uint32_t)v6;
                    }
                    v14 = local_51;
                    *(ptr_u *)local_50 = a4;
                    *(uint128_u *)&local_50[8] = 0;
                    *(uint32_u *)&local_50[24] = 0;
                    sub_1408fec60(a1, (uint32_t)v6, v14, ((struct s_1408fec60_3 *)(local_50)));
                    a1->f0xd0_32 = a1->f0xd0_32 + 1;
                    v15 = *(uint32_u *)&local_50[12];
                    v16 = a1->f0xc8_32;
                    if (v15 <= v16) {
                        v17 = a1->f0xac_32;
                    } else {
                        a1->f0xb0_32 = v9;
                        a1->f0xac_32 = v16;
                        v17 = v16;
                    }
                    v18 = v9 - v15;
                    if (v9 > v15) {
                        v19 = v18 > v17 ? v18 : v17;
                        a1->f0xac_32 = v19;
                        v17 = v19;
                    }
                    v20 = a1->f0xb0_32;
                    v21 = f64_to_i64_trunc((double)(int64_t)(uint64_t)v17 * 0.7);
                    if (v20 < v21) {
                        a1->f0xac_32 = v21;
                    }
                    a1->f0xc4_32 = a1->f0xc0_32;
                    a1->f0xa8_32 = 0;
                    a1->f0xbc_32 = v20;
                    a1->f0xb8_32 = v15;
                    v22 = ((struct class_146568df0 *)(*(ptr_u *)local_50));
                    if (v22 == NULL) {
                        v12 = 0;
                    } else {
                        sub_14503e5c0(v22);
                        v12 = a1->f0xa8_32;
                    }
                }
            }
            a1->f0xb4_32 = v9;
            *(uint32_u *)a2 = v12;
            v23 = a1->f0xc4_32;
            *(uint32_u *)a3 = v23;
            v2 = v23;
        }
    }
    return v2;
}

int32_t sub_145416d00(struct s_145416d00_0 *a1, void *a2)
{
    uint32_t v1, v2;

    *(uint8_t *)a2 = 0;
    v1 = a1->f0xd0_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        if (v1 % a1->f0xdc_32 == 0) {
            v2 = 2;
        } else {
            v2 = v1 % a1->f0xd8_32 == 0;
        }
        if (v1 % a1->f0xd4_32 == 0) {
            *(uint8_t *)a2 = 1;
        }
    }
    return v2;
}
