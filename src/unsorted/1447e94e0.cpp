#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447e94e0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1406b03a0.h"
#include "unsorted/1412e3d00.h"
#include "unsorted/14153df70.h"
#include "unsorted/141d3c930.h"
#include "unsorted/1447d3ea0.h"
#include "unsorted/1447d48a0.h"
#include "unsorted/1447dae30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/14572bd80.h"
#include "unsorted/145cc04e0.h"
#include "unsorted/145e716c0.h"
#include "unsorted/145f29940.h"
#include "unsorted/145f29d90.h"

void *sub_1447e94e0(void *a1, struct s_1447e94e0_1 *a2, struct s_1447ed4f0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_1447ed4f0(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if ((uint32_t)VCALL(v4, 1)(v4)   == 1) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return sub_1447ed4f0(a1, a2, a3);
}

void sub_1447e9560(struct s_1447e9560_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v11, v14, v17, v20, v23;
    uint64_t v3, v5, v7, v9, v12, v15, v18, v21, v24;
    void *v4, *v6, *v8, *v10, *v13, *v16, *v19, *v22;

    v1 = a1->f0x10_16;
    v2 = v1 + (uint64_t)a2;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    v3 = (int32_t)v2;
    v4 = (void *)a1->f0x8_64;
    v5 = (v3 << 4) + (v3 << 5);
    v6 = (void *)sub_144d9c140(16, v5);
    v7 = (uint64_t)((uint32_t)v1 << 4) * 3;
    memcpy(v6, v4, v7);
    if (a2 != 0) {
        v8 = ((char *)(v6)) + v7;
        v9 = v5 - v7;
        do {
            if (v8 != NULL) {
                *(v256_u *)v8 = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v8)) + 32) = 0;
                *(uint64_u *)(((char *)(v8)) + 40) = 0x7cf0bdc27e967699;
            }
            v8 = ((char *)(v8)) + 48;
            v9 = v9 - 48;
        } while (v9 != 0);
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v6;
    if (a1->f0x18_32 < v2) {
        v10 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
        v11 = a1->f0x1c_32;
        if (v11 != 0) {
            memcpy(v10, ((void *)(a1->f0x20_64)), (uint64_t)v11 << 4);
        }
        v12 = a1->f0x20_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x20_64 = (uint64_t)v10;
        a1->f0x18_32 = v2;
    }
    if (a1->f0x28_32 < v2) {
        v13 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
        v14 = a1->f0x2c_32;
        if (v14 != 0) {
            memcpy(v13, ((void *)(a1->f0x30_64)), (uint64_t)v14 << 4);
        }
        v15 = a1->f0x30_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x30_64 = (uint64_t)v13;
        a1->f0x28_32 = v2;
    }
    if (a1->f0x38_32 < v2) {
        v16 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
        v17 = a1->f0x3c_32;
        if (v17 != 0) {
            memcpy(v16, ((void *)(a1->f0x40_64)), (uint64_t)v17 << 4);
        }
        v18 = a1->f0x40_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x40_64 = (uint64_t)v16;
        a1->f0x38_32 = v2;
    }
    if (a1->f0x48_32 < v2) {
        v19 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
        v20 = a1->f0x4c_32;
        if (v20 != 0) {
            memcpy(v19, ((void *)(a1->f0x50_64)), (uint64_t)v20 << 4);
        }
        v21 = a1->f0x50_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x50_64 = (uint64_t)v19;
        a1->f0x48_32 = v2;
    }
    if (a1->f0x58_32 >= v2) {
        return;
    }
    v22 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
    v23 = a1->f0x5c_32;
    if (v23 != 0) {
        memcpy(v22, ((void *)(a1->f0x60_64)), (uint64_t)v23 << 5);
    }
    v24 = a1->f0x60_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x60_64 = (uint64_t)v22;
    a1->f0x58_32 = v2;
    return;
}

void *sub_1447e97a0(void *a1, struct s_1447e97a0_1 *a2, struct s_1447ec280_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_1447ec280(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if ((uint32_t)VCALL(v4, 1)(v4)   == 3) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return sub_1447ec280(a1, a2, a3);
}

void sub_1447e9820(struct s_1447e9820_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v11, v14, v17, v20, v23;
    uint64_t v3, v5, v7, v9, v12, v15, v18, v21, v24;
    void *v4, *v6, *v8, *v10, *v13, *v16, *v19, *v22;

    v1 = a1->f0x10_16;
    v2 = v1 + (uint64_t)a2;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    v3 = (int32_t)v2;
    v4 = (void *)a1->f0x8_64;
    v5 = (v3 << 4) + (v3 << 5);
    v6 = (void *)sub_144d9c140(16, v5);
    v7 = (uint64_t)((uint32_t)v1 << 4) * 3;
    memcpy(v6, v4, v7);
    if (a2 != 0) {
        v8 = ((char *)(v6)) + v7;
        v9 = v5 - v7;
        do {
            if (v8 != NULL) {
                *(v256_u *)v8 = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v8)) + 32) = 0;
                *(uint64_u *)(((char *)(v8)) + 40) = 0x7cf0bdc27e967699;
            }
            v8 = ((char *)(v8)) + 48;
            v9 = v9 - 48;
        } while (v9 != 0);
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v6;
    if (a1->f0x18_32 < v2) {
        v10 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
        v11 = a1->f0x1c_32;
        if (v11 != 0) {
            memcpy(v10, ((void *)(a1->f0x20_64)), (uint64_t)v11 << 4);
        }
        v12 = a1->f0x20_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x20_64 = (uint64_t)v10;
        a1->f0x18_32 = v2;
    }
    if (a1->f0x28_32 < v2) {
        v13 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v14 = a1->f0x2c_32;
        if (v14 != 0) {
            memcpy(v13, ((void *)(a1->f0x30_64)), (uint64_t)v14 << 2);
        }
        v15 = a1->f0x30_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x30_64 = (uint64_t)v13;
        a1->f0x28_32 = v2;
    }
    if (a1->f0x38_32 < v2) {
        v16 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v17 = a1->f0x3c_32;
        if (v17 != 0) {
            memcpy(v16, ((void *)(a1->f0x40_64)), (uint64_t)v17 << 2);
        }
        v18 = a1->f0x40_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x40_64 = (uint64_t)v16;
        a1->f0x38_32 = v2;
    }
    if (a1->f0x48_32 < v2) {
        v19 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v20 = a1->f0x4c_32;
        if (v20 != 0) {
            memcpy(v19, ((void *)(a1->f0x50_64)), (uint64_t)v20 << 2);
        }
        v21 = a1->f0x50_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x50_64 = (uint64_t)v19;
        a1->f0x48_32 = v2;
    }
    if (a1->f0x58_32 >= v2) {
        return;
    }
    v22 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
    v23 = a1->f0x5c_32;
    if (v23 != 0) {
        memcpy(v22, ((void *)(a1->f0x60_64)), (uint64_t)v23 << 5);
    }
    v24 = a1->f0x60_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x60_64 = (uint64_t)v22;
    a1->f0x58_32 = v2;
    return;
}

void *sub_1447e9a60(void *a1, struct s_1447e9a60_1 *a2, struct s_1447eafc0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_1447eafc0(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if ((uint32_t)VCALL(v4, 1)(v4)   == 4) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return sub_1447eafc0(a1, a2, a3);
}

void sub_1447e9ae0(struct s_1447e9ae0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v11, v14, v17, v20, v23;
    uint64_t v3, v5, v7, v9, v12, v15, v18, v21, v24;
    void *v4, *v6, *v8, *v10, *v13, *v16, *v19, *v22;

    v1 = a1->f0x10_16;
    v2 = v1 + (uint64_t)a2;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    v3 = (int32_t)v2;
    v4 = (void *)a1->f0x8_64;
    v5 = (v3 << 4) + (v3 << 5);
    v6 = (void *)sub_144d9c140(16, v5);
    v7 = (uint64_t)((uint32_t)v1 << 4) * 3;
    memcpy(v6, v4, v7);
    if (a2 != 0) {
        v8 = ((char *)(v6)) + v7;
        v9 = v5 - v7;
        do {
            if (v8 != NULL) {
                *(uint128_t *)v8 = 0;
                *(uint16_u *)(((char *)(v8)) + 16) = 0xffff;
                *(uint64_u *)(((char *)(v8)) + 20) = 0;
                *(uint64_u *)(((char *)(v8)) + 28) = 0x7cf0bdc27e967699;
            }
            v8 = ((char *)(v8)) + 48;
            v9 = v9 - 48;
        } while (v9 != 0);
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v6;
    if (a1->f0x18_32 < v2) {
        v10 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
        v11 = a1->f0x1c_32;
        if (v11 != 0) {
            memcpy(v10, ((void *)(a1->f0x20_64)), (uint64_t)v11 << 4);
        }
        v12 = a1->f0x20_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x20_64 = (uint64_t)v10;
        a1->f0x18_32 = v2;
    }
    if (a1->f0x28_32 < v2) {
        v13 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v14 = a1->f0x2c_32;
        if (v14 != 0) {
            memcpy(v13, ((void *)(a1->f0x30_64)), (uint64_t)v14 << 2);
        }
        v15 = a1->f0x30_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x30_64 = (uint64_t)v13;
        a1->f0x28_32 = v2;
    }
    if (a1->f0x38_32 < v2) {
        v16 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v17 = a1->f0x3c_32;
        if (v17 != 0) {
            memcpy(v16, ((void *)(a1->f0x40_64)), (uint64_t)v17 << 2);
        }
        v18 = a1->f0x40_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x40_64 = (uint64_t)v16;
        a1->f0x38_32 = v2;
    }
    if (a1->f0x48_32 < v2) {
        v19 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v20 = a1->f0x4c_32;
        if (v20 != 0) {
            memcpy(v19, ((void *)(a1->f0x50_64)), (uint64_t)v20 << 2);
        }
        v21 = a1->f0x50_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x50_64 = (uint64_t)v19;
        a1->f0x48_32 = v2;
    }
    if (a1->f0x58_32 >= v2) {
        return;
    }
    v22 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
    v23 = a1->f0x5c_32;
    if (v23 != 0) {
        memcpy(v22, ((void *)(a1->f0x60_64)), (uint64_t)v23 << 5);
    }
    v24 = a1->f0x60_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x60_64 = (uint64_t)v22;
    a1->f0x58_32 = v2;
    return;
}

void *sub_1447e9d00(void *a1, struct s_1447e9d00_1 *a2, struct s_1447ea3b0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_1447ea3b0(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if ((uint32_t)VCALL(v4, 1)(v4)   == 7) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return sub_1447ea3b0(a1, a2, a3);
}

void sub_1447e9d80(struct s_1447e9d80_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v8, v11, v14, v17, v20, v23;
    uint32_t v2, v10, v13, v16, v19, v22;
    void *v3, *v5, *v7, *v9, *v12, *v15, *v18, *v21;

    v1 = a1->f0x10_16;
    v2 = v1 + a2;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (int64_t)(int32_t)v2 * 176;
    v5 = (void *)sub_144d9c140(16, v4);
    v6 = v1 * 176;
    memcpy(v5, v3, v6);
    if (a2 != 0) {
        v7 = ((char *)(v5)) + v6;
        v8 = v4 - v6;
        do {
            if (v7 != NULL) {
                *(uint128_t *)v7 = 0;
                *(uint64_u *)(((char *)(v7)) + 16) = 0;
                *(uint64_u *)(((char *)(v7)) + 24) = 0x3f80000000000000;
                *(uint128_t *)(((char *)(v7)) + 32) = 0;
                *(uint64_u *)(((char *)(v7)) + 48) = 0;
                *(uint64_u *)(((char *)(v7)) + 56) = 0x3f80000000000000;
                *(uint128_t *)(((char *)(v7)) + 64) = 0;
                *(uint128_u *)(((char *)(v7)) + 76) = 0;
                *(v256_u *)(((char *)(v7)) + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v7)) + 112) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v7)) + 144) = 0x7cf0bdc27e967699;
                *(uint64_u *)(((char *)(v7)) + 152) = 0;
                *(uint32_u *)(((char *)(v7)) + 160) = 0xbf800000;
            }
            v7 = ((char *)(v7)) + 176;
            v8 = v8 - 176;
        } while (v8 != 0);
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v5;
    if (a1->f0x18_32 < v2) {
        v9 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
        v10 = a1->f0x1c_32;
        if (v10 != 0) {
            memcpy(v9, ((void *)(a1->f0x20_64)), (uint64_t)v10 << 4);
        }
        v11 = a1->f0x20_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x20_64 = (uint64_t)v9;
        a1->f0x18_32 = v2;
    }
    if (a1->f0x28_32 < v2) {
        v12 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
        v13 = a1->f0x2c_32;
        if (v13 != 0) {
            memcpy(v12, ((void *)(a1->f0x30_64)), (uint64_t)v13 << 5);
        }
        v14 = a1->f0x30_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x30_64 = (uint64_t)v12;
        a1->f0x28_32 = v2;
    }
    if (a1->f0x38_32 < v2) {
        v15 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
        v16 = a1->f0x3c_32;
        if (v16 != 0) {
            memcpy(v15, ((void *)(a1->f0x40_64)), (uint64_t)v16 << 5);
        }
        v17 = a1->f0x40_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x40_64 = (uint64_t)v15;
        a1->f0x38_32 = v2;
    }
    if (a1->f0x48_32 < v2) {
        v18 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
        v19 = a1->f0x4c_32;
        if (v19 != 0) {
            memcpy(v18, ((void *)(a1->f0x50_64)), (uint64_t)v19 << 5);
        }
        v20 = a1->f0x50_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0x50_64 = (uint64_t)v18;
        a1->f0x48_32 = v2;
    }
    if (a1->f0x58_32 >= v2) {
        return;
    }
    v21 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
    v22 = a1->f0x5c_32;
    if (v22 != 0) {
        memcpy(v21, ((void *)(a1->f0x60_64)), (uint64_t)v22 << 5);
    }
    v23 = a1->f0x60_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x60_64 = (uint64_t)v21;
    a1->f0x58_32 = v2;
    return;
}

void sub_1447e9ff0(struct s_1447e9ff0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v4;
    void *v3;
    uint64_t v5;

    v1 = a1->f0x10_16;
    v2 = a2 + v1;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    sub_145f29940(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 8)), v2, v1);
    if (a1->f0x18_32 < v2) {
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
        v4 = a1->f0x1c_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a1->f0x20_64)), (uint64_t)v4 << 4);
        }
        v5 = a1->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x20_64 = (uint64_t)v3;
        a1->f0x18_32 = v2;
    }
    if (a1->f0x28_32 < v2) {
        sub_145cc04e0(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 40)), v2);
    }
    if (a1->f0x38_32 < v2) {
        sub_145cc04e0(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 56)), v2);
    }
    if (a1->f0x48_32 < v2) {
        sub_145cc04e0(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 72)), v2);
    }
    if (a1->f0x58_32 < v2) {
        sub_14572bd80(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 88)), v2); return;
    }
    return;
}

void sub_1447ea0c0(struct s_1447ea0c0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v11, v14, v17, v20, v24;
    uint64_t v3, v5, v7, v9, v12, v15, v18, v21, v22, v25;
    void *v4, *v6, *v10, *v13, *v16, *v19, *v23;
    struct s_1447ea0c0_32 *v8;

    v1 = a1->f0x10_16;
    v2 = v1 + (uint64_t)a2;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    v3 = (int32_t)v2;
    v4 = (void *)a1->f0x8_64;
    v5 = (v3 << 2) + (v3 << 5);
    v6 = (void *)sub_144d9c140(4, v5);
    memcpy(v6, v4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 5));
    if (a2 != 0) {
        v7 = (uint64_t)((uint32_t)v1 << 2) * 9;
        v8 = ((struct s_1447ea0c0_32 *)(((char *)(v6)) + v7));
        v9 = v5 - v7;
        do {
            if (v8 != NULL) {
                v8->f0x0_16 = 0;
                v8->f0x8_16 = 0;
                v8->f0x10_64 = 0;
                v8->f0x18_32 = 0;
            }
            v8 = ((struct s_1447ea0c0_32 *)(((char *)((void *)v8)) + 36));
            v9 = v9 - 36;
        } while (v9 != 0);
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v6;
    if (a1->f0x18_32 < v2) {
        v10 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
        v11 = a1->f0x1c_32;
        if (v11 != 0) {
            memcpy(v10, ((void *)(a1->f0x20_64)), (uint64_t)v11 << 4);
        }
        v12 = a1->f0x20_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x20_64 = (uint64_t)v10;
        a1->f0x18_32 = v2;
    }
    if (a1->f0x28_32 < v2) {
        v13 = (void *)sub_144d9c140(1, v2);
        v14 = a1->f0x2c_32;
        if (v14 != 0) {
            memcpy(v13, ((void *)(a1->f0x30_64)), v14);
        }
        v15 = a1->f0x30_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x30_64 = (uint64_t)v13;
        a1->f0x28_32 = v2;
    }
    if (a1->f0x38_32 < v2) {
        v16 = (void *)sub_144d9c140(1, v2);
        v17 = a1->f0x3c_32;
        if (v17 != 0) {
            memcpy(v16, ((void *)(a1->f0x40_64)), v17);
        }
        v18 = a1->f0x40_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x40_64 = (uint64_t)v16;
        a1->f0x38_32 = v2;
    }
    if (a1->f0x48_32 < v2) {
        v19 = (void *)sub_144d9c140(1, v2);
        v20 = a1->f0x4c_32;
        if (v20 != 0) {
            memcpy(v19, ((void *)(a1->f0x50_64)), v20);
        }
        v21 = a1->f0x50_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x50_64 = (uint64_t)v19;
        a1->f0x48_32 = v2;
    }
    if (a1->f0x58_32 >= v2) {
        return;
    }
    v22 = v2;
    v23 = (void *)sub_144d9c140(4, (v22 << 2) + (v22 << 3));
    v24 = a1->f0x5c_32;
    if (v24 != 0) {
        memcpy(v23, ((void *)(a1->f0x60_64)), ((uint64_t)v24 << 2) + ((uint64_t)v24 << 3));
    }
    v25 = a1->f0x60_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x60_64 = (uint64_t)v23;
    a1->f0x58_32 = v2;
    return;
}

void class_14667d930::vf15(uint64_t a2, void *a3)
{
    uint16_t v1, v4, v7;
    void *v2, *v3;
    uint64_t v5, v6, v8, v9;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = v2;
    for (;;) {
        v4 = *(uint16_u *)v3;
        if (v4 != 0) {
            v5 = 0;
            do {
                v6 = (uint64_t)v3 + (v5 << 1) + 2;
                *(uint16_u *)v6 = *(uint16_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)v6 << 2));
                v5 = v5 + 1;
            } while (v4 != v5);
        }
        v7 = *(uint16_u *)(((char *)(v3)) + 8);
        if (v7 != 0) {
            v8 = 0;
            do {
                v9 = (uint64_t)v3 + (v8 << 1) + 10;
                *(uint16_u *)v9 = *(uint16_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)v9 << 2));
                v8 = v8 + 1;
            } while (v7 != v8);
        }
        v3 = ((char *)(v3)) + 36;
        if ((uint64_t)v3 == (uint64_t)v2 + (uint64_t)v1 * 36) break;
    }
    return;
}

struct class_14667d660 *sub_1447ea3b0(void *a1, struct s_1447ea3b0_1 *a2, struct s_1447ea3b0_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11, *v15;
    uint64_t v3, v7, v12, v14, v18;
    struct class_14667d660 *v5;
    uint32_t v6, v9, v10, v13, v16, v17;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_1447ea3dc;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667d660 *)sub_144f97130(104);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
                v5->vt = ((struct class_14667d660_vtbl *)((void *)&g_14667d660));
            }
            *(ptr_u *)v4 = v5;
            goto L_b19;
        continue_1447ea3dc:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667d660 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
        v5->vt = ((struct class_14667d660_vtbl *)((void *)&g_14667d660));
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x8_64;
            if (v10 != 1) {
                memcpy(v8, v11, (uint64_t)v10 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v11;
            }
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b19:
    v13 = a3->f0x4_32;
    if (v13 != a3->f0x0_32) {
        v14 = v13;
        v15 = (void *)a3->f0x8_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v17 = a3->f0x4_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(a3->f0x8_64)), (uint64_t)v17 << 3);
        }
        v18 = a3->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a3->f0x8_64 = (uint64_t)v15;
        a3->f0x0_32 = v16;
        v14 = a3->f0x4_32;
    }
    a3->f0x4_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v5;
    return v5;
}

struct class_14667d660 *class_14667d660::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_14667d660_vtbl *)((void *)&g_14667d6f0));
    this->f0x5c_32 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v4 = this->f0x30_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v5 = this->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (this->f0x12_16 != 0) {
        v6 = this->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14667d6f0::vf3()
{
    uint16_t v1;
    void *v2, *v4, *v7, *v13, *v18, *v23, *v28;
    uint64_t v3, v8, v9, v12, v14, v17, v19, v22, v24, v27, v29;
    uint32_t v5, v6, v10, v11, v15, v16, v20, v21, v25, v26;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        v2 = (void *)this->f0x8_64;
        if (v1 == 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        } else {
            v3 = (uint64_t)v1 * 176;
            v4 = (void *)sub_144d9c140(16, v3);
            memcpy(v4, v2, v3);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x12_16 = v1;
            this->f0x8_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x18_32;
    if (v5 != 0) {
        v6 = this->f0x1c_32;
        if (v5 > v6) {
            if (v6 != 0) {
                v7 = (void *)sub_144d9c140(4, (uint64_t)v6 << 4);
                memcpy(v7, ((void *)(this->f0x20_64)), (uint64_t)this->f0x1c_32 << 4);
                v8 = this->f0x20_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                this->f0x20_64 = (uint64_t)v7;
            } else {
                v9 = this->f0x20_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                this->f0x20_64 = 0;
            }
            this->f0x18_32 = v6;
        }
    }
    v10 = this->f0x28_32;
    if (v10 != 0) {
        v11 = this->f0x2c_32;
        if (v10 > v11) {
            if (v11 == 0) {
                v12 = this->f0x30_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                this->f0x30_64 = 0;
            } else {
                v13 = (void *)sub_144d9c140(16, (uint64_t)v11 << 5);
                memcpy(v13, ((void *)(this->f0x30_64)), (uint64_t)this->f0x2c_32 << 5);
                v14 = this->f0x30_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                this->f0x30_64 = (uint64_t)v13;
            }
            this->f0x28_32 = v11;
        }
    }
    v15 = this->f0x38_32;
    if (v15 != 0) {
        v16 = this->f0x3c_32;
        if (v15 > v16) {
            if (v16 == 0) {
                v17 = this->f0x40_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                this->f0x40_64 = 0;
            } else {
                v18 = (void *)sub_144d9c140(16, (uint64_t)v16 << 5);
                memcpy(v18, ((void *)(this->f0x40_64)), (uint64_t)this->f0x3c_32 << 5);
                v19 = this->f0x40_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                this->f0x40_64 = (uint64_t)v18;
            }
            this->f0x38_32 = v16;
        }
    }
    v20 = this->f0x48_32;
    if (v20 != 0) {
        v21 = this->f0x4c_32;
        if (v20 > v21) {
            if (v21 == 0) {
                v22 = this->f0x50_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                this->f0x50_64 = 0;
            } else {
                v23 = (void *)sub_144d9c140(16, (uint64_t)v21 << 5);
                memcpy(v23, ((void *)(this->f0x50_64)), (uint64_t)this->f0x4c_32 << 5);
                v24 = this->f0x50_64;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                this->f0x50_64 = (uint64_t)v23;
            }
            this->f0x48_32 = v21;
        }
    }
    v25 = this->f0x58_32;
    if (v25 == 0) {
        return;
    }
    v26 = this->f0x5c_32;
    if (v25 <= v26) {
        return;
    }
    if (v26 == 0) {
        v27 = this->f0x60_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        this->f0x60_64 = 0;
    } else {
        v28 = (void *)sub_144d9c140(16, (uint64_t)v26 << 5);
        memcpy(v28, ((void *)(this->f0x60_64)), (uint64_t)this->f0x5c_32 << 5);
        v29 = this->f0x60_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        this->f0x60_64 = (uint64_t)v28;
    }
    this->f0x58_32 = v26;
    return;
}

void sub_1447ea8f0(struct s_1447ea8f0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1;

    if (a3 != 0) {
        v1 = a1->f0x5c_32;
        if (v1 != 0) {
            memset(((void *)(a1->f0x60_64)), 0, (uint64_t)v1 << 5); return;
        }
    }
    return;
}

int8_t class_14667d660::vf6(uint128_t a2, struct s_1406b03a0_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = this->f0x60_64;
    v2 = this->f0x40_64;
    v3 = this->vt->vf17(this);
    v4 = (void *)this->f0x20_64;
    v5 = this->vt->vf2(this);
    return sub_1447eadd0(a2, a3, (uint32_t)v5, v4, v3, v2, v1);
}

void class_14667d6f0::vf9(void *a2)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint128_t local_38;

    v1 = this->f0x40_64;
    v2 = (void *)this->f0x50_64;
    v3 = (void *)this->f0x30_64;
    v4 = this->vt->vf2(this);
    local_38 = *(uint128_t *)a2;
    sub_1447d48a0(&local_38, (uint32_t)v4, v3, v2, v1);
    return;
}

void class_14667d6f0::vf10()
{
    uint32_t v1, v2, v3, v4, v7, v8, v13, v15, v16, v19, v21, v23;
    uint64_t v5, v6, v11, v14, v18, v22, v25, v26, v27, v29, v30;
    void *v9, *v12, *v20;
    struct s_1447ea9e0_32 *v10, *v17, *v24;
    v256_t v28;

    v1 = this->f0x2c_32;
    v2 = this->f0x28_32;
    v3 = this->f0x3c_32;
    if (((v1 != 0) & (v2 == 0)) == 0) {
        v4 = this->f0x38_32;
        if (((v3 != 0) & (v4 == 0)) == 0) {
            this->f0x28_32 = v4;
            this->f0x38_32 = v2;
            this->f0x2c_32 = v3;
            this->f0x3c_32 = v1;
            v5 = this->f0x30_64;
            this->f0x30_64 = this->f0x40_64;
            this->f0x40_64 = v5;
            return;
        }
    }
    if (v1 <= v3) {
        if (v1 >= v3) {
            v6 = v1;
        } else if (v2 >= v3) {
            v7 = v1;
            v8 = v3;
            v9 = (void *)this->f0x30_64;
            v10 = ((struct s_140003ab0_36 *)(((char *)((void *)this)) + 56));
            v6 = v7;
            v11 = v6 << 5;
            memcpy(((char *)(v9)) + v11, ((void *)(v11 + v10->f0x8_64)), (v8 - v6) << 5);
        } else {
            v12 = (void *)sub_144d9c140(16, (uint64_t)v3 << 5);
            v13 = this->f0x2c_32;
            if (v13 != 0) {
                memcpy(v12, ((void *)(this->f0x30_64)), (uint64_t)v13 << 5);
            }
            v14 = this->f0x30_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            this->f0x30_64 = (uint64_t)v12;
            this->f0x28_32 = v3;
            v15 = v1;
            v16 = this->f0x3c_32;
            v17 = ((struct s_140003ab0_36 *)(((char *)((void *)this)) + 56));
            v6 = v15;
            v18 = v6 << 5;
            memcpy(((char *)(v12)) + v18, ((void *)(v18 + v17->f0x8_64)), (v16 - v6) << 5);
        }
    } else {
        if (this->f0x38_32 >= v1) {
            v19 = v1;
            v20 = (void *)this->f0x40_64;
        } else {
            v20 = (void *)sub_144d9c140(16, (uint64_t)v1 << 5);
            v21 = this->f0x3c_32;
            if (v21 != 0) {
                memcpy(v20, ((void *)(this->f0x40_64)), (uint64_t)v21 << 5);
            }
            v22 = this->f0x40_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            this->f0x40_64 = (uint64_t)v20;
            this->f0x38_32 = v1;
            v19 = this->f0x2c_32;
        }
        v23 = v3;
        v24 = ((struct s_140003ab0_36 *)(((char *)((void *)this)) + 40));
        v6 = v23;
        v25 = v6 << 5;
        memcpy(((char *)(v20)) + v25, ((void *)(v25 + v24->f0x8_64)), (v19 - v6) << 5);
    }
    if ((uint32_t)v6 != 0) {
        v26 = 0;
        do {
            v27 = this->f0x30_64 + v26;
            v28 = *(v256_u *)v27;
            v29 = this->f0x40_64 + v26;
            *(v256_u *)v27 = *(v256_u *)v29;
            *(v256_u *)v29 = v28;
            v26 = v26 + 32;
        } while ((uint64_t)(uint32_t)v6 << 5 != v26);
    }
    v30 = this->f0x28_64;
    this->f0x28_64 = this->f0x38_64;
    this->f0x38_64 = v30;
    return;
}

void class_14667d6f0::vf12(int32_t a2)
{
    uint16_t v1;
    uint64_t v2, v7, v8;
    void *v3, *v4, *v5, *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22;
    uint8_t local_e8[32];

    v1 = (uint32_t)this->vt->vf2(this)   - 1;
    if (v1 > a2) {
        v2 = (uint32_t)a2;
        v3 = (void *)this->f0x8_64;
        v4 = ((char *)(v3)) + v2 * 176;
        v5 = ((char *)(v3)) + (uint64_t)v1 * 176;
        memcpy(local_e8, v4, 176);
        memcpy(v4, v5, 176);
        memcpy(v5, local_e8, 176);
        v6 = (void *)this->f0x20_64;
        v7 = v2 << 5;
        v8 = (uint32_t)v1 << 5;
        v9 = ((char *)(v6)) + (v2 << 4);
        *(uint128_t *)local_e8 = *(uint128_u *)v9;
        v10 = ((char *)(v6)) + ((uint32_t)v1 << 4);
        *(uint128_u *)v9 = *(uint128_u *)v10;
        *(uint128_u *)v10 = *(uint128_t *)local_e8;
        v11 = (void *)this->f0x30_64;
        v12 = ((char *)(v11)) + v7;
        *(v256_u *)local_e8 = *(v256_u *)v12;
        v13 = ((char *)(v11)) + v8;
        *(v256_u *)v12 = *(v256_u *)v13;
        *(v256_u *)v13 = *(v256_u *)local_e8;
        v14 = (void *)this->f0x40_64;
        v15 = ((char *)(v14)) + v7;
        *(v256_u *)local_e8 = *(v256_u *)v15;
        v16 = ((char *)(v14)) + v8;
        *(v256_u *)v15 = *(v256_u *)v16;
        *(v256_u *)v16 = *(v256_u *)local_e8;
        v17 = (void *)this->f0x50_64;
        v18 = ((char *)(v17)) + v7;
        *(v256_u *)local_e8 = *(v256_u *)v18;
        v19 = ((char *)(v17)) + v8;
        *(v256_u *)v18 = *(v256_u *)v19;
        *(v256_u *)v19 = *(v256_u *)local_e8;
        v20 = (void *)this->f0x60_64;
        v21 = ((char *)(v20)) + v7;
        *(v256_u *)local_e8 = *(v256_u *)v21;
        v22 = ((char *)(v20)) + v8;
        *(v256_u *)v21 = *(v256_u *)v22;
        *(v256_u *)v22 = *(v256_u *)local_e8;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x1c_32 = this->f0x1c_32 - 1;
    this->f0x2c_32 = this->f0x2c_32 - 1;
    this->f0x3c_32 = this->f0x3c_32 - 1;
    this->f0x4c_32 = this->f0x4c_32 - 1;
    this->f0x5c_32 = this->f0x5c_32 - 1;
    return;
}

void class_14667d660::vf13(void *a2, uint64_t a3, struct s_14153e000_33 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a5;
    v2 = this->f0x60_64;
    v3 = this->f0x40_64;
    v4 = (void *)this->vt->vf17(this);
    v5 = this->vt->vf2(this);
    sub_1447d3ea0((uint32_t)v5, v4, a2, a4, v1, v3, v2);
    return;
}

void class_14667d660::vf15(uint64_t a2, void *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        do {
            v4 = (uint64_t)v2 + v3 + 12;
            *(uint32_u *)v4 = *(uint32_u *)(((char *)(a3)) + ((int64_t)*(int32_u *)v4 << 2));
            v3 = v3 + 176;
        } while ((uint64_t)v1 * 176 != v3);
    }
    return;
}

int8_t sub_1447eadd0(float a1, struct s_1447eadd0_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v7, *v12, *v18, *v24;
    uint32_t v4, v30;
    uint64_t v5, v8, v10, v19, v21, v22, v31;
    float v6, v9, v11, v14, v16, v17, v20, v23, v26, v28, v29;
    uint128_t v13, v15, v25, v27;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a3 < 1) {
        v4 = 0;
    } else {
        v5 = (uint32_t)a3;
        v6 = 1.0f / (a1 * a1);
        if (a2 == NULL) {
            v7 = ((char *)(v1)) + 148;
            v8 = 0;
            v4 = 0;
            for (;;) {
                v9 = *(float_u *)(((char *)(v7)) - 4);
                if (!(*(float_u *)v7 >= v9)) goto continue_b22;
                v10 = (uint64_t)v2 + v8 + 12;
                v11 = *(float_u *)v10;
                if (!(v11 > 0.0f)) goto continue_b22;
                v12 = ((char *)(v3)) + v8;
                v13 = *(uint64_u *)(((char *)(v12)) + 4);
                v14 = *(float_u *)v12;
                v15 = v_fmul32x4(v13, v13);
                v16 = (as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) + f32_fma(v14, v14, as_f32((uint32_t)v15))) * v6;
                if (v16 >= v9 || 0.0001f > as_f32(as_u32(f32_fma(-v11, v11, v16)) & 0x7fffffff)) {
                    v17 = v11 - f32_sqrt(v16);
                    *(float_u *)v10 = f32_max_x86(0.0f, v17);
                    v4 = v4 + 1 - !(0.0f >= v17);
                }
            continue_b22:
                v8 = v8 + 32;
                if (v5 << 5 == v8) {
                    return v4 != 0;
                }
                v7 = ((char *)(v7)) + 176;
            }
        }
        v18 = ((char *)(v1)) + 148;
        v19 = 0;
        v4 = 0;
        do {
            v20 = *(float_u *)(((char *)(v18)) - 4);
            if (!(*(float_u *)v18 >= v20)) goto continue_b13;
            v21 = v19 << 1;
            v22 = (uint64_t)v2 + v21 + 12;
            v23 = *(float_u *)v22;
            if (!(v23 > 0.0f)) goto continue_b13;
            v24 = ((char *)(v3)) + v21;
            v25 = *(uint64_u *)(((char *)(v24)) + 4);
            v26 = *(float_u *)v24;
            v27 = v_fmul32x4(v25, v25);
            v28 = (as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3)) + f32_fma(v26, v26, as_f32((uint32_t)v27))) * v6;
            if (!(v28 >= v20) && !(0.0001f > as_f32(as_u32(f32_fma(-v23, v23, v28)) & 0x7fffffff))) goto continue_b13;
            v29 = v23 - f32_sqrt(v28);
            if (0.0f >= v29) {
                v30 = a2->f0x4_32;
                if (v30 >= a2->f0x0_32) {
                    a2->f0x8_32 = a2->f0x8_32 + 1;
                } else {
                    v31 = a2->f0x10_64 + ((uint64_t)v30 << 3);
                    *(uint32_u *)v31 = 1;
                    *(uint32_u *)(v31 + 4) = *(uint32_u *)(((char *)(a4)) + v19);
                    a2->f0x4_32 = a2->f0x4_32 + 1;
                }
                v29 = 0.0f;
                v4 = v4 + 1;
            }
            *(float_u *)v22 = v29;
        continue_b13:
            v19 = v19 + 16;
            v18 = ((char *)(v18)) + 176;
        } while (v5 << 4 != v19);
    }
    return v4 != 0;
}

struct class_14667d5d0 *sub_1447eafc0(void *a1, struct s_1447eafc0_1 *a2, struct s_1447eafc0_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11, *v15;
    uint64_t v3, v7, v12, v14, v18;
    struct class_14667d5d0 *v5;
    uint32_t v6, v9, v10, v13, v16, v17;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_1447eafec;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667d5d0 *)sub_144f97130(104);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
                v5->vt = ((struct class_14667d5d0_vtbl *)((void *)&g_14667d5d0));
            }
            *(ptr_u *)v4 = v5;
            goto L_b19;
        continue_1447eafec:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667d5d0 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
        v5->vt = ((struct class_14667d5d0_vtbl *)((void *)&g_14667d5d0));
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x8_64;
            if (v10 != 1) {
                memcpy(v8, v11, (uint64_t)v10 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v11;
            }
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b19:
    v13 = a3->f0x4_32;
    if (v13 != a3->f0x0_32) {
        v14 = v13;
        v15 = (void *)a3->f0x8_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v17 = a3->f0x4_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(a3->f0x8_64)), (uint64_t)v17 << 3);
        }
        v18 = a3->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a3->f0x8_64 = (uint64_t)v15;
        a3->f0x0_32 = v16;
        v14 = a3->f0x4_32;
    }
    a3->f0x4_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v5;
    return v5;
}

struct class_14667d540 *sub_1447eb190(struct class_14667d540 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    a1->vt = ((struct class_14667d540_vtbl *)((void *)&g_14667d540));
    a1->f0x5c_32 = 0;
    v1 = a1->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x4c_32 = 0;
    v2 = a1->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x3c_32 = 0;
    v3 = a1->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v4 = a1->f0x30_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v5 = a1->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    if (a1->f0x12_16 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void class_14667d540::vf3()
{
    uint16_t v1;
    void *v2, *v4, *v7;
    uint64_t v3, v8, v9;
    uint32_t v5, v6;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        v2 = (void *)this->f0x8_64;
        if (v1 == 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        } else {
            v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
            v4 = (void *)sub_144d9c140(16, v3);
            memcpy(v4, v2, v3);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x12_16 = v1;
            this->f0x8_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x18_32;
    if (v5 != 0) {
        v6 = this->f0x1c_32;
        if (v5 > v6) {
            if (v6 != 0) {
                v7 = (void *)sub_144d9c140(4, (uint64_t)v6 << 4);
                memcpy(v7, ((void *)(this->f0x20_64)), (uint64_t)this->f0x1c_32 << 4);
                v8 = this->f0x20_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                this->f0x20_64 = (uint64_t)v7;
            } else {
                v9 = this->f0x20_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                this->f0x20_64 = 0;
            }
            this->f0x18_32 = v6;
        }
    }
    sub_145f29d90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    sub_145f29d90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)));
    sub_145f29d90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 72)));
    sub_145e716c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88))); return;
}

int8_t class_14667d5d0::vf6(uint128_t a2, struct s_1406b03a0_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = this->f0x60_64;
    v2 = this->f0x40_64;
    v3 = this->vt->vf17(this);
    v4 = (void *)this->f0x20_64;
    v5 = this->vt->vf2(this);
    return sub_1447ec0b0(a2, a3, (uint32_t)v5, v4, v3, v2, v1);
}

void class_14667d540::vf12(int32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v6, *v7, *v9, *v11, *v12, *v13, *v15, *v17, *v19, *v20, *v21, *v23, *v24, *v25, *v27,
        *v28, *v29, *v30;
    uint64_t v3, v14, v16;
    v256_t v5, v8, v10;
    uint32_t v18, v22, v26;
    uint8_t local_48[48];

    v1 = (uint32_t)this->vt->vf2(this)   - 1;
    if (v1 > a2) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)a2;
        v4 = ((char *)(v2)) + v3 * 48;
        v5 = *(v256_u *)v4;
        v6 = ((char *)(v4)) + 16;
        *(v256_u *)&local_48[16] = *(v256_u *)v6;
        *(v256_u *)local_48 = v5;
        v7 = ((char *)(v2)) + ((uint32_t)((uint64_t)v1 * 3) << 4);
        v8 = *(v256_u *)v7;
        v9 = ((char *)(v7)) + 16;
        *(v256_u *)v6 = *(v256_u *)v9;
        *(v256_u *)v4 = v8;
        v10 = *(v256_u *)local_48;
        *(v256_u *)v9 = *(v256_u *)&local_48[16];
        *(v256_u *)v7 = v10;
        v11 = (void *)this->f0x20_64;
        v12 = ((char *)(v11)) + (v3 << 4);
        *(uint128_t *)local_48 = *(uint128_u *)v12;
        v13 = ((char *)(v11)) + ((uint32_t)v1 << 4);
        *(uint128_u *)v12 = *(uint128_u *)v13;
        *(uint128_u *)v13 = *(uint128_t *)local_48;
        v14 = (uint64_t)v1 << 2;
        v15 = (void *)this->f0x30_64;
        v16 = v3 << 2;
        v17 = ((char *)(v15)) + v16;
        v18 = *(uint32_u *)v17;
        v19 = ((char *)(v15)) + v14;
        *(uint32_u *)v17 = *(uint32_u *)v19;
        *(uint32_u *)v19 = v18;
        v20 = (void *)this->f0x40_64;
        v21 = ((char *)(v20)) + v16;
        v22 = *(uint32_u *)v21;
        v23 = ((char *)(v20)) + v14;
        *(uint32_u *)v21 = *(uint32_u *)v23;
        *(uint32_u *)v23 = v22;
        v24 = (void *)this->f0x50_64;
        v25 = ((char *)(v24)) + v16;
        v26 = *(uint32_u *)v25;
        v27 = ((char *)(v24)) + v14;
        *(uint32_u *)v25 = *(uint32_u *)v27;
        *(uint32_u *)v27 = v26;
        v28 = (void *)this->f0x60_64;
        v29 = ((char *)(v28)) + (v3 << 5);
        *(v256_u *)local_48 = *(v256_u *)v29;
        v30 = ((char *)(v28)) + ((uint32_t)v1 << 5);
        *(v256_u *)v29 = *(v256_u *)v30;
        *(v256_u *)v30 = *(v256_u *)local_48;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x1c_32 = this->f0x1c_32 - 1;
    this->f0x2c_32 = this->f0x2c_32 - 1;
    this->f0x3c_32 = this->f0x3c_32 - 1;
    this->f0x4c_32 = this->f0x4c_32 - 1;
    this->f0x5c_32 = this->f0x5c_32 - 1;
    return;
}

void class_14667d5d0::vf13(uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3, v4, v5, v6, v8;
    struct s_1447eb6a0_2 *v2;
    struct s_1447eb6a0_1 *v7;

    v1 = a7;
    v2 = (struct s_1447eb6a0_2 *)a6;
    v3 = a5;
    v4 = a8;
    v5 = this->f0x60_64;
    v6 = this->f0x40_64;
    v7 = (struct s_1447eb6a0_1 *)this->vt->vf17(this);
    v8 = this->vt->vf2(this);
    sub_1447eb6a0((uint32_t)v8, v7, v2, a3, v1, a2, v3, v4, a4, v6, v5);
    return;
}

void class_14667d5d0::vf15(uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v10, *v11, *v12;
    uint16_t v2;
    uint64_t v4, v5, v6, v7, v8, v9;

    v1 = (void *)a5;
    v2 = this->f0x10_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)this->f0x8_64;
    if (a3 == NULL) {
        if (v1 != NULL) {
            v4 = 0;
            do {
                v5 = (uint64_t)v3 + v4 + 16;
                *(uint16_u *)v5 = *(uint16_u *)(((char *)(v1)) + ((uint64_t)*(uint16_u *)v5 << 2));
                v4 = v4 + 48;
            } while ((uint64_t)((uint32_t)v2 << 4) * 3 != v4);
        }
    } else {
        v6 = (uint64_t)((uint32_t)v2 << 4) * 3;
        if (v1 == NULL) {
            v7 = 0;
            for (;;) {
                v8 = (uint64_t)v3 + v7 + 12;
                *(uint32_u *)v8 = *(uint32_u *)(((char *)(a3)) + ((int64_t)*(int32_u *)v8 << 2));
                v7 = v7 + 48;
                if (v6 == v7) {
                    return;
                }
            }
        }
        v9 = 0;
        do {
            v10 = ((char *)(v3)) + v9;
            v11 = ((char *)(v10)) + 12;
            *(uint32_u *)v11 = *(uint32_u *)(((char *)(a3)) + ((int64_t)*(int32_u *)v11 << 2));
            v12 = ((char *)(v10)) + 16;
            *(uint16_u *)v12 = *(uint16_u *)(((char *)(v1)) + ((uint64_t)*(uint16_u *)v12 << 2));
            v9 = v9 + 48;
        } while (v6 != v9);
    }
    return;
}

void sub_1447eb6a0(int32_t a1, struct s_1447eb6a0_1 *a2, struct s_1447eb6a0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v23, *v42, *v77, *v88, *v89, *v119, *v180, *v185;
    uint32_t v8, v14;
    uint8_t v9;
    float v10, v11, v12, v16, v18, v19, v20, v26, v172, v184, v187;
    int32_t v13, v200;
    uint64_t v15, v22, v65;
    struct s_1447eb6a0_1 *v17;
    uint16_t v21;
    uint128_t v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v173, v174, v175, v176, v177, v178, v179, v181, v182, v183, v186, v188, v189,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = (void *)a10;
    v7 = (void *)a11;
    v8 = a3->f0x20_32;
    if (v8 == -1) {
        v9 = 1;
    } else {
        v9 = (v8 == 0) & a3->f0x24_8;
    }
    if (a1 >= 1) {
        v10 = a3->f0x14_f32;
        v11 = a3->f0x18_f32;
        v12 = a3->f0xc_f32;
        v13 = a3->f0x0_32;
        v14 = 0;
        do {
            v15 = 0;
            v16 = 0.0f;
            v17 = a2;
            do {
                v18 = *(float_u *)(((char *)(v6)) + v15);
                if (0.0f >= v18) goto continue_b15;
                v19 = v17->f0x14_f32;
                v20 = v17->f0x18_f32;
                v21 = v17->f0x10_16;
                v22 = (int64_t)(int32_t)v17->f0xc_32 << 5;
                v23 = ((char *)(v2)) + v22;
                v24 = *(uint32_u *)(((char *)(v23)) + 28);
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = v11 * v19;
                v27 = v17->f0x4_32;
                v28 = *(uint128_t *)(((char *)(v23)) + 16);
                v29 = v_fadd32x4(v28, v28);
                v30 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
                v31 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
                v32 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
                v33 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
                v34 = v17->f0x8_32;
                v35 = v_fmuladd32x4(v_fneg32x4(v25), v33, v_fmul32x4(v30, v29));
                v36 = v_fmuladd32x4(v31, v29, v_fmul32x4(v32, v25));
                v37 = v_fmuladd32x4(v_fneg32x4(v33), v31, v_fneg32x4(v_fmuladd32x4(v30, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v38 = v_shuffle32x4(v37, v_shuffle32x4(v36, v35, 0, 5, 2, 3), 4, 5, 2, 3);
                v39 = v17->f0x0_32;
                v40 = v_shuffle32x4(v35, v_shuffle32x4(v37, v36, 0, 5, 2, 3), 4, 5, 2, 3);
                v41 = v_shuffle32x4(v36, v_shuffle32x4(v35, v37, 0, 5, 2, 3), 4, 5, 2, 3);
                v42 = ((char *)(v3)) + v22;
                v43 = *(uint32_u *)v42;
                v44 = *(uint32_u *)(((char *)(v42)) + 4);
                v45 = v_fmul32x4(0, v40);
                v46 = v_fmuladd32x4(v38, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v40)));
                v47 = *(uint32_u *)(((char *)(v42)) + 8);
                v48 = (uint32_t)v37;
                v49 = v_fmuladd32x4(v38, 0, v_fmuladd32x4(v41, 0, v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v40)));
                v50 = v_fmuladd32x4(v38, 0, v_fmuladd32x4(v41, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v45));
                v51 = v_fmuladd32x4(v38, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(0, v41, v45));
                v52 = (uint32_t)v35;
                v53 = (uint32_t)v36;
                v54 = v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
                v55 = v_fmuladd32x4(v51, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v50, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v36, v36, 1, 1, 5, 5))));
                v56 = v_fmuladd32x4(v51, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmul32x4(v49, v_shuffle32x4(v35, v35, 2, 2, 6, 6))));
                v57 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
                v58 = v_shuffle32x4(v46, v46, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                v59 = v_shuffle64x2(v46, v46, 1, 2);
                v60 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
                v61 = *(uint32_u *)(((char *)(v42)) + 12);
                v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                v63 = v_shuffle32x4(v_shuffle32x4(v59, v46, -1, 6, -1, -1), v58, 0, 1, 4, 3);
                v64 = (uint32_t)v58;
                v65 = (uint32_t)v21 << 4;
                v66 = insert128(v_shuffle32x4(0, v60, 4, 1, 2, 3), (uint64_t)v46, 64, 64);
                v67 = v_shuffle32x4(v66, v60, 0, 1, 2, 4);
                v68 = v_fmuladd32x4(v56, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmul32x4(v54, 0)));
                v69 = (uint32_t)v60;
                v70 = (uint32_t)v46;
                v71 = v_fmul32x4(v62, 0x3f800000);
                v72 = v_fmuladd32x4(v56, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v55, 0, v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v54)));
                v73 = (uint32_t)v57;
                v74 = (uint32_t)v68;
                v75 = v_fmuladd32x4(0, v56, v_fmuladd32x4(v55, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v54)));
                v76 = (uint32_t)v72;
                v77 = ((char *)(v4)) + v65;
                v78 = v_fmul32x4(v62, 0x3f80000000000000);
                v79 = (uint32_t)v75;
                v80 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v66, v46, 5, -1, -1, -1), v57, 0, 4, 2, 3), v46, 0, 1, 2, 5));
                v81 = v_fadd32x4(v46, v_fsub32x4(*(uint128_t *)v23, *(uint128_u *)v77));
                v82 = v_fadd32x4(v_fmuladd32x4(v80, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v67, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v63)))), v71);
                v83 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v21 << 2));
                v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                v85 = v_fadd32x4(v78, v_fmuladd32x4(v80, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v67, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v63)))));
                v86 = v_fmul32x4(v62, u128(0x3f800000, 0x0));
                v87 = v_fadd32x4(v86, v_fmuladd32x4(v80, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v67, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v63)))));
                v88 = ((char *)(v7)) + (v15 << 3);
                v89 = ((char *)(v88)) + 16;
                v90 = *(uint128_t *)v89;
                v91 = v_fmul32x4(v84, 0x3f800000);
                v92 = v_fmul32x4(v84, 0x3f80000000000000);
                v93 = v_fmul32x4(v84, u128(0x3f800000, 0x0));
                if (!(v20 > 0.0f)) {
                    v94 = (uint128_t)as_u32(f32_max_x86(v26, 1.0000009e-18f));
                    v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                    v96 = v_fmuladd32x4(0x3f800000, v95, v_fadd32x4(v91, v82));
                    v97 = v_fmuladd32x4(v95, 0x3f80000000000000, v_fadd32x4(v85, v92));
                    v98 = v_fmuladd32x4(v95, u128(0x3f800000, 0x0), v_fadd32x4(v87, v93));
                    v99 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
                    v100 = v_shuffle32x4(v97, v97, 2, 0, 5, 7);
                    v101 = v_shuffle32x4(v96, v96, 2, 0, 5, 7);
                    v102 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
                    v103 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
                    v104 = v_fmuladd32x4(v_fneg32x4(v102), v101, v_fmul32x4(v100, v99));
                    v105 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
                    v106 = v_fmuladd32x4(v_fneg32x4(v105), v100, v_fmul32x4(v102, v103));
                    v107 = v_fmuladd32x4(v_fneg32x4(v99), v103, v_fmul32x4(v105, v101));
                    v108 = v_shuffle32x4(v106, v104, 0, 4, 1, 5);
                    v109 = v_shuffle32x4(v_fmul32x4(v104, v98), 0, 0, 1, 2, 7);
                    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                    v111 = v_shuffle32x4(v107, 0, 0, 4, 1, 5);
                    v112 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                    v113 = rcpps(v112);
                    v114 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v113, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))), v113, v113);
                    v115 = v_fmuladd32x4(v_fneg32x4(v90), v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), v_fneg32x4(v81));
                    v116 = v_shuffle32x4(v108, v111, 0, 4, 1, 5);
                    v117 = v_fmul32x4(v114, v_shuffle32x4(v108, v111, 2, 6, 3, 7));
                    v118 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v106, v104, 2, 6, 3, 7), v_shuffle32x4(v107, 0, 2, 6, 3, 7), 0, 4, 1, 5), v114);
                } else {
                    if (v9 != 0) {
                        v119 = ((char *)(a4)) + ((int64_t)(int32_t)v17->f0xc_32 << 5);
                        v120 = *(uint128_t *)(((char *)(v119)) + 16);
                        v121 = *(uint32_u *)(((char *)(v119)) + 28);
                        v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
                        v123 = v_fadd32x4(v120, v120);
                        v124 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
                        v125 = v_shuffle32x4(v120, v120, 2, 0, 5, 7);
                        v126 = v_shuffle32x4(v123, v123, 1, 2, 4, 7);
                        v127 = v_shuffle32x4(v123, v123, 2, 0, 5, 7);
                        v128 = v17->f0x0_32;
                        v129 = v_fmuladd32x4(v_fneg32x4(v122), v127, v_fmul32x4(v123, v124));
                        v130 = v_fmuladd32x4(v125, v123, v_fmul32x4(v122, v126));
                        v131 = v_fmuladd32x4(v_fneg32x4(v127), v125, v_fneg32x4(v_fmuladd32x4(v124, v126, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v132 = v17->f0x8_32;
                        v133 = v17->f0x4_32;
                        *(uint128_t *)v88 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v131, v_shuffle32x4(v130, v129, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v130, v_shuffle32x4(v129, v131, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v129, v_shuffle32x4(v131, v130, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v119, *(uint128_u *)(((char *)(v1)) + v65))))), *(uint128_u *)v88, 0, 1, 2, 7);
                        *(float_u *)(((char *)(v88)) + 12) = v19 * v10 * v20;
                    }
                    v134 = *(uint32_u *)(((char *)(v88)) + 12);
                    v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
                    v136 = v_fadd32x4(v87, v93);
                    v137 = v_fadd32x4(v91, v82);
                    v138 = v_fadd32x4(v85, v92);
                    v139 = (uint128_t)as_u32(as_f32((uint32_t)v135) + 1.0f);
                    v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
                    v141 = (uint32_t)v137;
                    v142 = v_fmul32x4(v140, 0x3f800000);
                    v143 = v_fmul32x4(0x3f80000000000000, v140);
                    v144 = (uint32_t)v138;
                    v145 = (uint32_t)v136;
                    v146 = v_fmul32x4(u128(0x3f800000, 0x0), v140);
                    v147 = (uint128_t)as_u32(f32_max_x86(v26, 1.0000009e-18f));
                    v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
                    v149 = v_fmuladd32x4(v148, u128(0x3f800000, 0x0), v_fmuladd32x4(v146, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v143, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v142))));
                    v150 = v_fmuladd32x4(v148, 0x3f80000000000000, v_fmuladd32x4(v146, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v143, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v142))));
                    v151 = v_fmuladd32x4(0x3f800000, v148, v_fmuladd32x4(v146, v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fmuladd32x4(v143, v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmul32x4(v142, v_shuffle32x4(v141, v141, 0, 0, 0, 0)))));
                    v152 = v_shuffle32x4(v150, v150, 1, 2, 4, 7);
                    v153 = v_shuffle32x4(v149, v149, 1, 2, 4, 7);
                    v154 = v_shuffle32x4(v149, v149, 2, 0, 5, 7);
                    v155 = v_shuffle32x4(v151, v151, 1, 2, 4, 7);
                    v156 = v_shuffle32x4(v151, v151, 2, 0, 5, 7);
                    v157 = v_shuffle32x4(v150, v150, 2, 0, 5, 7);
                    v158 = v_fmuladd32x4(v_fneg32x4(v152), v156, v_fmul32x4(v155, v157));
                    v159 = v_fmuladd32x4(v_fneg32x4(v155), v154, v_fmul32x4(v153, v156));
                    v160 = v_fmuladd32x4(v_fneg32x4(v153), v157, v_fmul32x4(v152, v154));
                    v161 = v_shuffle32x4(v_fmul32x4(v158, v149), 0, 0, 1, 2, 7);
                    v162 = v_shuffle32x4(v159, 0, 0, 4, 1, 5);
                    v163 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                    v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                    v165 = rcpps(v164);
                    v116 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v165, v164, u128(0xbf800000bf800000, 0xbf800000bf800000))), v165, v165);
                    v166 = v_shuffle32x4(v160, v158, 0, 4, 1, 5);
                    v115 = v_fmuladd32x4(v135, v_fsub32x4(*(uint128_t *)v88, v81), v_fneg32x4(v_fmuladd32x4(v90, v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), v81)));
                    v114 = v_shuffle32x4(v166, v162, 0, 4, 1, 5);
                    v117 = v_fmul32x4(v_shuffle32x4(v166, v162, 2, 6, 3, 7), v116);
                    v118 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v160, v158, 2, 6, 3, 7), v_shuffle32x4(v159, 0, 2, 6, 3, 7), 0, 4, 1, 5), v116);
                }
                v167 = (uint32_t)v115;
                v168 = v_fmuladd32x4(v118, v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fmuladd32x4(v117, v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v116, v_shuffle32x4(v167, v167, 0, 0, 0, 0)), v114)));
                v169 = v_fadd32x4(v90, v168);
                v170 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
                v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                v172 = v11 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7)));
                if (v172 > v18 * v18) {
                    v173 = (uint128_t)as_u32(f32_sqrt(v172));
                    v174 = v_shuffle32x4(v173, v173, 0, 0, 0, 0);
                    v175 = rcpps(v174);
                    v169 = v_fmul32x4(v_fmul32x4(v169, v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v175, v174, u128(0xbf800000bf800000, 0xbf800000bf800000))), v175, v175));
                    v168 = v_fsub32x4(v169, v90);
                }
                v176 = (uint32_t)v168;
                v177 = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
                v178 = v_shuffle32x4(v168, v168, 1, 1, 5, 5);
                v179 = v_shuffle32x4(v168, v168, 2, 2, 6, 6);
                v180 = ((char *)(v2)) + ((int64_t)(int32_t)v17->f0xc_32 << 5);
                v181 = v_fmuladd32x4(v179, v75, v_fmuladd32x4(v178, v72, v_fmul32x4(v177, v68)));
                v182 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
                v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                *(uint128_t *)v180 = v_fmuladd32x4(v179, v86, v_fmuladd32x4(v178, v78, v_fmuladd32x4(v177, v71, *(uint128_u *)v180)));
                v184 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7))) * 0.0625f;
                v185 = ((char *)(v180)) + 16;
                v186 = *(uint128_t *)v185;
                v187 = v184 + 1.0f;
                v188 = (uint128_t)as_u32(v187 + v187);
                v189 = v_shuffle32x4(v188, v188, 0, 0, 0, 0);
                v190 = rcpps(v189);
                v191 = (uint128_t)as_u32((1.0f - v184) / v187);
                v192 = v_fmul32x4(v181, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v190, v189, u128(0xbf800000bf800000, 0xbf800000bf800000))), v190, v190));
                v193 = v186 ^ u128(0x8000000080000000, 0x8000000080000000);
                v194 = (uint32_t)v192;
                v195 = v_shuffle32x4(v193, v186, 0, 5, 2, 7);
                v196 = v_shuffle32x4(v193, v186, 4, 1, 2, 7);
                *(uint128_t *)v185 = v_fmuladd32x4(v_shuffle32x4(v192, v192, 2, 2, 6, 6), v_shuffle32x4(v196, v196, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v192, v192, 1, 1, 5, 5), v_shuffle64x2(v186, v193, 1, 2), v_fmuladd32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_shuffle32x4(v195, v195, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v186))));
                *(uint128_t *)v77 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v179), v93, v_fneg32x4(v_fmuladd32x4(v178, v92, v_fmul32x4(v177, v91)))), *(uint128_u *)v77);
                *(uint128_t *)v89 = v169;
                v197 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
                v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                v16 = as_f32((uint32_t)v199) + v16;
            continue_b15:
                v15 = v15 + 4;
                v17 = ((struct s_1447eb6a0_1 *)(((char *)((void *)v17)) + 48));
            } while ((uint64_t)(uint32_t)a1 << 2 != v15);
            v200 = v14 + 1;
            if (v200 >= v13) {
                return;
            }
            v14 = v200;
        } while (v16 > v12);
    }
    return;
}

int8_t sub_1447ec0b0(float a1, struct s_1447ec0b0_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v6, *v10, *v12, *v20, *v22;
    uint32_t v4, v28;
    uint64_t v5, v8, v18, v29;
    float v7, v9, v11, v14, v16, v17, v19, v21, v24, v26, v27;
    uint128_t v13, v15, v23, v25;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    if (a3 < 1) {
        v4 = 0;
    } else {
        v5 = (uint64_t)(uint32_t)a3 << 2;
        v6 = ((char *)(v3)) + 32;
        v7 = 1.0f / (a1 * a1);
        if (a2 == NULL) {
            v8 = 0;
            v4 = 0;
            for (;;) {
                v9 = *(float_u *)(((char *)(v6)) - 4);
                if (!(*(float_u *)v6 >= v9)) goto continue_b22;
                v10 = ((char *)(v1)) + v8;
                v11 = *(float_u *)v10;
                if (!(v11 > 0.0f)) goto continue_b22;
                v12 = ((char *)(v2)) + (v8 << 3);
                v13 = *(uint64_u *)(((char *)(v12)) + 20);
                v14 = *(float_u *)(((char *)(v12)) + 16);
                v15 = v_fmul32x4(v13, v13);
                v16 = (as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) + f32_fma(v14, v14, as_f32((uint32_t)v15))) * v7;
                if (v16 >= v9 || 0.0001f > as_f32(as_u32(f32_fma(-v11, v11, v16)) & 0x7fffffff)) {
                    v17 = v11 - f32_sqrt(v16);
                    *(float_u *)v10 = f32_max_x86(0.0f, v17);
                    v4 = v4 + 1 - !(0.0f >= v17);
                }
            continue_b22:
                v8 = v8 + 4;
                if (v5 == v8) {
                    return v4 != 0;
                }
                v6 = ((char *)(v6)) + 48;
            }
        }
        v18 = 0;
        v4 = 0;
        do {
            v19 = *(float_u *)(((char *)(v6)) - 4);
            if (!(*(float_u *)v6 >= v19)) goto continue_b13;
            v20 = ((char *)(v1)) + v18;
            v21 = *(float_u *)v20;
            if (!(v21 > 0.0f)) goto continue_b13;
            v22 = ((char *)(v2)) + (v18 << 3);
            v23 = *(uint64_u *)(((char *)(v22)) + 20);
            v24 = *(float_u *)(((char *)(v22)) + 16);
            v25 = v_fmul32x4(v23, v23);
            v26 = (as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)) + f32_fma(v24, v24, as_f32((uint32_t)v25))) * v7;
            if (!(v26 >= v19) && !(0.0001f > as_f32(as_u32(f32_fma(-v21, v21, v26)) & 0x7fffffff))) goto continue_b13;
            v27 = v21 - f32_sqrt(v26);
            if (0.0f >= v27) {
                v28 = a2->f0x4_32;
                if (v28 >= a2->f0x0_32) {
                    a2->f0x8_32 = a2->f0x8_32 + 1;
                } else {
                    v29 = a2->f0x10_64 + ((uint64_t)v28 << 3);
                    *(uint32_u *)v29 = 1;
                    *(uint32_u *)(v29 + 4) = *(uint32_u *)(((char *)(a4)) + (v18 << 2));
                    a2->f0x4_32 = a2->f0x4_32 + 1;
                }
                v27 = 0.0f;
                v4 = v4 + 1;
            }
            *(float_u *)v20 = v27;
        continue_b13:
            v18 = v18 + 4;
            v6 = ((char *)(v6)) + 48;
        } while (v5 != v18);
    }
    return v4 != 0;
}

struct class_14667d4b0 *sub_1447ec280(void *a1, struct s_1447ec280_1 *a2, struct s_1447ec280_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11, *v15;
    uint64_t v3, v7, v12, v14, v18;
    struct class_14667d4b0 *v5;
    uint32_t v6, v9, v10, v13, v16, v17;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_1447ec2ac;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667d4b0 *)sub_144f97130(104);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
                v5->vt = ((struct class_14667d4b0_vtbl *)((void *)&g_14667d4b0));
            }
            *(ptr_u *)v4 = v5;
            goto L_b19;
        continue_1447ec2ac:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667d4b0 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
        v5->vt = ((struct class_14667d4b0_vtbl *)((void *)&g_14667d4b0));
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x8_64;
            if (v10 != 1) {
                memcpy(v8, v11, (uint64_t)v10 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v11;
            }
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b19:
    v13 = a3->f0x4_32;
    if (v13 != a3->f0x0_32) {
        v14 = v13;
        v15 = (void *)a3->f0x8_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v17 = a3->f0x4_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(a3->f0x8_64)), (uint64_t)v17 << 3);
        }
        v18 = a3->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a3->f0x8_64 = (uint64_t)v15;
        a3->f0x0_32 = v16;
        v14 = a3->f0x4_32;
    }
    a3->f0x4_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v5;
    return v5;
}

int8_t class_14667d4b0::vf6(uint128_t a2, struct s_1406b03a0_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = this->f0x60_64;
    v2 = this->f0x40_64;
    v3 = this->vt->vf17(this);
    v4 = (void *)this->f0x20_64;
    v5 = this->vt->vf2(this);
    return sub_1447ed320(a2, a3, (uint32_t)v5, v4, v3, v2, v1);
}

void class_14667d4b0::vf13(uint64_t a2, void *a3, struct s_1447dbe40_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a5;
    v2 = this->f0x60_64;
    v3 = this->f0x40_64;
    v4 = (void *)this->vt->vf17(this);
    v5 = this->vt->vf2(this);
    sub_1447ec5a0((uint32_t)v5, v4, a4, a3, v1, a2, ((uint64_t)(a3)), v1, a2, v3, v2);
    return;
}

void class_14667d4b0::vf15(uint64_t a2, void *a3)
{
    uint16_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            v5 = ((char *)(v4)) + 12;
            *(uint32_u *)v5 = *(uint32_u *)(((char *)(a3)) + ((int64_t)*(int32_u *)v5 << 2));
            v6 = ((char *)(v4)) + 28;
            *(uint32_u *)v6 = *(uint32_u *)(((char *)(a3)) + ((int64_t)*(int32_u *)v6 << 2));
            v3 = v3 + 48;
        } while ((uint64_t)((uint32_t)v1 << 4) * 3 != v3);
    }
    return;
}

void sub_1447ec5a0(int32_t a1, void *a2, struct s_1447ec5a0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v16, *v19, *v20, *v22, *v23, *v27, *v31, *v45, *v76, *v86,
        *v92, *v95, *v145, *v146, *v174, *v189, *v250, *v251, *v268, *v269;
    uint32_t v8, v14;
    uint8_t v9;
    float v10, v11, v12, v17, v18, v141, v143, v148, v242, v256, v257, v276, v277;
    int32_t v13, v288;
    uint64_t v15, v25, v26;
    uint128_t v21, v24, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v87, v88, v89, v90, v91, v93, v94, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v142, v144, v147, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v175,
        v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240,
        v241, v243, v244, v245, v246, v247, v248, v249, v252, v253, v254, v255, v258, v259, v260, v261,
        v262, v263, v264, v265, v266, v267, v270, v271, v272, v273, v274, v275, v278, v279, v280, v281,
        v282, v283, v284, v285, v286, v287;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = (void *)a10;
    v7 = (void *)a11;
    v8 = a3->f0x20_32;
    if (v8 == -1) {
        v9 = 1;
    } else {
        v9 = (v8 == 0) & a3->f0x24_8;
    }
    if (a1 >= 1) {
        v10 = a3->f0x14_f32;
        v11 = a3->f0x18_f32;
        v12 = a3->f0xc_f32;
        v13 = a3->f0x0_32;
        v14 = 0;
        do {
            v15 = 0;
            v16 = a2;
            v17 = 0.0f;
            do {
                v18 = *(float_u *)(((char *)(v6)) + v15);
                if (0.0f >= v18) goto continue_b15;
                v19 = ((char *)(v16)) + 12;
                v20 = ((char *)(v16)) + 8;
                v21 = *(uint32_u *)v20;
                v22 = ((char *)(v16)) + 28;
                v23 = ((char *)(v16)) + 24;
                v24 = *(uint32_u *)v23;
                v25 = (int64_t)*(int32_u *)v19 << 5;
                v26 = (int64_t)*(int32_u *)v22 << 5;
                v27 = ((char *)(v1)) + v25;
                v28 = *(uint128_t *)(((char *)(v27)) + 16);
                v29 = *(uint32_u *)(((char *)(v27)) + 28);
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = ((char *)(v2)) + v25;
                v32 = *(uint32_u *)(((char *)(v31)) + 4);
                v33 = v_fadd32x4(v28, v28);
                v34 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
                v35 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
                v36 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                v37 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
                v38 = v_fmuladd32x4(v35, v33, v_fmul32x4(v36, v30));
                v39 = v_fmuladd32x4(v_fneg32x4(v30), v37, v_fmul32x4(v34, v33));
                v40 = v_fmuladd32x4(v_fneg32x4(v37), v35, v_fneg32x4(v_fmuladd32x4(v34, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v41 = v_shuffle32x4(v39, v_shuffle32x4(v40, v38, 0, 5, 2, 3), 4, 5, 2, 3);
                v42 = *(uint32_u *)v16;
                v43 = v_shuffle32x4(v38, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3);
                v44 = v_shuffle32x4(v40, v_shuffle32x4(v38, v39, 0, 5, 2, 3), 4, 5, 2, 3);
                v45 = ((char *)(v16)) + 4;
                v46 = *(uint32_u *)v45;
                v47 = *(uint32_u *)v31;
                v48 = v_fmuladd32x4(v44, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
                v49 = *(uint32_u *)(((char *)(v31)) + 8);
                v50 = v_fmul32x4(0, v41);
                v51 = (uint32_t)v39;
                v52 = v_fmuladd32x4(v44, 0, v_fmuladd32x4(v43, 0, v_fmul32x4(v41, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
                v53 = v_fmuladd32x4(v44, 0, v_fmuladd32x4(v43, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v50));
                v54 = v_fmuladd32x4(v44, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(0, v43, v50));
                v55 = (uint32_t)v40;
                v56 = (uint32_t)v38;
                v57 = v_fmuladd32x4(v54, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
                v58 = v_fmuladd32x4(v54, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmuladd32x4(v53, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v38, v38, 1, 1, 5, 5))));
                v59 = v_fmuladd32x4(v54, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmul32x4(v52, v_shuffle32x4(v39, v39, 2, 2, 6, 6))));
                v60 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
                v61 = v_shuffle32x4(v48, v48, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                v62 = v_shuffle64x2(v48, v48, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000);
                v63 = v_shuffle32x4(v_shuffle32x4(v48, v48, -1, 6, -1, -1), v61, 0, 1, 4, 3);
                v64 = (uint32_t)v61;
                v65 = (uint32_t)v60;
                v66 = v_shuffle32x4(insert128(v_shuffle32x4(0, v62, 4, 1, 2, 3), (uint64_t)v48, 64, 64), v62, 0, 1, 2, 4);
                v67 = v_fmuladd32x4(v59, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmul32x4(0, v57)));
                v68 = (uint32_t)v62;
                v69 = (uint32_t)v48;
                v70 = v_fmuladd32x4(v59, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v58, 0, v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v57)));
                v71 = (uint32_t)v67;
                v72 = (uint32_t)v70;
                v73 = v_fmuladd32x4(0, v59, v_fmuladd32x4(v58, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v57, v_shuffle32x4(v48, v48, 1, 1, 5, 5))));
                v74 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v48, v48, 5, -1, -1, -1), v60, 0, 4, 2, 3), v48, 0, 1, 2, 5));
                v75 = (uint32_t)v73;
                v76 = ((char *)(v4)) + v26;
                v77 = *(uint128_t *)(((char *)(v76)) + 16);
                v78 = *(uint32_u *)(((char *)(v76)) + 28);
                v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                v80 = v_fadd32x4(v77, v77);
                v81 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
                v82 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
                v83 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
                v84 = v_shuffle32x4(v80, v80, 2, 0, 5, 7);
                v85 = v_fmuladd32x4(v_fneg32x4(v79), v84, v_fmul32x4(v81, v80));
                v86 = ((char *)(v16)) + 20;
                v87 = *(uint32_u *)v86;
                v88 = v_fmuladd32x4(v82, v80, v_fmul32x4(v83, v79));
                v89 = v_fmuladd32x4(v_fneg32x4(v84), v82, v_fneg32x4(v_fmuladd32x4(v81, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v90 = v_shuffle32x4(v89, v_shuffle32x4(v88, v85, 0, 5, 2, 3), 4, 5, 2, 3);
                v91 = v_shuffle32x4(v88, v_shuffle32x4(v85, v89, 0, 5, 2, 3), 4, 5, 2, 3);
                v92 = ((char *)(v16)) + 16;
                v93 = *(uint32_u *)v92;
                v94 = v_shuffle32x4(v85, v_shuffle32x4(v89, v88, 0, 5, 2, 3), 4, 5, 2, 3);
                v95 = ((char *)(v5)) + v26;
                v96 = *(uint32_u *)v95;
                v97 = *(uint32_u *)(((char *)(v95)) + 4);
                v98 = v_fmul32x4(0, v94);
                v99 = v_fmuladd32x4(v90, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v91, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v94, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
                v100 = (uint32_t)v85;
                v101 = *(uint32_u *)(((char *)(v95)) + 8);
                v102 = v_fmuladd32x4(v90, 0, v_fmuladd32x4(v91, 0, v_fmul32x4(v94, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
                v103 = v_fmuladd32x4(v90, 0, v_fmuladd32x4(v91, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v98));
                v104 = v_fmuladd32x4(v90, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(0, v91, v98));
                v105 = (uint32_t)v89;
                v106 = (uint32_t)v88;
                v107 = v_fmuladd32x4(v104, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v103, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmul32x4(v102, v_shuffle32x4(v105, v105, 0, 0, 0, 0))));
                v108 = v_fmuladd32x4(v104, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmuladd32x4(v103, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v102, v_shuffle32x4(v88, v88, 1, 1, 5, 5))));
                v109 = v_fmuladd32x4(v104, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmul32x4(v102, v_shuffle32x4(v85, v85, 2, 2, 6, 6))));
                v110 = v_shuffle32x4(v99, v99, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                v111 = v_shuffle64x2(v99, v99, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000);
                v112 = v_shuffle32x4(v_shuffle32x4(v48, v99, -1, 6, -1, -1), v110, 0, 1, 4, 3);
                v113 = (uint32_t)v110;
                v114 = v_fmuladd32x4(v109, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v108, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmul32x4(v107, 0)));
                v115 = (uint32_t)v111;
                v116 = v_shuffle32x4(insert128(v_shuffle32x4(0, v111, 4, 1, 2, 3), (uint64_t)v99, 64, 64), v111, 0, 1, 2, 4);
                v117 = v99 ^ u128(0x8000000080000000, 0x8000000080000000);
                v118 = (uint32_t)v117;
                v119 = (uint32_t)v99;
                v120 = v_fmuladd32x4(v109, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v108, 0, v_fmul32x4(v107, v_shuffle32x4(v115, v115, 0, 0, 0, 0))));
                v121 = (uint32_t)v114;
                v122 = v_fmuladd32x4(0, v109, v_fmuladd32x4(v108, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmul32x4(v107, v_shuffle32x4(v99, v99, 1, 1, 5, 5))));
                v123 = (uint32_t)v120;
                v124 = (uint32_t)v122;
                v125 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v48, v99, 5, -1, -1, -1), v117, 0, 4, 2, 3), v99, 0, 1, 2, 5));
                v126 = *(uint32_u *)(((char *)(v31)) + 12);
                v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
                v128 = v_fmul32x4(0x3f800000, v127);
                v129 = v_fsub32x4(v_fadd32x4(v48, *(uint128_u *)v27), v_fadd32x4(v99, *(uint128_u *)v76));
                v130 = v_fmul32x4(v127, 0x3f80000000000000);
                v131 = v_fmul32x4(v127, u128(0x3f800000, 0x0));
                v132 = v_fadd32x4(v_fmuladd32x4(v74, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v66, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v63)))), v131);
                v133 = v_fadd32x4(v_fmuladd32x4(v74, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v66, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v63)))), v130);
                v134 = *(uint32_u *)(((char *)(v95)) + 12);
                v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
                v136 = v_fadd32x4(v128, v_fmuladd32x4(v74, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v66, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v63)))));
                v137 = v_fmul32x4(v135, 0x3f80000000000000);
                v138 = v_fmul32x4(0x3f800000, v135);
                v139 = v_fmul32x4(v135, u128(0x3f800000, 0x0));
                v140 = v_fadd32x4(v139, v_fmuladd32x4(v125, v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v116, v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v112)))));
                v141 = *(float_u *)(((char *)(v16)) + 36);
                v142 = v_fadd32x4(v_fmuladd32x4(v125, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v116, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v112)))), v137);
                v143 = *(float_u *)(((char *)(v16)) + 32);
                v144 = v_fadd32x4(v_fmuladd32x4(v125, v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v116, v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v112)))), v138);
                v145 = ((char *)(v7)) + (v15 << 3);
                v146 = ((char *)(v145)) + 16;
                v147 = *(uint128_t *)v146;
                v148 = v143 * v11;
                if (!(v141 > 0.0f)) {
                    v149 = (uint128_t)as_u32(f32_max_x86(v148, 1.0000009e-18f));
                    v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
                    v151 = v_fmuladd32x4(v150, 0x3f80000000000000, v_fadd32x4(v133, v142));
                    v152 = v_fmuladd32x4(0x3f800000, v150, v_fadd32x4(v136, v144));
                    v153 = v_fmuladd32x4(v150, u128(0x3f800000, 0x0), v_fadd32x4(v140, v132));
                    v154 = v_shuffle32x4(v152, v152, 1, 2, 4, 7);
                    v155 = v_shuffle32x4(v151, v151, 2, 0, 5, 7);
                    v156 = v_shuffle32x4(v152, v152, 2, 0, 5, 7);
                    v157 = v_shuffle32x4(v151, v151, 1, 2, 4, 7);
                    v158 = v_shuffle32x4(v153, v153, 2, 0, 5, 7);
                    v159 = v_shuffle32x4(v153, v153, 1, 2, 4, 7);
                    v160 = v_fmuladd32x4(v_fneg32x4(v157), v156, v_fmul32x4(v154, v155));
                    v161 = v_fmuladd32x4(v_fneg32x4(v159), v155, v_fmul32x4(v158, v157));
                    v162 = v_fmuladd32x4(v_fneg32x4(v154), v158, v_fmul32x4(v159, v156));
                    v163 = v_shuffle32x4(v_fmul32x4(v160, v153), 0, 0, 1, 2, 7);
                    v164 = v_shuffle32x4(v161, v160, 0, 4, 1, 5);
                    v165 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                    v166 = v_shuffle32x4(v162, 0, 0, 4, 1, 5);
                    v167 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                    v168 = rcpps(v167);
                    v169 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v168, v167, u128(0xbf800000bf800000, 0xbf800000bf800000))), v168, v168);
                    v170 = v_fmuladd32x4(v_fneg32x4(v147), v_shuffle32x4((uint128_t)as_u32(v148), (uint128_t)as_u32(v148), 0, 0, 0, 0), v_fneg32x4(v129));
                    v171 = v_shuffle32x4(v164, v166, 0, 4, 1, 5);
                    v172 = v_fmul32x4(v169, v_shuffle32x4(v164, v166, 2, 6, 3, 7));
                    v173 = v_fmul32x4(v169, v_shuffle32x4(v_shuffle32x4(v161, v160, 2, 6, 3, 7), v_shuffle32x4(v162, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                } else {
                    if (v9 != 0) {
                        v174 = ((char *)(a4)) + ((int64_t)*(int32_u *)v19 << 5);
                        v175 = *(uint128_t *)(((char *)(v174)) + 16);
                        v176 = *(uint32_u *)(((char *)(v174)) + 28);
                        v177 = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
                        v178 = v_fadd32x4(v175, v175);
                        v179 = v_shuffle32x4(v175, v175, 1, 2, 4, 7);
                        v180 = v_shuffle32x4(v175, v175, 2, 0, 5, 7);
                        v181 = v_shuffle32x4(v178, v178, 1, 2, 4, 7);
                        v182 = v_shuffle32x4(v178, v178, 2, 0, 5, 7);
                        v183 = v_fmuladd32x4(v_fneg32x4(v177), v182, v_fmul32x4(v179, v178));
                        v184 = v_fmuladd32x4(v180, v178, v_fmul32x4(v181, v177));
                        v185 = v_fmuladd32x4(v_fneg32x4(v182), v180, v_fneg32x4(v_fmuladd32x4(v179, v181, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v186 = *(uint32_u *)v16;
                        v187 = *(uint32_u *)v45;
                        v188 = *(uint32_u *)v20;
                        v189 = ((char *)(v3)) + ((int64_t)*(int32_u *)v22 << 5);
                        v190 = *(uint128_t *)(((char *)(v189)) + 16);
                        v191 = *(uint32_u *)(((char *)(v189)) + 28);
                        v192 = v_shuffle32x4(v191, v191, 0, 0, 0, 0);
                        v193 = v_fadd32x4(v190, v190);
                        v194 = v_shuffle32x4(v190, v190, 1, 2, 4, 7);
                        v195 = v_shuffle32x4(v190, v190, 2, 0, 5, 7);
                        v196 = v_shuffle32x4(v193, v193, 1, 2, 4, 7);
                        v197 = v_shuffle32x4(v193, v193, 2, 0, 5, 7);
                        v198 = v_fmuladd32x4(v195, v193, v_fmul32x4(v196, v192));
                        v199 = v_fmuladd32x4(v_fneg32x4(v192), v197, v_fmul32x4(v194, v193));
                        v200 = v_fmuladd32x4(v_fneg32x4(v197), v195, v_fneg32x4(v_fmuladd32x4(v194, v196, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v201 = *(uint32_u *)v92;
                        v202 = *(uint32_u *)v86;
                        v203 = *(uint32_u *)v23;
                        *(uint128_t *)v145 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v185, v_shuffle32x4(v184, v183, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v184, v_shuffle32x4(v183, v185, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v183, v_shuffle32x4(v185, v184, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v186, v186, 0, 0, 0, 0), *(uint128_u *)v174))), v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v200, v_shuffle32x4(v198, v199, 0, 5, 2, 3), 4, 5, 2, 3)), v_shuffle32x4(v203, v203, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v198, v_shuffle32x4(v199, v200, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v_shuffle32x4(v199, v_shuffle32x4(v200, v198, 0, 5, 2, 3), 4, 5, 2, 3))))), *(uint128_u *)v189)), *(uint128_u *)v145, 0, 1, 2, 7);
                        *(float_u *)(((char *)(v145)) + 12) = v143 * v10 * v141;
                    }
                    v204 = *(uint32_u *)(((char *)(v145)) + 12);
                    v205 = v_shuffle32x4(v204, v204, 0, 0, 0, 0);
                    v206 = v_fadd32x4(v142, v133);
                    v207 = v_fadd32x4(v136, v144);
                    v208 = v_fadd32x4(v132, v140);
                    v209 = (uint128_t)as_u32(as_f32((uint32_t)v205) + 1.0f);
                    v210 = v_shuffle32x4(v209, v209, 0, 0, 0, 0);
                    v211 = (uint32_t)v207;
                    v212 = v_fmul32x4(v210, 0x3f800000);
                    v213 = v_fmul32x4(v210, 0x3f80000000000000);
                    v214 = (uint32_t)v206;
                    v215 = (uint32_t)v208;
                    v216 = v_fmul32x4(v210, u128(0x3f800000, 0x0));
                    v217 = (uint128_t)as_u32(f32_max_x86(v148, 1.0000009e-18f));
                    v218 = v_shuffle32x4(v217, v217, 0, 0, 0, 0);
                    v219 = v_fmuladd32x4(v218, u128(0x3f800000, 0x0), v_fmuladd32x4(v216, v_shuffle32x4(v208, v208, 2, 2, 6, 6), v_fmuladd32x4(v213, v_shuffle32x4(v208, v208, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v215, v215, 0, 0, 0, 0), v212))));
                    v220 = v_fmuladd32x4(v218, 0x3f80000000000000, v_fmuladd32x4(v216, v_shuffle32x4(v206, v206, 2, 2, 6, 6), v_fmuladd32x4(v213, v_shuffle32x4(v206, v206, 1, 1, 5, 5), v_fmul32x4(v212, v_shuffle32x4(v214, v214, 0, 0, 0, 0)))));
                    v221 = v_fmuladd32x4(0x3f800000, v218, v_fmuladd32x4(v216, v_shuffle32x4(v207, v207, 2, 2, 6, 6), v_fmuladd32x4(v213, v_shuffle32x4(v207, v207, 1, 1, 5, 5), v_fmul32x4(v212, v_shuffle32x4(v211, v211, 0, 0, 0, 0)))));
                    v222 = v_shuffle32x4(v219, v219, 2, 0, 5, 7);
                    v223 = v_shuffle32x4(v219, v219, 1, 2, 4, 7);
                    v224 = v_shuffle32x4(v221, v221, 1, 2, 4, 7);
                    v225 = v_shuffle32x4(v220, v220, 2, 0, 5, 7);
                    v226 = v_shuffle32x4(v221, v221, 2, 0, 5, 7);
                    v227 = v_shuffle32x4(v220, v220, 1, 2, 4, 7);
                    v228 = v_fmuladd32x4(v_fneg32x4(v227), v226, v_fmul32x4(v224, v225));
                    v229 = v_fmuladd32x4(v_fneg32x4(v223), v225, v_fmul32x4(v222, v227));
                    v230 = v_fmuladd32x4(v_fneg32x4(v224), v222, v_fmul32x4(v223, v226));
                    v231 = v_shuffle32x4(v229, v228, 0, 4, 1, 5);
                    v232 = v_shuffle32x4(v_fmul32x4(v228, v219), 0, 0, 1, 2, 7);
                    v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                    v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                    v235 = rcpps(v234);
                    v171 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v235, v234, u128(0xbf800000bf800000, 0xbf800000bf800000))), v235, v235);
                    v236 = v_shuffle32x4(v230, 0, 0, 4, 1, 5);
                    v170 = v_fmuladd32x4(v205, v_fsub32x4(*(uint128_t *)v145, v129), v_fneg32x4(v_fmuladd32x4(v147, v_shuffle32x4((uint128_t)as_u32(v148), (uint128_t)as_u32(v148), 0, 0, 0, 0), v129)));
                    v169 = v_shuffle32x4(v231, v236, 0, 4, 1, 5);
                    v172 = v_fmul32x4(v_shuffle32x4(v231, v236, 2, 6, 3, 7), v171);
                    v173 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v229, v228, 2, 6, 3, 7), v_shuffle32x4(v230, 0, 2, 6, 3, 7), 0, 4, 1, 5), v171);
                }
                v237 = (uint32_t)v170;
                v238 = v_fmuladd32x4(v173, v_shuffle32x4(v170, v170, 2, 2, 6, 6), v_fmuladd32x4(v172, v_shuffle32x4(v170, v170, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v171, v_shuffle32x4(v237, v237, 0, 0, 0, 0)), v169)));
                v239 = v_fadd32x4(v238, v147);
                v240 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
                v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                v242 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7))) * v11;
                if (v242 > v18 * v18) {
                    v243 = (uint128_t)as_u32(f32_sqrt(v242));
                    v244 = v_shuffle32x4(v243, v243, 0, 0, 0, 0);
                    v245 = rcpps(v244);
                    v239 = v_fmul32x4(v_fmul32x4(v239, v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v245, v244, u128(0xbf800000bf800000, 0xbf800000bf800000))), v245, v245));
                    v238 = v_fsub32x4(v239, v147);
                }
                v246 = (uint32_t)v238;
                v247 = v_shuffle32x4(v246, v246, 0, 0, 0, 0);
                v248 = v_shuffle32x4(v238, v238, 1, 1, 5, 5);
                v249 = v_shuffle32x4(v238, v238, 2, 2, 6, 6);
                v250 = ((char *)(v1)) + ((int64_t)*(int32_u *)v19 << 5);
                *(uint128_t *)v250 = v_fmuladd32x4(v249, v131, v_fmuladd32x4(v248, v130, v_fmuladd32x4(v247, v128, *(uint128_u *)v250)));
                v251 = ((char *)(v250)) + 16;
                v252 = *(uint128_t *)v251;
                v253 = v_fmuladd32x4(v249, v73, v_fmuladd32x4(v248, v70, v_fmul32x4(v247, v67)));
                v254 = v_shuffle32x4(v_fmul32x4(v253, v253), 0, 0, 1, 2, 7);
                v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                v256 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7))) * 0.0625f;
                v257 = 1.0f + v256;
                v258 = (uint128_t)as_u32(v257 + v257);
                v259 = v_shuffle32x4(v258, v258, 0, 0, 0, 0);
                v260 = rcpps(v259);
                v261 = (uint128_t)as_u32((1.0f - v256) / v257);
                v262 = v_fmul32x4(v253, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v260, v259, u128(0xbf800000bf800000, 0xbf800000bf800000))), v260, v260));
                v263 = (uint32_t)v262;
                v264 = v252 ^ u128(0x8000000080000000, 0x8000000080000000);
                v265 = v_shuffle32x4(v264, v252, 0, 5, 2, 7);
                v266 = v_shuffle32x4(v264, v252, 4, 1, 2, 7);
                *(uint128_t *)v251 = v_fmuladd32x4(v_shuffle32x4(v262, v262, 2, 2, 6, 6), v_shuffle32x4(v266, v266, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v262, v262, 1, 1, 5, 5), v_shuffle64x2(v252, v264, 1, 2), v_fmuladd32x4(v_shuffle32x4(v263, v263, 0, 0, 0, 0), v_shuffle32x4(v265, v265, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v261, v261, 0, 0, 0, 0), v252))));
                v267 = v_fneg32x4(v249);
                v268 = ((char *)(v4)) + ((int64_t)*(int32_u *)v22 << 5);
                *(uint128_t *)v268 = v_fadd32x4(v_fmuladd32x4(v267, v139, v_fneg32x4(v_fmuladd32x4(v248, v137, v_fmul32x4(v247, v138)))), *(uint128_u *)v268);
                v269 = ((char *)(v268)) + 16;
                v270 = *(uint128_t *)v269;
                v271 = v_fmuladd32x4(v267, v122, v_fneg32x4(v_fmuladd32x4(v248, v120, v_fmul32x4(v247, v114))));
                v272 = v270 ^ u128(0x8000000080000000, 0x8000000080000000);
                v273 = v_shuffle32x4(v272, v270, 0, 5, 2, 7);
                v274 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
                v275 = v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7));
                v276 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7))) * 0.0625f;
                v277 = 1.0f + v276;
                v278 = (uint128_t)as_u32(v277 + v277);
                v279 = v_shuffle32x4(v278, v278, 0, 0, 0, 0);
                v280 = rcpps(v279);
                v281 = (uint128_t)as_u32((1.0f - v276) / v277);
                v282 = v_fmul32x4(v271, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v280, v279, u128(0xbf800000bf800000, 0xbf800000bf800000))), v280, v280));
                v283 = (uint32_t)v282;
                v284 = v_shuffle32x4(v272, v270, 4, 1, 2, 7);
                *(uint128_t *)v269 = v_fmuladd32x4(v_shuffle32x4(v282, v282, 2, 2, 6, 6), v_shuffle32x4(v284, v284, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v282, v282, 1, 1, 5, 5), v_shuffle64x2(v270, v272, 1, 2), v_fmuladd32x4(v_shuffle32x4(v283, v283, 0, 0, 0, 0), v_shuffle32x4(v273, v273, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v281, v281, 0, 0, 0, 0), v270))));
                *(uint128_t *)v146 = v239;
                v285 = v_shuffle32x4(v_fmul32x4(v238, v238), 0, 0, 1, 2, 7);
                v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
                v287 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
                v17 = as_f32((uint32_t)v287) + v17;
            continue_b15:
                v15 = v15 + 4;
                v16 = ((char *)(v16)) + 48;
            } while ((uint64_t)(uint32_t)a1 << 2 != v15);
            v288 = v14 + 1;
            if (v288 >= v13) {
                return;
            }
            v14 = v288;
        } while (v17 > v12);
    }
    return;
}

int8_t sub_1447ed320(float a1, struct s_1447ed320_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v6, *v10, *v12, *v20, *v22;
    uint32_t v4, v28;
    uint64_t v5, v8, v18, v29;
    float v7, v9, v11, v14, v16, v17, v19, v21, v24, v26, v27;
    uint128_t v13, v15, v23, v25;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    if (a3 < 1) {
        v4 = 0;
    } else {
        v5 = (uint64_t)(uint32_t)a3 << 2;
        v6 = ((char *)(v3)) + 44;
        v7 = 1.0f / (a1 * a1);
        if (a2 == NULL) {
            v8 = 0;
            v4 = 0;
            for (;;) {
                v9 = *(float_u *)(((char *)(v6)) - 4);
                if (!(*(float_u *)v6 >= v9)) goto continue_b22;
                v10 = ((char *)(v1)) + v8;
                v11 = *(float_u *)v10;
                if (!(v11 > 0.0f)) goto continue_b22;
                v12 = ((char *)(v2)) + (v8 << 3);
                v13 = *(uint64_u *)(((char *)(v12)) + 20);
                v14 = *(float_u *)(((char *)(v12)) + 16);
                v15 = v_fmul32x4(v13, v13);
                v16 = (as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) + f32_fma(v14, v14, as_f32((uint32_t)v15))) * v7;
                if (v16 >= v9 || 0.0001f > as_f32(as_u32(f32_fma(-v11, v11, v16)) & 0x7fffffff)) {
                    v17 = v11 - f32_sqrt(v16);
                    *(float_u *)v10 = f32_max_x86(0.0f, v17);
                    v4 = v4 + 1 - !(0.0f >= v17);
                }
            continue_b22:
                v8 = v8 + 4;
                if (v5 == v8) {
                    return v4 != 0;
                }
                v6 = ((char *)(v6)) + 48;
            }
        }
        v18 = 0;
        v4 = 0;
        do {
            v19 = *(float_u *)(((char *)(v6)) - 4);
            if (!(*(float_u *)v6 >= v19)) goto continue_b13;
            v20 = ((char *)(v1)) + v18;
            v21 = *(float_u *)v20;
            if (!(v21 > 0.0f)) goto continue_b13;
            v22 = ((char *)(v2)) + (v18 << 3);
            v23 = *(uint64_u *)(((char *)(v22)) + 20);
            v24 = *(float_u *)(((char *)(v22)) + 16);
            v25 = v_fmul32x4(v23, v23);
            v26 = (as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)) + f32_fma(v24, v24, as_f32((uint32_t)v25))) * v7;
            if (!(v26 >= v19) && !(0.0001f > as_f32(as_u32(f32_fma(-v21, v21, v26)) & 0x7fffffff))) goto continue_b13;
            v27 = v21 - f32_sqrt(v26);
            if (0.0f >= v27) {
                v28 = a2->f0x4_32;
                if (v28 >= a2->f0x0_32) {
                    a2->f0x8_32 = a2->f0x8_32 + 1;
                } else {
                    v29 = a2->f0x10_64 + ((uint64_t)v28 << 3);
                    *(uint32_u *)v29 = 1;
                    *(uint32_u *)(v29 + 4) = *(uint32_u *)(((char *)(a4)) + (v18 << 2));
                    a2->f0x4_32 = a2->f0x4_32 + 1;
                }
                v27 = 0.0f;
                v4 = v4 + 1;
            }
            *(float_u *)v20 = v27;
        continue_b13:
            v18 = v18 + 4;
            v6 = ((char *)(v6)) + 48;
        } while (v5 != v18);
    }
    return v4 != 0;
}

struct class_14667d390 *sub_1447ed4f0(void *a1, struct s_1447ed4f0_1 *a2, struct s_1447ed4f0_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11, *v15;
    uint64_t v3, v7, v12, v14, v18;
    struct class_14667d390 *v5;
    uint32_t v6, v9, v10, v13, v16, v17;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_1447ed51c;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667d390 *)sub_144f97130(104);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
                v5->vt = ((struct class_14667d390_vtbl *)((void *)&g_14667d390));
            }
            *(ptr_u *)v4 = v5;
            goto L_b19;
        continue_1447ed51c:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667d390 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
        v5->vt = ((struct class_14667d390_vtbl *)((void *)&g_14667d390));
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x8_64;
            if (v10 != 1) {
                memcpy(v8, v11, (uint64_t)v10 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v11;
            }
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b19:
    v13 = a3->f0x4_32;
    if (v13 != a3->f0x0_32) {
        v14 = v13;
        v15 = (void *)a3->f0x8_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v17 = a3->f0x4_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(a3->f0x8_64)), (uint64_t)v17 << 3);
        }
        v18 = a3->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a3->f0x8_64 = (uint64_t)v15;
        a3->f0x0_32 = v16;
        v14 = a3->f0x4_32;
    }
    a3->f0x4_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v5;
    return v5;
}
