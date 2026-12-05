#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cb96f0.h"
#include "unsorted/140007de0.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/14019c160.h"
#include "unsorted/141483450.h"
#include "unsorted/1414b96f0.h"
#include "unsorted/141914fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b25490.h"

int8_t sub_142cb96f0(uint64_t a1, void *a2)
{
    sub_142cb9960(a2);
    return 1;
}

void sub_142cb9710(uint64_t a1, void *a2)
{
    sub_142cb9720(a2); return;
}

void sub_142cb9720(void *a1)
{
    uint64_t v1, v4, v14, v16, v17;
    uint16_t v2, v5, v15;
    struct s_142cb9720_32 *v3;
    int32_t v6, v13;
    void *v7, *v10, *v12;
    uint32_t v8, v9, v11;
    uint8_t local_b8[12];
    uint8_t local_a8[128];

    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[8] = 0;
    sub_141483450(local_a8);
    v1 = sub_145b25490(a1, local_b8);
    v2 = *(uint16_u *)&local_b8[8];
    if (((v2 != 0) & (uint8_t)v1) == 1) {
        v3 = *(ptr_u *)&g_147c2ecf8;
        v4 = 0;
        v5 = v2;
        do {
            v6 = (uint32_t)sub_142cb9880(*(uint32_u *)(*(uint64_u *)local_b8 + (v4 << 7)));
            if (v6 < 0) goto continue_b8;
            v7 = (void *)v3->f0x0_64;
            v8 = (uint32_t)v6 & 0xffff;
            v9 = v3->f0x8_32 - 1;
            v10 = v7 + (v8 << 7);
            v3->f0x8_16 = v9;
            v11 = v9 & 0xffff;
            v12 = v7 + (v11 << 7);
            *(v256_u *)v10 = *(v256_u *)v12;
            if (v8 != v11) {
                v13 = *(uint32_u *)(v12 + 96);
                *(uint32_u *)(v10 + 96) = v13;
                if (v13 != 0) {
                    v14 = 0;
                    do {
                        *(uint64_u *)(v10 + v14 + 32) = *(uint64_u *)(v12 + v14 + 32);
                        v14 = v14 + 8;
                    } while ((uint64_t)((int64_t)v13 << 3) != v14);
                }
            }
            *(uint16_u *)(v10 + 120) = *(uint16_u *)(v12 + 120);
            *(uint128_u *)(v10 + 104) = *(uint128_u *)(v12 + 104);
            v5 = *(uint16_u *)&local_b8[8];
        continue_b8:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    sub_142cb98c0(local_a8);
    v15 = *(uint16_u *)&local_b8[10];
    if (v15 == 0) {
        return;
    }
    v16 = *(uint64_u *)local_b8;
    v17 = 0;
    do {
        sub_142cb98c0(v16 + v17);
        v17 = v17 + 128;
    } while ((uint32_t)v15 << 7 != v17);
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    return;
}

int32_t sub_142cb9880(uint32_t a1)
{
    struct s_142cb9880_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_147c2ecf8;
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = 0;
    while (*(uint32_u *)v3 != a1) {
        v4 = v4 + 1;
        if (v2 == v4) {
            return 0xffffffff;
        }
        v3 = v3 + 128;
    }
    return v4;
}

void sub_142cb98c0(struct s_142cb98c0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_142cb9910_0 *v3;

    v1 = a1->f0x60_32;
    if (v1 < 1) {
        a1->f0x60_32 = 0;
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 32);
        if (v3 != NULL) {
            sub_142cb9910(v3);
            sub_144d9c130(v3);
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    a1->f0x60_32 = 0;
    return;
}

void sub_142cb9910(struct s_142cb9910_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x8_64 = 0;
    }
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x0_64 = 0;
    }
    return;
}

void sub_142cb9960(void *a1)
{
    uint16_t v1, v3, v9, v21, v28;
    uint64_t v2, v4, v5, v11, v17, v18, v20, v23, v24, v27, v29, v30;
    void *v6, *v7, *v10, *v25;
    struct s_142cb9960_32 *v8;
    uint32_t v12;
    struct s_142cb9960_33 *v13, *v15;
    struct s_142cb9960_34 *v14;
    int32_t v16, v26;
    struct s_141483450_0 *v19;
    struct s_142cb98c0_0 *v22;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_dc;
    uint8_t local_d8[8];
    uint8_t local_d0[12];
    uint8_t local_c0[128];

    *(uint64_u *)local_d0 = 0;
    *(uint32_u *)&local_d0[8] = 0;
    sub_141483450(local_c0);
    if ((uint8_t)sub_145b25490(a1, local_d0) != 0) {
        v1 = *(uint16_u *)&local_d0[8];
        if (v1 != 0) {
            *(uint64_u *)local_d8 = v1;
            v2 = 0;
            v3 = v1;
            v4 = v1;
            v5 = 32;
            do {
                v6 = *(ptr_u *)local_d0;
                v7 = v6 + (v2 << 7);
                if ((int32_t)sub_142cb9880(*(uint32_u *)v7) > -1) goto continue_b32;
                v8 = *(ptr_u *)&g_147c2ecf8;
                v9 = v8->f0x8_16;
                v10 = (void *)v8->f0x0_64;
                if (v9 != v8->f0xa_16) {
                    v11 = v9;
                } else {
                    local_e8 = (uint64_t)v10;
                    v12 = (uint16_t)((uint32_t)v4 - (uint32_t)v2) + (uint32_t)v9;
                    local_dc = v12;
                    if (v12 == 0) {
                        local_f0 = 0;
                    } else {
                        local_f0 = sub_144d9c140(8, v12 << 7);
                    }
                    if (v9 != 0) {
                        v13 = (struct s_142cb9960_33 *)local_e8;
                        v14 = (struct s_142cb9960_34 *)local_f0;
                        v15 = v13;
                        do {
                            if (v14 == NULL) goto continue_b15;
                            *(v256_u *)v14 = *(v256_u *)v15;
                            v16 = v15->f0x60_32;
                            v14->f0x60_32 = v16;
                            if (v16 != 0) {
                                v17 = 0;
                                do {
                                    *(uint64_u *)((void *)v14 + v17 + 32) = *(uint64_u *)((void *)v15 + v17 + 32);
                                    v17 = v17 + 8;
                                } while ((uint64_t)((int64_t)v16 << 3) != v17);
                            }
                            v14->f0x78_16 = v15->f0x78_16;
                            *(uint128_u *)((void *)v14 + 104) = *(uint128_u *)((void *)v15 + 104);
                        continue_b15:
                            v15 = (void *)v15 + 128;
                            v14 = (void *)v14 + 128;
                        } while ((uint64_t)v15 != ((uint32_t)v9 << 7) + (uint64_t)v13);
                    }
                    if (*(uint16_u *)local_d8 != (uint16_t)v2) {
                        v18 = (uint32_t)v9 << 7;
                        v19 = (struct s_141483450_0 *)(local_f0 + v18);
                        v20 = ((v9 + (uint32_t)v3) << 7) - v18;
                        do {
                            if (v19 != NULL) {
                                sub_141483450(v19);
                            }
                            v19 = (void *)v19 + 128;
                            v20 = v20 - 128;
                        } while (v20 != 0);
                    }
                    v21 = v8->f0xa_16;
                    if (v21 != 0) {
                        v22 = (struct s_142cb98c0_0 *)local_e8;
                        v23 = (uint32_t)v21 << 7;
                        do {
                            sub_142cb98c0(v22);
                            v22 = (void *)v22 + 128;
                            v23 = v23 - 128;
                        } while (v23 != 0);
                    }
                    v24 = local_e8;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    v10 = (void *)local_f0;
                    v4 = *(uint64_u *)local_d8;
                    v8->f0xa_16 = local_dc;
                    v8->f0x0_64 = (uint64_t)v10;
                    v11 = v8->f0x8_16;
                }
                v8->f0x8_16 = v11 + 1;
                v25 = v10 + ((uint32_t)(uint16_t)v11 << 7);
                *(v256_u *)v25 = *(v256_u *)v7;
                if (v25 != v7) {
                    v26 = *(uint32_u *)(v7 + 96);
                    *(uint32_u *)(v25 + 96) = v26;
                    if (v26 != 0) {
                        v27 = 0;
                        do {
                            *(uint64_u *)(v25 + v27 + 32) = *(uint64_u *)(v6 + v5 + v27);
                            v27 = v27 + 8;
                        } while ((uint64_t)((int64_t)v26 << 3) != v27);
                    }
                }
                *(uint16_u *)(v25 + 120) = *(uint16_u *)(v7 + 120);
                *(uint128_u *)(v25 + 104) = *(uint128_u *)(v7 + 104);
            continue_b32:
                v2 = v2 + 1;
                v3 = (uint32_t)v3 - 1;
                v5 = v5 + 128;
            } while (v2 != v4);
        }
    }
    sub_142cb98c0(local_c0);
    v28 = *(uint16_u *)&local_d0[10];
    if (v28 == 0) {
        return;
    }
    v29 = *(uint64_u *)local_d0;
    v30 = 0;
    do {
        sub_142cb98c0(v29 + v30);
        v30 = v30 + 128;
    } while ((uint32_t)v28 << 7 != v30);
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    return;
}
