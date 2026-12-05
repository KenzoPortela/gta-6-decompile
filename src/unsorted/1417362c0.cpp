#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417362c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140054630.h"
#include "unsorted/1400546d0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140899410.h"
#include "unsorted/144372f40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144e7b020.h"
#include "unsorted/144f97130.h"
#include "unsorted/1457baaa0.h"

void sub_1417362c0(struct s_1417362c0_0 *a1, uint32_t a2, uint128_t a3, void *a4)
{
    uint128_t v1;
    uint64_t v2;
    struct s_1417363b0_0 *v3;
    void *v4;
    uint128_t local_58;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint128_t *)a4;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x50_8) == 0) {
        return;
    }
    v2 = sub_144e7b570(a1) + 56;
    v3 = ((struct s_1400277e0_0 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        v3 = (struct s_1417363b0_0 *)sub_144f97130(112);
        if (v3 != NULL) {
            v4 = ((char *)((void *)v3)) + 32;
            *(v256_u *)(((char *)((void *)v3)) + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v3)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)v4 = v256(0, 0, 0, 0);
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            ((struct class_1465e5ab0 *)((struct class_1465e5ab0 *)v4))->ctor();
        }
        *(ptr_u *)v2 = v3;
        v1 = *(uint128_t *)a4;
    }
    local_58 = v1;
    sub_1417363b0(v3, a2, a3, &local_58);
    return;
}

void sub_1417363b0(struct s_1417363b0_0 *a1, uint32_t a2, uint128_t a3, void *a4)
{
    uint128_t v1;
    uint32_t v2, v4, v7, v10, v11, v19, v22, v23, v31, v34, v35;
    void *v3, *v12, *v15, *v18, *v24, *v27, *v30, *v36, *v39, *v42;
    uint64_t v5, v6, v8, v9, v13, v14, v16, v17, v20, v21, v25, v26, v28, v29, v32, v33, v37, v38, v40,
        v41;
    uint8_t local_b8[48];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a4;
    v2 = a1->f0x14_32;
    v3 = (void *)a1->f0x18_64;
    v4 = (uint32_t)sub_141736980(v2, v3, a2);
    if (v4 != -1) {
        local_68 = v1;
        sub_144372f40(((struct s_144372f40_0 *)(((char *)(v3)) + (uint64_t)v4 * 48)), a3, &local_68);
    } else {
        if (a2 != 3) {
            local_78 = v1;
            ((struct class_1465e5ae0 *)((struct class_1465e5ae0 *)local_b8))->ctor(a2, a3, &local_78);
            sub_1457baaa0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((struct class_1465e5ae0 *)(local_b8)));
            v5 = (uint64_t)local_b8;
        } else {
            if (v2 != 0) {
                v6 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
                for (;;) {
                    VCALL(v3, 0)(v3, 0);
                    if (v6 == 48) break;
                    v3 = ((char *)(v3)) + 48;
                    v6 = v6 - 48;
                }
            }
            a1->f0x14_32 = 0;
            local_88 = v1;
            ((struct class_1465e5ae0 *)((struct class_1465e5ae0 *)local_b8))->ctor(0, a3, &local_88);
            v7 = a1->f0x14_32;
            if (v7 != a1->f0x10_32) {
                v8 = v7;
                v9 = a1->f0x18_64;
            } else {
                v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
                v9 = sub_144d9c140(8, ((uint64_t)v10 << 4) + ((uint64_t)v10 << 5));
                v11 = a1->f0x14_32;
                if (v11 != 0) {
                    v12 = (void *)a1->f0x18_64;
                    v13 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 5);
                    v14 = 0;
                    do {
                        v15 = (void *)(v9 + v14);
                        if (v15 != NULL) {
                            *(ptr_u *)v15 = (void *)&g_1465e5a20;
                            v16 = (uint64_t)v12 + 40 + v14;
                            *(uint128_u *)(((char *)(v15)) + 8) = *(uint128_u *)(v16 - 32);
                            *(uint32_u *)(((char *)(v15)) + 24) = *(uint32_u *)(v16 - 16);
                            *(uint32_u *)(((char *)(v15)) + 32) = *(uint32_u *)(v16 - 8);
                            *(ptr_u *)v15 = (void *)&g_1465e5ae0;
                            *(uint64_u *)(((char *)(v15)) + 40) = *(uint64_u *)v16;
                        }
                        v14 = v14 + 48;
                    } while (v13 != v14);
                    do {
                        VCALL(v12, 0)(v12, 0);
                        v12 = ((char *)(v12)) + 48;
                        v13 = v13 - 48;
                    } while (v13 != 0);
                }
                v17 = a1->f0x18_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                a1->f0x18_64 = v9;
                a1->f0x10_32 = v10;
                v8 = a1->f0x14_32;
            }
            a1->f0x14_32 = v8 + 1;
            if (v9 != 0) {
                v18 = (void *)(v9 + (uint64_t)(uint32_t)v8 * 48);
                *(ptr_u *)v18 = (void *)&g_1465e5a20;
                *(uint128_u *)(((char *)(v18)) + 8) = *(uint128_u *)&local_b8[8];
                *(uint32_u *)(((char *)(v18)) + 24) = *(uint32_u *)&local_b8[24];
                *(uint32_u *)(((char *)(v18)) + 32) = *(uint32_u *)&local_b8[32];
                *(ptr_u *)v18 = (void *)&g_1465e5ae0;
                *(uint64_u *)(((char *)(v18)) + 40) = *(uint64_u *)&local_b8[40];
            }
            ((struct class_1465e5a20 *)((struct class_1465e5a20 *)local_b8))->dtor();
            local_88 = v1;
            ((struct class_1465e5ae0 *)((struct class_1465e5ae0 *)local_b8))->ctor(1, a3, &local_88);
            v19 = a1->f0x14_32;
            if (v19 != a1->f0x10_32) {
                v20 = v19;
                v21 = a1->f0x18_64;
            } else {
                v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
                v21 = sub_144d9c140(8, ((uint64_t)v22 << 4) + ((uint64_t)v22 << 5));
                v23 = a1->f0x14_32;
                if (v23 != 0) {
                    v24 = (void *)a1->f0x18_64;
                    v25 = ((uint64_t)v23 << 4) + ((uint64_t)v23 << 5);
                    v26 = 0;
                    do {
                        v27 = (void *)(v21 + v26);
                        if (v27 != NULL) {
                            *(ptr_u *)v27 = (void *)&g_1465e5a20;
                            v28 = (uint64_t)v24 + 40 + v26;
                            *(uint128_u *)(((char *)(v27)) + 8) = *(uint128_u *)(v28 - 32);
                            *(uint32_u *)(((char *)(v27)) + 24) = *(uint32_u *)(v28 - 16);
                            *(uint32_u *)(((char *)(v27)) + 32) = *(uint32_u *)(v28 - 8);
                            *(ptr_u *)v27 = (void *)&g_1465e5ae0;
                            *(uint64_u *)(((char *)(v27)) + 40) = *(uint64_u *)v28;
                        }
                        v26 = v26 + 48;
                    } while (v25 != v26);
                    do {
                        VCALL(v24, 0)(v24, 0);
                        v24 = ((char *)(v24)) + 48;
                        v25 = v25 - 48;
                    } while (v25 != 0);
                }
                v29 = a1->f0x18_64;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                a1->f0x18_64 = v21;
                a1->f0x10_32 = v22;
                v20 = a1->f0x14_32;
            }
            a1->f0x14_32 = v20 + 1;
            if (v21 != 0) {
                v30 = (void *)(v21 + (uint64_t)(uint32_t)v20 * 48);
                *(ptr_u *)v30 = (void *)&g_1465e5a20;
                *(uint128_u *)(((char *)(v30)) + 8) = *(uint128_u *)&local_b8[8];
                *(uint32_u *)(((char *)(v30)) + 24) = *(uint32_u *)&local_b8[24];
                *(uint32_u *)(((char *)(v30)) + 32) = *(uint32_u *)&local_b8[32];
                *(ptr_u *)v30 = (void *)&g_1465e5ae0;
                *(uint64_u *)(((char *)(v30)) + 40) = *(uint64_u *)&local_b8[40];
            }
            ((struct class_1465e5a20 *)((struct class_1465e5a20 *)local_b8))->dtor();
            local_88 = v1;
            ((struct class_1465e5ae0 *)((struct class_1465e5ae0 *)local_b8))->ctor(2, a3, &local_88);
            v31 = a1->f0x14_32;
            if (v31 != a1->f0x10_32) {
                v32 = v31;
                v33 = a1->f0x18_64;
            } else {
                v34 = (v31 > 1 ? v31 >> 1 : 1) + v31;
                v33 = sub_144d9c140(8, ((uint64_t)v34 << 4) + ((uint64_t)v34 << 5));
                v35 = a1->f0x14_32;
                if (v35 != 0) {
                    v36 = (void *)a1->f0x18_64;
                    v37 = ((uint64_t)v35 << 4) + ((uint64_t)v35 << 5);
                    v38 = 0;
                    do {
                        v39 = (void *)(v33 + v38);
                        if (v39 != NULL) {
                            *(ptr_u *)v39 = (void *)&g_1465e5a20;
                            v40 = (uint64_t)v36 + 40 + v38;
                            *(uint128_u *)(((char *)(v39)) + 8) = *(uint128_u *)(v40 - 32);
                            *(uint32_u *)(((char *)(v39)) + 24) = *(uint32_u *)(v40 - 16);
                            *(uint32_u *)(((char *)(v39)) + 32) = *(uint32_u *)(v40 - 8);
                            *(ptr_u *)v39 = (void *)&g_1465e5ae0;
                            *(uint64_u *)(((char *)(v39)) + 40) = *(uint64_u *)v40;
                        }
                        v38 = v38 + 48;
                    } while (v37 != v38);
                    do {
                        VCALL(v36, 0)(v36, 0);
                        v36 = ((char *)(v36)) + 48;
                        v37 = v37 - 48;
                    } while (v37 != 0);
                }
                v41 = a1->f0x18_64;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                a1->f0x18_64 = v33;
                a1->f0x10_32 = v34;
                v32 = a1->f0x14_32;
            }
            a1->f0x14_32 = v32 + 1;
            if (v33 != 0) {
                v42 = (void *)(v33 + (uint64_t)(uint32_t)v32 * 48);
                *(ptr_u *)v42 = (void *)&g_1465e5a20;
                *(uint128_u *)(((char *)(v42)) + 8) = *(uint128_u *)&local_b8[8];
                *(uint32_u *)(((char *)(v42)) + 24) = *(uint32_u *)&local_b8[24];
                *(uint32_u *)(((char *)(v42)) + 32) = *(uint32_u *)&local_b8[32];
                *(ptr_u *)v42 = (void *)&g_1465e5ae0;
                *(uint64_u *)(((char *)(v42)) + 40) = *(uint64_u *)&local_b8[40];
            }
            v5 = (uint64_t)local_b8;
        }
        ((struct class_1465e5a20 *)((struct class_1465e5a20 *)v5))->dtor();
    }
    return;
}

struct class_1465e5ae0 *class_1465e5ae0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e5a20 *)((struct class_1465e5a20 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1465e5ae0 *class_1465e5ae0::ctor(uint32_t a2, uint128_t a3, void *a4)
{
    uint32_t v1;
    uint128_t local_28;

    ((struct class_1465e5a80 *)((struct class_1465e5a80 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_1465e5ae0_vtbl *)((void *)&g_1465e5ae0));
    local_28 = *(uint128_t *)a4;
    v1 = (uint32_t)sub_14065c600(this->f0x8_32, ((struct s_140005a50_0 *)(&local_28)));
    this->f0x2c_32 = v1;
    this->f0x28_32 = v1;
    return this;
}

struct class_1465e5a80 *class_1465e5a80::ctor_2(uint32_t a2, float a3)
{
    ((struct class_1465e5a20 *)((struct class_1465e5a20 *)this))->ctor_2(a2, 0);
    this->vt = ((struct class_1465e5a80_vtbl *)((void *)&g_1465e5a80));
    this->f0x20_32 = as_u32(a3);
    return this;
}

int32_t sub_141736980(int32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (a1 <= 0) {
        return 0xffffffff;
    }
    v1 = ((char *)(a2)) + 8;
    v2 = 0;
    for (; *(uint32_u *)v1 != a3; v1 = ((void *)((uint64_t)v1 + 48))) {
        v2 = v2 + 1;
        if ((uint32_t)a1 == v2) {
            return 0xffffffff;
        }
    }
    return v2;
}
