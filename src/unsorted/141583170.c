#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141583170.h"
#include "unsorted/1401808c0.h"
#include "unsorted/14076b190.h"
#include "unsorted/140eca500.h"
#include "unsorted/1415835a0.h"
#include "unsorted/144d9a260.h"

void sub_141583170(struct s_141583170_0 *a1)
{
    uint16_t v1, v2, v3, v8, v9, v15, v16;
    struct s_141583170_32 *v4;
    struct s_141583170_33 *v5, *v6, *v37;
    uint128_t v7, v28;
    struct s_141583170_34 *v10, *v17;
    uint64_t v11, v14, v18, v19, v22, v25, v26, v27, v32, v34;
    void *v12, *v13, *v20, *v24, *v29, *v31, *v33, *v35;
    struct s_141583170_35 *v21;
    uint32_t v23, v30;
    v256_t v36;

    v1 = *(uint16_u *)&g_14a9d7550;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(ptr_u *)&g_14a9d7548;
    } else {
        *(uint16_u *)&g_14a9d7550 = v2;
        *(uint16_u *)&g_14a9d7552 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d7548 = 0;
            return;
        }
        v4 = (struct s_141583170_32 *)sub_141583510(v2);
        *(ptr_u *)&g_14a9d7548 = v4;
        v3 = *(uint16_u *)&g_14a9d7550;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (struct s_141583170_33 *)a1->f0x0_64;
    v6 = v5;
    do {
        v4->f0x0_8 = v6->f0x0_8;
        if ((void *)v4 == v6) {
            v7 = *(uint128_u *)((void *)v6 + 24);
            *(uint128_u *)((void *)v4 + 37) = *(uint128_u *)((void *)v6 + 37);
            *(uint128_u *)((void *)v4 + 24) = v7;
        } else {
            v8 = v4->f0x10_16;
            if (v8 != v6->f0x10_16) {
                v9 = v4->f0x12_16;
                if (v9 != 0) {
                    v10 = (struct s_141583170_34 *)v4->f0x8_64;
                    v11 = 0;
                    do {
                        v12 = (void *)v10 + v11;
                        *(uint32_u *)(v12 + 12) = 0;
                        v13 = v12 + 16;
                        v14 = *(uint64_u *)v13;
                        if (v14 != 0) {
                            sub_144d9c130(v14);
                        }
                        *(uint32_u *)(v12 + 8) = 0;
                        *(uint64_u *)v13 = 0;
                        v11 = v11 + 24;
                    } while ((uint64_t)((uint32_t)v9 << 3) * 3 != v11);
                    if (v10 != NULL) {
                        sub_144d9c130(v10);
                    }
                }
                v15 = v6->f0x10_16;
                if (v4->f0x10_16 == v15) {
                    v16 = v15;
                    v17 = (struct s_141583170_34 *)v4->f0x8_64;
                } else {
                    v4->f0x10_16 = v15;
                    v4->f0x12_16 = v15;
                    if (v15 == 0) {
                        v4->f0x8_64 = 0;
                        goto L_b19;
                    }
                    v18 = (uint64_t)((uint32_t)v15 << 3) * 3;
                    v17 = (struct s_141583170_34 *)sub_144d9c140(8, v18);
                    v19 = 0;
                    do {
                        v20 = (void *)v17 + v19;
                        if (v20 != NULL) {
                            *(uint32_u *)v20 = 0;
                            *(uint128_u *)(v20 + 8) = 0;
                        }
                        v19 = v19 + 24;
                    } while (v18 != v19);
                    v4->f0x8_64 = (uint64_t)v17;
                    v16 = v4->f0x10_16;
                }
            } else {
                v16 = v8;
                v17 = (struct s_141583170_34 *)v4->f0x8_64;
            }
            if (v16 != 0) {
                v21 = (struct s_141583170_35 *)v6->f0x8_64;
                v22 = (uint64_t)((uint32_t)v16 << 3) * 3;
                do {
                    v17->f0x0_32 = v21->f0x0_32;
                    if ((void *)v21 == v17) goto continue_b18;
                    v17->f0xc_32 = 0;
                    v23 = v21->f0xc_32;
                    if (v23 == 0) goto continue_b18;
                    v24 = (void *)v21->f0x10_64;
                    v25 = (uint64_t)v23 << 2;
                    if (v17->f0x8_32 < v23) {
                        v26 = v17->f0x10_64;
                        if (v26 != 0) {
                            sub_144d9c130(v26);
                        }
                        v17->f0x10_64 = 0;
                        v17->f0x8_32 = 0;
                        v27 = sub_144d9c140(4, v25);
                        v17->f0x10_64 = v27;
                        if (v27 == 0) {
                            __trap("bp");
                        }
                        v17->f0x8_32 = v23;
                    }
                    memcpy(v17->f0x10_64, v24, v25);
                    v17->f0xc_32 = v23;
                continue_b18:
                    v21 = (void *)v21 + 24;
                    v17 = (void *)v17 + 24;
                    v22 = v22 - 24;
                } while (v22 != 0);
            }
        L_b19:
            v28 = *(uint128_u *)((void *)v6 + 24);
            *(uint128_u *)((void *)v4 + 37) = *(uint128_u *)((void *)v6 + 37);
            *(uint128_u *)((void *)v4 + 24) = v28;
            v29 = (void *)v4->f0x40_64;
            v4->f0x3c_32 = 0;
            v30 = v6->f0x3c_32;
            if (v30 == 0) goto continue_b29;
            v31 = (void *)v6->f0x40_64;
            if (v4->f0x38_32 < v30) {
                if (v29 != NULL) {
                    sub_144d9c130(v29);
                }
                v4->f0x40_64 = 0;
                v4->f0x38_32 = 0;
                v29 = (void *)sub_144d9c140(16, (uint64_t)v30 << 7);
                v4->f0x40_64 = (uint64_t)v29;
                if (v29 == NULL) {
                    __trap("bp");
                }
                v4->f0x38_32 = v30;
            }
            v32 = 0;
            do {
                v33 = v29 + v32;
                if (v33 != NULL) {
                    v34 = (uint64_t)v31 + 48 + v32;
                    *(uint32_u *)(v33 + 16) = *(uint32_u *)(v34 - 32);
                    *(uint128_t *)v33 = *(uint128_t *)(v34 - 48);
                    v35 = v33 + 24;
                    *(uint64_u *)v35 = 0;
                    *(uint64_u *)v35 = *(uint64_u *)(v34 - 24);
                    *(uint8_t *)(v33 + 32) = *(uint8_t *)(v34 - 16);
                    *(uint8_t *)(v33 + 33) = *(uint8_t *)(v34 - 15);
                    v36 = *(v256_u *)(v34 + 32);
                    *(v256_u *)(v33 + 48) = *(v256_u *)v34;
                    *(v256_u *)(v33 + 80) = v36;
                    *(uint64_u *)(v33 + 112) = *(uint64_u *)(v34 + 64);
                }
                v32 = v32 + 128;
            } while ((uint64_t)v30 << 7 != v32);
            v4->f0x3c_32 = v30;
        }
    continue_b29:
        v4->f0x50_8 = v6->f0x50_8;
        v37 = (void *)v6 + 88;
        v4->f0x48_64 = v6->f0x48_64;
        v6 = v37;
        v4 = (void *)v4 + 88;
    } while ((uint64_t)v6 != (uint64_t)v3 * 88 + (uint64_t)v5);
    return;
}

void *sub_141583510(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 88;
        v2 = (void *)sub_144d9c140(8, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                *(uint64_u *)(v4 + 8) = 0;
                *(uint32_u *)(v4 + 16) = 0;
                *(uint8_t *)v4 = 1;
                *(uint128_u *)(v4 + 56) = 0;
                *(uint64_u *)(v4 + 72) = 0xffffffff00000000;
                sub_1415835a0(v4);
            }
            v3 = v3 + 88;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}
