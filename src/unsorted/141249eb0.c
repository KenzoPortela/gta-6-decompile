#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141249eb0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140e067c0.h"
#include "unsorted/144d9a260.h"

void sub_141249eb0(struct s_141249eb0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    float v1, v8;
    uint16_t v2, v9, v15;
    void *v3, *v7, *v12, *v14, *v22, *v23;
    uint64_t v4, v5, v6, v10, v11, v13, v19, v20, v21;
    uint32_t v16, v24;
    int64_t v17, v18;
    uint8_t local_78[32];

    v1 = as_f32((uint32_t)*(uint128_t *)a2);
    v2 = a1->f0x8_16;
    v3 = (void *)a1->f0x0_64;
    if (v2 != 0) {
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = v4 << 5;
            v7 = v3 + v6;
            v8 = as_f32((uint32_t)*(uint128_t *)v7);
            if (v8 == v1) {
                if (a4 != 1) {
                    return;
                }
                *(uint128_t *)(v7 + 16) = *(uint128_t *)a3;
                sub_14124a160(a1->f0x0_64, a1->f0x8_16); return;
            }
            if (v8 >= v1) {
                sub_14002fc10(local_78);
                if (v2 == a1->f0xa_16) {
                    v9 = v2 + 16;
                    a1->f0xa_16 = v9;
                    v10 = sub_14124a1b0(v9);
                    v11 = (int32_t)v4;
                    if (v4 != 0) {
                        v12 = (void *)a1->f0x0_64;
                        v13 = 0;
                        for (;;) {
                            *(v256_u *)(v10 + v13) = *(v256_u *)(v12 + v13);
                            v13 = v13 + 32;
                            if (v5 == v13) break;
                        }
                    }
                    *(v256_u *)(v10 + (v11 << 5)) = *(v256_u *)local_78;
                    v14 = (void *)a1->f0x0_64;
                    v15 = a1->f0x8_16;
                    if (v11 != v15) {
                        do {
                            *(v256_u *)(v10 + 32 + v5) = *(v256_u *)(v14 + v5);
                            v5 = v5 + 32;
                        } while ((uint32_t)v15 << 5 != v5);
                        v14 = (void *)a1->f0x0_64;
                    }
                    if (v14 != NULL) {
                        sub_144d9c130(v14);
                    }
                    a1->f0x0_64 = v10;
                    a1->f0x8_16 = a1->f0x8_16 + 1;
                } else {
                    if (v4 >= v2) {
                        v16 = v2;
                        v17 = (uint32_t)v4;
                    } else {
                        v17 = (int32_t)v4;
                        v18 = v2;
                        v19 = (uint32_t)v2 << 5;
                        do {
                            v18 = v18 - 1;
                            v20 = a1->f0x0_64 + v19;
                            *(v256_u *)v20 = *(v256_u *)(v20 - 32);
                            v19 = v19 - 32;
                        } while (v18 > v17);
                        v16 = a1->f0x8_16;
                        v3 = (void *)a1->f0x0_64;
                    }
                    a1->f0x8_16 = v16 + 1;
                    *(v256_u *)(v3 + (v17 << 5)) = *(v256_u *)local_78;
                    v10 = a1->f0x0_64;
                }
                if (v10 == 0) {
                    v21 = a1->f0x8_16;
                    v3 = NULL;
                    break;
                }
                v22 = (void *)(v10 + v6);
                goto L_b9;
            }
            v4 = v4 + 1;
            if (v4 == v2) {
                v21 = v2;
                break;
            }
            v5 = v5 + 32;
        }
    } else {
        v21 = 0;
    }
    sub_14002fc10(local_78);
    if ((uint16_t)v21 != a1->f0xa_16) {
        v23 = v3;
    } else {
        v24 = (uint64_t)(uint16_t)v21 + 1;
        v23 = (void *)sub_144d9c140(16, v24 << 5);
        if ((uint16_t)v21 != 0) {
            memcpy(v23, v3, (uint32_t)(uint16_t)v21 << 5);
        }
        if (v23 != NULL) {
            sub_14002fc10(v23 + ((uint32_t)(uint16_t)v21 << 5));
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        a1->f0xa_16 = v24;
        a1->f0x0_64 = (uint64_t)v23;
        v21 = a1->f0x8_16;
    }
    a1->f0x8_16 = v21 + 1;
    *(v256_u *)(v23 + ((uint32_t)(uint16_t)v21 << 5)) = *(v256_u *)local_78;
    v22 = (void *)(a1->f0x0_64 + ((uint32_t)a1->f0x8_16 << 5) - 32);
L_b9:
    *(float_u *)v22 = v1;
    *(uint128_t *)(v22 + 16) = *(uint128_t *)a3;
    sub_14124a160(a1->f0x0_64, a1->f0x8_16);
    return;
}

void sub_14124a160(void *a1, uint16_t a2)
{
    uint64_t v1;
    void *v2;
    float v3;

    if (a2 > 1) {
        v1 = 32;
        do {
            v2 = a1 + v1;
            v3 = *(float_u *)v2 - *(float_u *)(v2 - 32);
            *(uint32_u *)(v2 + 4) = (uint32_t)~(int32_t)-(int32_t)(v3 == 0.0f) & as_u32(1.0f / v3);
            v1 = v1 + 32;
        } while ((uint32_t)a2 << 5 != v1);
    }
    return;
}

void *sub_14124a1b0(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 5;
        v2 = (void *)sub_144d9c140(16, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                sub_14002fc10(v4);
            }
            v3 = v3 + 32;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}
