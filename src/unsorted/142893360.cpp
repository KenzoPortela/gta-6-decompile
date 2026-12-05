#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142893360.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400598b0.h"
#include "unsorted/140c807d0.h"
#include "unsorted/140f16640.h"
#include "unsorted/14130caa0.h"
#include "unsorted/142893320.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

struct class_1462fa990 *class_1462fa990::ctor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1462fa990_vtbl *)((void *)&g_1462fa990));
    v1 = ((char *)((void *)this)) + 8;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    sub_140f16640(((struct s_1400598b0_0 *)(v1)));
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}

struct class_1462fa990 *class_1462fa990::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462fa990::vf1()
{
    struct s_1428933e0_32 *v1;
    uint16_t v2, v4, v7;
    void *v3, *v5, *v6;
    uint64_t v8, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c32748)));
    sub_142893590(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400095e0_32 *)(*(uint64_u *)&g_149dc5c28 + 160)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748)));
    v1 = ((struct s_14130cb40_39 *)(*(ptr_u *)&g_149dc5c28));
    v2 = v1->f0xb8_16;
    if (this->f0x22_16 >= v2) {
        if (v2 == 0) {
            return;
        }
        v3 = (void *)this->f0x18_64;
    } else {
        v4 = this->f0x20_16;
        v5 = (void *)this->f0x18_64;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        if (v4 != 0) {
            memcpy(v3, v5, (uint32_t)v4 << 2);
        }
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        this->f0x22_16 = v2;
        this->f0x18_64 = (uint64_t)v3;
    }
    v6 = (void *)v1->f0xb0_64;
    v7 = this->f0x20_16;
    v8 = 0;
    do {
        v9 = v8 + 1;
        *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)(v7 + v8) << 2)) = *(uint32_u *)(((char *)(v6)) + (v8 << 2));
        v8 = v9;
    } while (v2 != v8);
    this->f0x20_16 = v7 + (uint32_t)v9;
    return;
}

void class_1462fa990::vf2()
{
    struct s_1428934d0_32 *v1;
    uint64_t v2, v4;
    uint16_t v3, v6;
    uint32_t v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c32748)));
    sub_142893590(((struct s_1400598b0_0 *)(*(uint64_u *)&g_149dc5c28 + 160)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 8)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748)));
    v1 = ((struct s_1428934d0_32 *)(*(ptr_u *)&g_149dc5c28));
    v2 = v1->f0xb0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0xb0_64 = 0;
    v1->f0xb8_32 = 0;
    v3 = this->f0x20_16;
    v4 = sub_144d9c140(4, 4);
    v1->f0xba_16 = 1;
    v1->f0xb0_64 = v4;
    if (v3 != 1) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)this->f0x18_64;
    }
    v6 = v1->f0xb8_16;
    *(uint32_u *)(v4 + ((uint64_t)v6 << 2)) = v5;
    v1->f0xb8_16 = v6 + 1;
    return;
}

struct class_14659e650 *class_1462fa990__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692d068));
}

struct s_142893590_0 *sub_142893590(struct s_142893590_0 *a1, struct s_142893590_1 *a2)
{
    uint32_t v1, v2, v21, v22, v23, v35, v39, v40, v41, v42, v43, v48;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v33, *v36, *v44, *v46;
    uint64_t v4, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v37, v38, v45, v49;
    uint128_t v47;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v4);
        v2 = a1->f0x0_32;
    }
    a1->f0x4_32 = 0;
    v21 = a2->f0x4_32;
    if (v21 <= v2 * 1392 / 100) {
        v22 = v21;
    } else {
        if (v21 < 14) {
            v23 = 1;
        } else {
            v24 = mulhi_u64((uint64_t)v21 * 100 + 86, 0x2f149902f149903) - 1;
            v25 = (v24 >> 1) | v24;
            v26 = (v25 >> 2) | v25;
            v27 = (v26 >> 4) | v26;
            v28 = (v27 >> 8) | v27;
            v29 = (v28 >> 16) | v28;
            v23 = (((v29 >> 32) | v29) + 1) >> 4;
        }
        if (v2 >= v23) {
            v30 = v2;
        } else {
            v31 = a1->f0x8_64;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            v30 = v23;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v32 = sub_144d9c140(16, (v30 << 4) + (v30 << 7));
            a1->f0x8_64 = v32;
            if (v32 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v23;
        }
        v33 = (void *)a1->f0x8_64;
        v34 = 0;
        do {
            *(uint64_u *)(((char *)(v33)) + v34) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v33)) + v34 + 8) = 0x8080808080808080;
            v34 = v34 + 144;
        } while ((v30 << 4) + (v30 << 7) != v34);
        v22 = a2->f0x4_32;
    }
    if (v22 == 0) {
        v35 = 0;
    } else {
        v36 = (void *)a2->f0x8_64;
        do {
            v37 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + v37))) goto continue_b57;
                v38 = (uint64_t)v36 + (v37 << 3) + 16;
                v39 = *(uint32_u *)v38;
                v40 = a1->f0x0_32 - 1;
                v41 = ((v39 >> 16) ^ v39) * 0x85ebca6b;
                v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
                v43 = (v42 >> 16) ^ v42;
                v44 = (void *)a1->f0x8_64;
                v45 = (v43 >> 7) & v40;
                for (;;) {
                    v46 = ((char *)(v44)) + v45 * 144;
                    v47 = *(uint128_t *)v46;
                    v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                    if (v48 != 0) break;
                    v45 = ((uint32_t)v45 + 1) & v40;
                }
                v49 = ctz32(v48);
                *(uint8_t *)(((char *)(v46)) + v49) = (uint8_t)v43 & 0x7f;
                *(uint64_u *)(((char *)(v46)) + (v49 << 3) + 16) = *(uint64_u *)v38;
                v22 = v22 - 1;
            continue_b57:
                v37 = v37 + 1;
            } while (v37 != 16);
            v36 = ((char *)(v36)) + 144;
        } while (v22 != 0);
        v35 = a2->f0x4_32;
    }
    a1->f0x4_32 = v35;
    return a1;
}

void class_1462fa990::dtor()
{
    void *v1;
    uint64_t v2, v3;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_1462fa990_vtbl *)((void *)&g_1462fa990));
    sub_140f16640(((struct s_1400598b0_0 *)(v1)));
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    sub_140f16640(((struct s_1400598b0_0 *)(v1)));
    v3 = this->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x10_64 = 0;
    return;
}
