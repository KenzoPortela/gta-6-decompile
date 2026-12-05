#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb15d0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140057650.h"
#include "unsorted/14056e730.h"
#include "unsorted/14087d240.h"
#include "unsorted/140abe2f0.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/141d16950.h"
#include "unsorted/142bb1540.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_1463392a8 *class_1463392a8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1463392a8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469bf1a0));
}

void class_1463392a8::dtor()
{
    uint32_t v1, v3, v4, v5, v10, v14;
    void *v2, *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31;
    uint64_t v6, v9, v11, v12, v15, v32;
    struct s_142bb1610_32 *v7;
    struct s_142bb1610_33 *v8;

    this->vt = ((struct class_1463392a8_vtbl *)((void *)&g_1463392a8));
    v1 = this->f0x30_32;
    v2 = (void *)this->f0x38_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = ((struct s_142bb1610_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = (struct s_142bb1610_33 *)v7->f0x8_64;
            if (v8 != NULL) {
                if (v8->f0xa_16 != 0) {
                    v9 = v8->f0x0_64;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                sub_144d9c130(((uint64_t)(v8)));
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b20;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b20;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b20:
            v11 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_142bb1610_32 *)(v11 + 16);
            v4 = v10;
        } while (v11 != (uint64_t)(this->f0x30_32 & 0xfffffff) * 272 + this->f0x38_64);
    }
    if (this->f0x6a_16 != 0) {
        v12 = this->f0x60_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    sub_1457af550(((struct s_1400277e0_0 *)(((char *)((void *)this)) + 64)));
    v13 = (void *)this->f0x38_64;
    v14 = this->f0x30_32;
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v16)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v16)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v16)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v16)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v16)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v16)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v16)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v16)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v16)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v16)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v16)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v16)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v16)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v16)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v16)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 272;
        } while ((uint64_t)v14 * 272 != v15);
        v13 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 32)));
    v32 = this->f0x28_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    this->f0x28_64 = 0;
    ((struct class_14633c910 *)((struct class_14633c910 *)this))->dtor(); return;
}

void class_14633c910::dtor()
{
    uint32_t v1, v3, v4, v5, v9, v13, v15;
    void *v2, *v8;
    uint64_t v6, v12, v14, v19, v20, v21;
    struct s_142bb18b0_32 *v7;
    struct s_142bb18b0_3 *v10, *v17, *v18;
    struct s_142bb18b0_33 *v11;
    struct s_142bb18b0_34 *v16;

    this->vt = ((struct class_14633c910_vtbl *)((void *)&g_14633c910));
    v1 = this->f0x10_32;
    v2 = (void *)this->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = ((struct s_140003ab0_36 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = (void *)v7->f0x8_64;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1, v6);
            }
            if (v4 == v3) {
                v9 = v3;
                goto continue_b18;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b18;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b18:
            v6 = (v9 & 0xf) << 4;
            v10 = ((struct s_141d16950_32 *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + v6));
            v7 = ((struct s_140003ab0_36 *)(((char *)((void *)v10)) + 16));
            v4 = v9;
        } while ((uint64_t)v10 != (uint64_t)(this->f0x10_32 & 0xfffffff) * 272 + this->f0x18_64);
    }
    v11 = (struct s_142bb18b0_33 *)this->f0x8_64;
    if (*(uint64_u *)&g_147bde280 == (uint64_t)v11) {
        *(uint64_u *)&g_147bde280 = 0;
    }
    if (v11 != NULL) {
        if (v11->f0x7a_16 != 0) {
            v12 = v11->f0x70_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        }
        v13 = v11->f0x28_32;
        if (v13 != 0) {
            v14 = 0;
            v15 = v13;
            do {
                v16 = (struct s_142bb18b0_34 *)v11->f0x38_64;
                v17 = ((struct s_141d16950_32 *)(*(ptr_u *)(v11->f0x20_64 + (v14 << 3))));
                if (((v16 == NULL) | (v17 == NULL)) != 0) goto continue_b33;
                for (;;) {
                    v18 = (struct s_142bb18b0_3 *)v17->f0x10_64;
                    if (v16 != NULL) {
                        v17->f0x0_64 = v16->f0x10_64;
                        v16->f0x10_64 = (uint64_t)v17;
                        v16->f0x8_32 = v16->f0x8_32 - 1;
                    }
                    if (v18 == NULL) break;
                    v17 = v18;
                    v16 = (struct s_142bb18b0_34 *)v11->f0x38_64;
                }
                v15 = v11->f0x28_32;
            continue_b33:
                v14 = v14 + 1;
            } while (v14 < v15);
        }
        v19 = v11->f0x20_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        v11->f0x20_64 = 0;
        v11->f0x30_32 = 0;
        v11->f0x28_32 = 0;
        v20 = v11->f0x18_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v21 = this->f0x18_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x18_64 = 0;
    return;
}

struct class_14633c910 *class_14633c910::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
