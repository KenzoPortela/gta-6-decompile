#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bbca10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1402297e0.h"
#include "unsorted/140502de0.h"
#include "unsorted/14052f7a0.h"
#include "unsorted/1405ca1d0.h"
#include "unsorted/140628640.h"
#include "unsorted/140b25cb0.h"
#include "unsorted/141522a60.h"
#include "unsorted/141522ad0.h"
#include "unsorted/14226d330.h"
#include "unsorted/14226d380.h"
#include "unsorted/1427f4bf0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144ffa230.h"

uint64_t class_14619fa10::sub_141bbca10()
{
    uint16_t v1;
    uint64_t v2, v6, v16;
    struct s_141bbca10_32 *v3;
    bool v4;
    uint32_t v5, v9, v10, v13, v14, v17, v20, v21;
    struct s_140508e80_0 *v7;
    struct s_141bbca10_33 *v8;
    void *v11, *v12;
    struct s_140508e80_0 *v15;
    float v18;
    uint128_t v19;
    uint8_t local_8a[2];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0xc8_64;
    v2 = this->f0xc80_64;
    v3 = (struct s_141bbca10_32 *)this->f0xc88_64;
    v4 = v3 != NULL;
    if (v4) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    v5 = this->f0x88_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (struct s_140508e80_0 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0);
        }
    }
    v11 = ((char *)((void *)this)) + 96;
    if ((v1 >> 9) & 1) {
        if ((uint8_t)sub_144fa06b0(((struct s_1401013c0_1 *)(v11)), ((uint64_t)(&local_88))) != 0) goto L_b23;
    }
    if (v2 != 0) {
        v12 = (void *)sub_144f97130(64);
        if (v12 == NULL) goto L_b13;
        *(uint64_u *)local_68 = v2;
        *(ptr_u *)&local_68[8] = v3;
        if (v3 != NULL) {
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
        ((struct class_1462f3210 *)((struct class_1462f3210 *)v12))->ctor(((struct s_1427f5830_1 *)(local_68)));
        goto L_b13;
    }
    if (v7 != NULL) {
        v13 = this->f0x90_32;
        v14 = this->f0x70_32 & 0x7f;
        if (v13 != 0) {
            v15 = (struct s_140508e80_0 *)sub_144dd0bd0(this->f0x88_32);
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v16 = (uint32_t)sub_140508dd0(v15);
            }
        } else {
            v16 = 0;
        }
        local_78 = 0;
        sub_144ffa230(((struct s_1401013c0_1 *)(v11)), &local_78, v16);
        v17 = this->f0xc8_64;
        *(uint8_t *)local_8a = ((uint8_t)v17 >> 2) & 1;
        *(uint8_t *)&local_8a[1] = ((uint8_t)v17 >> 1) & 1;
        v12 = (void *)sub_144f97130(112);
        if (v14 != 1) {
            if (v14 != 3) {
                if (v12 != NULL) {
                    ((struct class_146197370 *)((struct class_146197370 *)v12))->ctor_3(v7, local_8a, this->f0x74_8 & 1, (uint8_t)v17 & 1, (uint8_t)((v17 >> 8) & 1));
                }
            } else if (v12 != NULL) {
                local_48 = local_78;
                ((struct class_146197370 *)((struct class_146197370 *)v12))->ctor_2(v7, local_8a, this->f0x74_8 & 1, v13, ((uint64_t)(&local_48)), (uint8_t)v17 & 1, (uint8_t)((v17 >> 8) & 1));
            }
        } else if (v12 != NULL) {
            local_58 = local_78;
            ((struct class_146197370 *)((struct class_146197370 *)v12))->ctor(v7, local_8a, this->f0x74_8 & 1, ((uint64_t)(&local_58)), (uint8_t)v17 & 1, (uint8_t)((v17 >> 8) & 1));
        }
        if (((uint8_t)v17 & 1) == 0 || v12 == NULL) goto L_b13;
        v18 = this->f0x100_f32;
        if (!(v18 >= 0.0f)) goto L_b13;
        *(float_u *)(((char *)(v12)) + 96) = v18;
        goto L_b13;
    }
    if ((uint8_t)sub_144fa06b0(((struct s_1401013c0_1 *)(v11)), ((uint64_t)(&local_88))) == 0) {
        v12 = NULL;
        goto L_b13;
    }
L_b23:
    v12 = (void *)sub_144f97130(32);
    if (v12 != NULL) {
        v19 = local_88;
        *(ptr_u *)v12 = (void *)&g_1466e0090;
        *(uint16_u *)(((char *)(v12)) + 8) = 360;
        *(uint128_t *)(((char *)(v12)) + 16) = v19;
    }
L_b13:
    if (v4) {
        v20 = v3->f0x8_32;
        v3->f0x8_32 = v20 - 1;
        if (v20 == 1) {
            VCALL(v3, 1)(v3);
            v21 = v3->f0xc_32;
            v3->f0xc_32 = v21 - 1;
            if (v21 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    return (uint64_t)v12;
}

struct class_146197370 *class_146197370::ctor(struct s_1400016d0_33 *a2, void *a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3, v4, v5;
    uint128_t local_38;

    v1 = a7;
    v2 = a6;
    local_38 = *(uint128_t *)a5;
    sub_141bbce40(((struct class_14667eec0 *)(this)), a2, &local_38);
    this->vt = ((struct class_146197370_vtbl *)((void *)&g_146197370));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0xbf800000;
    v3 = (this->f0x64_8 & 0xfe) | *(uint8_t *)a3;
    v4 = this->f0x4b_8 & 0xd1;
    this->f0x64_8 = v3;
    v5 = *(uint8_t *)(((char *)(a3)) + 1);
    this->f0x64_8 = (v3 & 0xfd) | (uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v5) << 1);
    this->f0x4b_8 = ((v5 << 5) | ((v1 << 1) | ((a4 << 3) | (v2 << 2))) | v4) ^ 0x20;
    return this;
}

struct class_14667eec0 *sub_141bbce40(struct class_14667eec0 *a1, struct s_140508e80_0 *a2, void *a3)
{
    sub_141bbce70(a1, a2, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a3;
    return a1;
}

struct class_14667eec0 *sub_141bbce70(struct class_14667eec0 *a1, struct s_140508e80_0 *a2, uint32_t a3)
{
    ((struct class_146197250 *)((struct class_146197250 *)a1))->ctor();
    a1->f0x4b_8 = a1->f0x4b_8 | 1;
    sub_141522ad0(a1, a2, a3);
    return a1;
}

struct class_146197370 *class_146197370::ctor_2(struct s_1400016d0_33 *a2, void *a3, uint8_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1;
    uint8_t v2, v3, v4, v5, v6;
    uint128_t local_38;

    v1 = a5;
    v2 = a8;
    v3 = a7;
    local_38 = *(uint128_t *)a6;
    sub_14226d330(((struct class_14667eec0 *)(this)), a2, v1, &local_38);
    this->vt = ((struct class_146197370_vtbl *)((void *)&g_146197370));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0xbf800000;
    v4 = (this->f0x64_8 & 0xfe) | *(uint8_t *)a3;
    v5 = this->f0x4b_8 & 0xd1;
    this->f0x64_8 = v4;
    v6 = *(uint8_t *)(((char *)(a3)) + 1);
    this->f0x64_8 = (v4 & 0xfd) | (uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v6) << 1);
    this->f0x4b_8 = ((v6 << 5) | ((v2 << 1) | ((a4 << 3) | (v3 << 2))) | v5) ^ 0x20;
    return this;
}
