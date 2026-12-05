#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412d3a70.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/14404ae00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14574ee00.h"
#include "unsorted/145928cd0.h"

void class_14659d3e0::vf3(struct s_1412d3a70_1 *a2, uint64_t a3)
{
    struct s_1412d3a70_32 *v1;
    void *v2, *v11, *v18, *v19, *v22;
    uint8_t v3, v4, v5, v7, v10;
    uint64_t v6, v13, v14, v15, v17, v21, v25, v27, v28, v30;
    struct s_1412d3a70_33 *v8;
    bool v9, v16;
    struct s_1412d3a70_34 *v12;
    uint32_t v20, v23, v24;
    uint16_t v26;
    struct s_1412d3cd0_0 *v29;

    this->f0x8_64 = a3;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1412d3a70_32 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146c72ef8;
    v3 = v1 == NULL;
    v4 = v3;
    v5 = (v1 == v2) | v3;
    v6 = (__clobbered_rdx & 0xffffffffffffff00) | v5;
    if (v5 == 0) {
        for (;;) {
            v1 = (struct s_1412d3a70_32 *)v1->f0x8_64;
            v4 = v1 == NULL;
            v7 = v1 != NULL;
            v6 = (v6 & 0xffffffffffffff00) | v7;
            if ((v7 & (v1 != v2)) == 0) break;
        }
    }
    v8 = (struct s_1412d3a70_33 *)VCALL(a2, 1)(a2, v6);
    v9 = v8 == NULL;
    v10 = v9;
    if (!v9) {
        v11 = *(ptr_u *)&g_146c72f50;
        if (v8 != v11) {
            do {
                v8 = (struct s_1412d3a70_33 *)v8->f0x8_64;
                v10 = v8 == NULL;
            } while (((v8 != NULL) & (v8 != v11)) != 0);
        }
    }
    if (v4 == 0) {
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
        v13 = v12->f0x20_64;
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) break;
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = v12->f0x20_64;
            v16 = v13 == v15;
            v12->f0x20_64 = v16 ? (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
            if (v13 == v15) {
                v12->f0x10_32 = v12->f0x10_32 + 1;
                v17 = v12->f0x28_64 + v14;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v12->f0x30_32;
                v18 = (void *)v12->f0x0_64;
                if (v18 == NULL) break;
                v19 = ((char *)(v18)) + v12->f0x8_32 * (uint32_t)v13;
                if (v12->f0x18_64 != 0) {
                    sub_14004c030(v12, v19);
                }
                sub_1412d3cd0(((struct s_1412d3cd0_0 *)(v19)));
                v20 = this->f0x14_32;
                if (v20 != this->f0x10_32) {
                    v21 = v20;
                    v22 = (void *)this->f0x18_64;
                } else {
                    v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
                    v22 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
                    v24 = this->f0x14_32;
                    if (v24 != 0) {
                        memcpy(v22, ((void *)(this->f0x18_64)), (uint64_t)v24 << 3);
                    }
                    v25 = this->f0x18_64;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    this->f0x18_64 = (uint64_t)v22;
                    this->f0x10_32 = v23;
                    v21 = this->f0x14_32;
                }
                this->f0x14_32 = v21 + 1;
                *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 3)) = v19;
                sub_1412d3cc0(((struct s_1412d3d20_0 *)(v19)), ((struct s_1412d3d20_1 *)(a2))); return;
            }
            v13 = v16 ? v13 : v15;
        }
        __trap("bp");
    }
    if (v10 != 0) {
        return;
    }
    v26 = a2->f0x28_16;
    if (this->f0x14_32 < v26) {
        if (this->f0x10_32 < v26) {
            sub_145928cd0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)), v26);
        }
    }
    this->f0x14_32 = v26;
    if (v26 == 0) {
        return;
    }
    v27 = 0;
    v28 = 0;
    do {
        v29 = (struct s_1412d3cd0_0 *)sub_14404ae00();
        if (v29 != NULL) {
            sub_1412d3cd0(v29);
        }
        v30 = v27 << 3;
        *(ptr_u *)(this->f0x18_64 + v30) = v29;
        sub_1412d3cc0(((struct s_1412d3d20_0 *)(*(uint64_u *)(this->f0x18_64 + v30))), ((struct s_1412d3d20_1 *)(a2->f0x20_64 + v28)));
        v27 = v27 + 1;
        v28 = v28 + 128;
    } while (v26 != v27);
    return;
}

struct class_14659e650 *class_14655c390__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c72ef8));
}

void sub_1412d3cc0(struct s_1412d3d20_0 *a1, struct s_1412d3d20_1 *a2)
{
    sub_1412d3d20(a1, a2); return;
}

struct s_1412d3cd0_0 *sub_1412d3cd0(struct s_1412d3cd0_0 *a1)
{
    a1->f0x0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    sub_1412d3d00(a1);
    return a1;
}

int32_t sub_1412d3d00(struct s_1412d3d00_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x14_32 = 0;
    a1->f0x20_8 = a1->f0x20_8 & 0x80;
    a1->f0x21_8 = a1->f0x21_8 & 0xfc;
    return 0;
}

void sub_1412d3d20(struct s_1412d3d20_0 *a1, struct s_1412d3d20_1 *a2)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint16_t v9;
    void *v10, *v12, *v20, *v23, *v25, *v32, *v33;
    uint64_t v11, v16, v19, v24, v28, v31;
    uint128_t v13, v14, v15, v26, v27, v29;
    uint32_t v17, v18, v21, v22, v30;
    uint64_t local_90;

    a1->f0x0_32 = a2->f0x30_32;
    a1->f0x4_32 = a2->f0x48_32;
    a1->f0x8_32 = a2->f0x3c_32;
    v1 = (a1->f0x20_8 & 0xfe) | (a2->f0x40_8 & 1);
    a1->f0x20_8 = v1;
    v2 = (v1 & 0xfd) | ((a2->f0x40_8 >> 6) & 2);
    a1->f0x20_8 = v2;
    v3 = (v2 & 0xfb) | ((uint8_t)(a2->f0x40_32 >> 7) & 4);
    a1->f0x20_8 = v3;
    v4 = (v3 & 0xf7) | ((uint8_t)(a2->f0x40_32 >> 7) & 8);
    a1->f0x20_8 = v4;
    v5 = (v4 & 0xef) | ((a2->f0x40_8 << 1) & 0x10);
    a1->f0x20_8 = v5;
    v6 = (v5 & 0xdf) | ((a2->f0x40_8 << 4) & 0x20);
    a1->f0x20_8 = v6;
    v7 = (v6 & 0xbf) | (a2->f0x40_8 & 0x40);
    a1->f0x20_8 = v7;
    a1->f0x20_8 = (v7 & 0x7f) | ((a2->f0x40_8 << 5) & 0x80);
    v8 = (a1->f0x21_8 & 0xfe) | ((a2->f0x40_8 >> 4) & 1);
    a1->f0x21_8 = v8;
    a1->f0x21_8 = (v8 & 0xfd) | ((a2->f0x40_8 >> 4) & 2);
    a1->f0x14_32 = 0;
    v9 = a2->f0x70_16;
    if (v9 != 0) {
        v10 = (void *)a2->f0x68_64;
        v11 = 0;
        do {
            v12 = ((char *)(v10)) + v11;
            v13 = *(uint128_t *)(((char *)(v12)) + 16);
            v14 = *(uint128_t *)(((char *)(v12)) + 32);
            v15 = *(uint128_t *)(((char *)(v12)) + 48);
            v16 = *(uint64_u *)v12;
            v17 = *(uint32_u *)(((char *)(v12)) + 64);
            v18 = a1->f0x14_32;
            if (v18 != a1->f0x10_32) {
                v19 = v18;
                v20 = (void *)a1->f0x18_64;
            } else {
                v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                v20 = (void *)sub_144d9c140(16, (uint64_t)v21 << 6);
                v22 = a1->f0x14_32;
                if (v22 != 0) {
                    v23 = (void *)a1->f0x18_64;
                    local_90 = (uint64_t)v20;
                    memcpy(v20, v23, (uint64_t)v22 << 6);
                }
                v24 = a1->f0x18_64;
                if (v24 != 0) {
                    local_90 = (uint64_t)v20;
                    sub_144d9c130(v24);
                }
                a1->f0x18_64 = (uint64_t)v20;
                a1->f0x10_32 = v21;
                v19 = a1->f0x14_32;
            }
            v11 = v11 + 80;
            a1->f0x14_32 = v19 + 1;
            v25 = ((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 6);
            *(uint128_t *)v25 = v13;
            *(uint128_t *)(((char *)(v25)) + 16) = v14;
            *(uint64_u *)(((char *)(v25)) + 32) = v16;
            *(uint128_u *)(((char *)(v25)) + 40) = v15;
            *(uint32_u *)(((char *)(v25)) + 56) = v17;
        } while ((uint64_t)((uint32_t)v9 << 4) * 5 != v11);
        if (a1->f0x14_32 != 0) {
            return;
        }
    }
    v26 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v27 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v28 = a2->f0x4c_64;
    v29 = *(uint128_u *)(((char *)((void *)a2)) + 84);
    v30 = a2->f0x44_32;
    if (a1->f0x10_32 != 0) {
        v31 = 0;
    } else {
        sub_14574ee00(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)));
        v31 = a1->f0x14_32;
    }
    v32 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v31 + 1;
    v33 = ((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 6);
    *(uint128_t *)v33 = v26;
    *(uint128_t *)(((char *)(v33)) + 16) = v27;
    *(uint64_u *)(((char *)(v33)) + 32) = v28;
    *(uint128_u *)(((char *)(v33)) + 40) = v29;
    *(uint32_u *)(((char *)(v33)) + 56) = v30;
    return;
}
