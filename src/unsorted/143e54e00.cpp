#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e54e00.h"
#include "unsorted/140057650.h"
#include "unsorted/14087d240.h"
#include "unsorted/140c99be0.h"
#include "unsorted/144d9a260.h"

void sub_143e54e00(void)
{
    struct class_14655cbf0 *v1;

    v1 = (struct class_14655cbf0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655cbf0_vtbl *)((void *)&g_14655cbf0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return;
}

void sub_143e54e30(uint64_t a1, struct class_14655cbf0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14655cbf0_vtbl *)((void *)&g_14655cbf0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_14655cbf0 *class_14655cbf0::vf0(uint32_t a2)
{
    void *v1, *v5, *v7, *v8, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42, *v43, *v44, *v45, *v46, *v47, *v48;
    uint32_t v2, v10, v31;
    uint64_t v3, v4, v6, v11, v32;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    this->vt = ((struct class_14655cbf0_vtbl *)((void *)&g_14655cbf0));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0x8_32;
    if (v2 != 0) {
        local_54 = a2;
        local_50 = (uint64_t)this;
        v3 = (uint64_t)v2 * 2320 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = 0;
            do {
                v5 = ((char *)(v1)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b81;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v1 + 16 + v4 * 144;
                *(ptr_u *)(v6 + 16) = (void *)&g_14655cbe0;
                *(ptr_u *)(v6 + 32) = (void *)&g_14655bde0;
                *(ptr_u *)(v6 + 96) = (void *)&g_14655bdd0;
                v7 = (void *)(v6 + 136);
                v8 = *(ptr_u *)v7;
                v9 = (void *)(v6 + 128);
                v10 = *(uint32_u *)v9;
                if (v10 != 0) {
                    v11 = 0;
                    do {
                        v12 = ((char *)(v8)) + v11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                            *(uint8_t *)v12 = 128;
                        }
                        v13 = ((char *)(v12)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = ((char *)(v12)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = ((char *)(v12)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = ((char *)(v12)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = ((char *)(v12)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = ((char *)(v12)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = ((char *)(v12)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = ((char *)(v12)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = ((char *)(v12)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = ((char *)(v12)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = ((char *)(v12)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = ((char *)(v12)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = ((char *)(v12)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = ((char *)(v12)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = ((char *)(v12)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v11 = v11 + 144;
                    } while (((uint64_t)v10 << 4) + ((uint64_t)v10 << 7) != v11);
                    v8 = *(ptr_u *)v7;
                }
                *(uint32_u *)(v6 + 132) = 0;
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                *(uint32_u *)v9 = 0;
                *(uint64_u *)v7 = 0;
                v28 = (void *)(v6 + 120);
                v29 = *(ptr_u *)v28;
                v30 = (void *)(v6 + 112);
                v31 = *(uint32_u *)v30;
                if (v31 != 0) {
                    v32 = 0;
                    do {
                        v33 = ((char *)(v29)) + v32;
                        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                            *(uint8_t *)v33 = 128;
                        }
                        v34 = ((char *)(v33)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                            *(uint8_t *)v34 = 128;
                        }
                        v35 = ((char *)(v33)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                            *(uint8_t *)v35 = 128;
                        }
                        v36 = ((char *)(v33)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                            *(uint8_t *)v36 = 128;
                        }
                        v37 = ((char *)(v33)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                            *(uint8_t *)v37 = 128;
                        }
                        v38 = ((char *)(v33)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                            *(uint8_t *)v38 = 128;
                        }
                        v39 = ((char *)(v33)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                            *(uint8_t *)v39 = 128;
                        }
                        v40 = ((char *)(v33)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                            *(uint8_t *)v40 = 128;
                        }
                        v41 = ((char *)(v33)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                            *(uint8_t *)v41 = 128;
                        }
                        v42 = ((char *)(v33)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                            *(uint8_t *)v42 = 128;
                        }
                        v43 = ((char *)(v33)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                            *(uint8_t *)v43 = 128;
                        }
                        v44 = ((char *)(v33)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                            *(uint8_t *)v44 = 128;
                        }
                        v45 = ((char *)(v33)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                            *(uint8_t *)v45 = 128;
                        }
                        v46 = ((char *)(v33)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                            *(uint8_t *)v46 = 128;
                        }
                        v47 = ((char *)(v33)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                            *(uint8_t *)v47 = 128;
                        }
                        v48 = ((char *)(v33)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                            *(uint8_t *)v48 = 128;
                        }
                        v32 = v32 + 80;
                    } while (((uint64_t)v31 << 4) + ((uint64_t)v31 << 6) != v32);
                    v29 = *(ptr_u *)v28;
                }
                *(uint32_u *)(v6 + 116) = 0;
                if (v29 != NULL) {
                    sub_144d9c130(((uint64_t)(v29)));
                }
                *(uint32_u *)v30 = 0;
                *(uint64_u *)v28 = 0;
            continue_b81:
                v4 = v4 + 1;
            } while (v4 != 16);
            v1 = ((char *)(v1)) + 2320;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14655cbf0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c5a7d8));
}

struct class_14655bdd0 *class_14655bdd0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14655bdd0_vtbl *)((void *)&g_14655bdd0));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 32)));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 16)));
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14655bdd0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c5a500));
}

struct class_14655bde0 *class_14655bde0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14655bde0_vtbl *)((void *)&g_14655bde0));
    this->f0x40_64 = (uint64_t)&g_14655bdd0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 96)));
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x68_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 80)));
    v2 = this->f0x58_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x58_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14655bde0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c5a630));
}

struct class_14655cbe0 *class_14655cbe0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14655cbe0_vtbl *)((void *)&g_14655cbe0));
    this->f0x10_64 = (uint64_t)&g_14655bde0;
    this->f0x50_64 = (uint64_t)&g_14655bdd0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 112)));
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x78_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 96)));
    v2 = this->f0x68_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x68_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14655cbe0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c5a6e8));
}

void sub_143e55340(void)
{
    struct class_14655cbe0 *v1;

    v1 = (struct class_14655cbe0 *)sub_144d9c160(128);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655cbe0_vtbl *)((void *)&g_14655cbe0));
        v1->f0x8_64 = 0;
        ((struct class_14655bde0 *)((struct class_14655bde0 *)((uint64_t)v1 + 16)))->ctor();
    }
    return;
}

void sub_143e55380(uint64_t a1, struct class_14655cbe0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_14655cbe0_vtbl *)((void *)&g_14655cbe0));
    a2->f0x8_64 = 0;
    ((struct class_14655bde0 *)((struct class_14655bde0 *)((uint64_t)a2 + 16)))->ctor(); return;
}

struct class_14655bde0 *class_14655bde0::ctor()
{
    this->vt = ((struct class_14655bde0_vtbl *)((void *)&g_14655bde0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    ((struct class_14655bdd0 *)((struct class_14655bdd0 *)((uint64_t)this + 64)))->ctor();
    return this;
}

struct class_14655bdd0 *class_14655bdd0::ctor()
{
    this->vt = ((struct class_14655bdd0_vtbl *)((void *)&g_14655bdd0));
    this->f0x8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
