#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430eac00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140057650.h"
#include "unsorted/140070440.h"
#include "unsorted/140844220.h"
#include "unsorted/1416ae6c0.h"
#include "unsorted/141db8750.h"
#include "unsorted/1430eab60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ed3be0.h"

void sub_1430eac00(struct s_1430eac00_0 *a1)
{
    struct s_1430eac00_32 *v1;
    uint64_t v2, v3, v8, v15, v21, v23, v30;
    void *v4, *v6, *v7, *v9, *v10, *v11, *v13, *v19, *v22, *v24, *v25, *v26, *v28;
    uint32_t v5, v14, v17, v20, v29;
    struct s_1416ae6c0_0 *v12;
    struct s_1430eac00_33 *v16, *v18;
    struct s_1416ae6c0_0 *v27;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1430eac00_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v1->f0x1c_32 = 0;
        v2 = v1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0xc_32 = 0;
        v3 = v1->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        sub_144d9c130(v1);
    }
    sub_1430eaeb0((void *)a1 + 40);
    v4 = (void *)a1->f0x20_64;
    v5 = a1->f0x18_32;
    if (v5 != 0) {
        v6 = v4;
        do {
            v7 = v6 + 16;
            v8 = 0;
            do {
                v9 = v6 + v8;
                if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b34;
                *(uint8_t *)v9 = 128;
                local_50 = (uint64_t)v7;
                v10 = v7 + v8 * 24;
                v11 = v10 + 16;
                v12 = *(ptr_u *)v11;
                v13 = v10 + 12;
                v14 = *(uint32_u *)v13;
                if (v14 != 0) {
                    v15 = ((uint64_t)v14 << 4) + ((uint64_t)v14 << 5);
                    do {
                        sub_1416ae6c0(v12);
                        v12 = (void *)v12 + 48;
                        v15 = v15 - 48;
                    } while (v15 != 0);
                    v12 = *(ptr_u *)v11;
                }
                *(uint32_u *)v13 = 0;
                if (v12 != NULL) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(v10 + 8) = 0;
                *(uint64_u *)v11 = 0;
            continue_b34:
                v8 = v8 + 1;
            } while (v8 != 16);
            v6 = v6 + 400;
        } while ((uint64_t)v6 != (uint64_t)v5 * 400 + (uint64_t)v4);
        v4 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v16 = (struct s_1430eac00_33 *)a1->f0x10_64;
    v17 = a1->f0xc_32;
    if (v17 != 0) {
        v18 = v16;
        do {
            sub_1430eaeb0((void *)v18 + 40);
            v19 = (void *)v18->f0x20_64;
            v20 = v18->f0x18_32;
            if (v20 != 0) {
                v21 = (uint64_t)v20 * 400 + (uint64_t)v19;
                do {
                    v22 = v19 + 16;
                    v23 = 0;
                    do {
                        v24 = v19 + v23;
                        if (sub_overflow_s8(0, *(uint8_t *)v24)) goto continue_b17;
                        local_50 = v21;
                        *(uint8_t *)v24 = 128;
                        local_48 = (uint64_t)v22;
                        v25 = v22 + v23 * 24;
                        v26 = v25 + 16;
                        v27 = *(ptr_u *)v26;
                        v28 = v25 + 12;
                        v29 = *(uint32_u *)v28;
                        if (v29 != 0) {
                            v30 = ((uint64_t)v29 << 4) + ((uint64_t)v29 << 5);
                            do {
                                sub_1416ae6c0(v27);
                                v27 = (void *)v27 + 48;
                                v30 = v30 - 48;
                            } while (v30 != 0);
                            v27 = *(ptr_u *)v26;
                        }
                        *(uint32_u *)v28 = 0;
                        if (v27 != NULL) {
                            sub_144d9c130(v27);
                        }
                        *(uint32_u *)(v25 + 8) = 0;
                        *(uint64_u *)v26 = 0;
                    continue_b17:
                        v23 = v23 + 1;
                    } while (v23 != 16);
                    v19 = v19 + 400;
                } while ((uint64_t)v19 != v21);
                v19 = (void *)v18->f0x20_64;
            }
            v18->f0x1c_32 = 0;
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
            v18->f0x18_32 = 0;
            v18->f0x20_64 = 0;
            sub_145ed3be0((void *)v18 + 8);
            v18 = (void *)v18 + 56;
        } while ((uint64_t)v18 != (uint64_t)v17 * 56 + (uint64_t)v16);
        v16 = (struct s_1430eac00_33 *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1430eaeb0(struct s_1430eaeb0_0 *a1)
{
    struct s_1430eaeb0_32 *v1, *v3;
    uint32_t v2, v5, v15;
    void *v4, *v7, *v9, *v10, *v11, *v12, *v14;
    uint64_t v6, v8, v16;
    struct s_1416ae6c0_0 *v13;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1430eaeb0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (void *)v3->f0x8_64;
            v5 = v3->f0x0_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 * 400 + (uint64_t)v4;
                do {
                    v7 = v4 + 16;
                    v8 = 0;
                    do {
                        v9 = v4 + v8;
                        if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b9;
                        local_48 = (uint64_t)v7;
                        *(uint8_t *)v9 = 128;
                        v10 = v7 + v8 * 24;
                        v11 = v10 + 8;
                        v12 = v10 + 16;
                        v13 = *(ptr_u *)v12;
                        v14 = v10 + 12;
                        v15 = *(uint32_u *)v14;
                        local_58 = (uint64_t)v11;
                        if (v15 != 0) {
                            local_50 = v6;
                            v16 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 5);
                            do {
                                sub_1416ae6c0(v13);
                                v13 = (void *)v13 + 48;
                                v16 = v16 - 48;
                            } while (v16 != 0);
                            v13 = *(ptr_u *)v12;
                        }
                        *(uint32_u *)v14 = 0;
                        if (v13 != NULL) {
                            sub_144d9c130(v13);
                        }
                        *(uint32_u *)v11 = 0;
                        *(uint64_u *)v12 = 0;
                    continue_b9:
                        v8 = v8 + 1;
                    } while (v8 != 16);
                    v4 = v4 + 400;
                } while ((uint64_t)v4 != v6);
                v4 = (void *)v3->f0x8_64;
            }
            v3->f0x4_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v3->f0x0_32 = 0;
            v3->f0x8_64 = 0;
            v3 = (void *)v3 + 24;
        } while ((uint64_t)v3 != (uint64_t)v1 + (uint64_t)v2 * 24);
        v1 = (struct s_1430eaeb0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_1430eb020_0 *sub_1430eb020(struct s_1430eb020_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_1430eb050(a1);
    return a1;
}

void sub_1430eb050(struct s_1430eb050_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v8;
    struct s_1430eb050_32 *v4, *v5;
    struct s_1430eac00_0 *v6;
    uint32_t v7;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_1408490d0(a1->f0x0_64 + v2);
            v2 = v2 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v2);
    }
    v3 = a1->f0xa_16;
    v4 = (struct s_1430eb050_32 *)a1->f0x0_64;
    if (v3 != 0) {
        v5 = v4;
        do {
            v6 = (struct s_1430eac00_0 *)v5->f0x10_64;
            v7 = v5->f0xc_32;
            if (v7 != 0) {
                v8 = (uint64_t)v7 * 88;
                do {
                    sub_1430eac00(v6);
                    v6 = (void *)v6 + 88;
                    v8 = v8 - 88;
                } while (v8 != 0);
                v6 = (struct s_1430eac00_0 *)v5->f0x10_64;
            }
            v5->f0xc_32 = 0;
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            v5->f0x8_32 = 0;
            v5->f0x10_64 = 0;
            v5 = (void *)v5 + 24;
        } while ((uint64_t)v5 != (uint64_t)v4 + (uint64_t)v3 * 24);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

struct class_14659e650 *sub_1430eb120(void)
{
    return *(ptr_u *)&g_146ab6498;
}

void sub_1430eb130(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(24);
    if (v1 != NULL) {
        sub_1430eb1d0(v1);
    }
    return;
}

void sub_1430eb160(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1430eb1d0(a2); return;
}

void sub_1430eb170(uint64_t a1, struct s_1430eb170_1 *a2)
{
    struct s_1430eac00_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1430eac00_0 *)a2->f0x10_64;
    v2 = a2->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 88;
        do {
            sub_1430eac00(v1);
            v1 = (void *)v1 + 88;
            v3 = v3 - 88;
        } while (v3 != 0);
        v1 = (struct s_1430eac00_0 *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

void *sub_1430eb1d0(void *a1)
{
    *(uint32_u *)a1 = 0;
    *(uint128_u *)(a1 + 8) = 0;
    sub_1408490d0(a1);
    return a1;
}

struct class_14659e650 *sub_1430eb200(void)
{
    return *(ptr_u *)&g_146ab63a8;
}

void sub_1430eb210(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(88);
    if (v1 != 0) {
        *(uint32_u *)v1 = 0;
        *(v256_u *)(v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 39) = v256(0, 0, 0, 0);
    }
    return;
}

uint128_t sub_1430eb250(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 0;
        *(v256_u *)(a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 39) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_1430eb270(uint64_t a1, struct s_1430eac00_0 *a2)
{
    sub_1430eac00(a2); return;
}

struct class_14659e650 *sub_1430eb280(void)
{
    return *(ptr_u *)&g_146ab62c8;
}

void sub_1430eb290(void)
{
    sub_144d9c160(12); return;
}

struct class_14659e650 *sub_1430eb2a0(void)
{
    return *(ptr_u *)&g_146ab6218;
}

struct class_14659e650 *sub_1430eb2b0(void)
{
    return *(ptr_u *)&g_146ab5fa8;
}

void sub_1430eb2c0(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(72);
    if (v1 != 0) {
        *(uint32_u *)v1 = 0;
        *(v256_u *)(v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 39) = v256(0, 0, 0, 0);
    }
    return;
}

struct class_14659e650 *sub_1430eb300(void)
{
    return *(ptr_u *)&g_146ab5bb8;
}

void sub_1430eb310(uint64_t a1, struct s_1430eb310_1 *a2)
{
    void *v1, *v3, *v4, *v6, *v7, *v8, *v10;
    uint32_t v2, v11;
    uint64_t v5, v12;
    struct s_1416ae6c0_0 *v9;
    uint64_t local_48;

    sub_1430eaeb0((void *)a2 + 40);
    v1 = (void *)a2->f0x20_64;
    v2 = a2->f0x18_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = v3 + 16;
            v5 = 0;
            do {
                v6 = v3 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b6;
                *(uint8_t *)v6 = 128;
                local_48 = (uint64_t)v4;
                v7 = v4 + v5 * 24;
                v8 = v7 + 16;
                v9 = *(ptr_u *)v8;
                v10 = v7 + 12;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    v12 = (uint64_t)v11 * 48;
                    do {
                        sub_1416ae6c0(v9);
                        v9 = (void *)v9 + 48;
                        v12 = v12 - 48;
                    } while (v12 != 0);
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)v10 = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v7 + 8) = 0;
                *(uint64_u *)v8 = 0;
            continue_b6:
                v5 = v5 + 1;
            } while (v5 != 16);
            v3 = v3 + 400;
        } while ((uint64_t)v3 != (uint64_t)v2 * 400 + (uint64_t)v1);
        v1 = (void *)a2->f0x20_64;
    }
    a2->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    sub_145ed3be0((void *)a2 + 8); return;
}
