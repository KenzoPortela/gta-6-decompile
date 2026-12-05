#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b77eb0.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140253860.h"
#include "unsorted/1409cd730.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/1415f4bf0.h"
#include "unsorted/144d9a260.h"

int32_t sub_143b77eb0(struct s_143b77eb0_0 *a1, struct s_143b77eb0_1 *a2)
{
    uint32_t v1, v6;
    struct s_143b77eb0_32 *v2;
    uint64_t v3, v4, v5, v11, v12, v13;
    void *v7, *v10;
    struct s_143b77eb0_34 *v8;
    struct s_143b77eb0_33 *v9;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (struct s_143b77eb0_32 *)a2->f0x8_64;
            v3 = (uint64_t)v1 * 5;
        } else {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) goto L_b18;
            v2 = (struct s_143b77eb0_32 *)a2->f0x8_64;
            v3 = (uint64_t)v6 * 5;
        }
        v7 = (void *)v2 + (v3 << 3);
        v8 = (struct s_143b77eb0_34 *)(a1->f0x8_64 + 16);
        v9 = (void *)v2 + 16;
        for (;;) {
            v10 = (void *)v8 - 16;
            if ((uint64_t)v8 != 16) {
                *(uint128_u *)v10 = 0;
                sub_140c4eb90(v10, (void *)v9 - 16);
                *(uint128_u *)v8 = 0;
                sub_140c4eb90(v8, v9);
                v8->f0x10_32 = v9->f0x10_32;
            }
            if ((uint64_t)v9 + 24 != (uint64_t)v7) {
                v8 = (void *)v8 + 40;
                v9 = (void *)v9 + 40;
            } else {
                break;
            }
        }
        do {
            v2->f0x14_32 = 0;
            v11 = v2->f0x18_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v2->f0x10_32 = 0;
            v2->f0x18_64 = 0;
            v2->f0x4_32 = 0;
            v12 = v2->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v2->f0x0_32 = 0;
            v2->f0x8_64 = 0;
            v2 = (void *)v2 + 40;
        } while (v2 != v7);
    }
L_b18:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

int32_t sub_143b78040(struct s_143b78040_0 *a1, struct s_143b78040_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v7, v11, v12, v13;
    struct s_143b78040_32 *v6, *v9;
    struct s_140c4eb90_0 *v8;
    void *v10;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = v1;
        } else {
            v3 = a1->f0x8_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v4 = sub_144d9c140(8, (uint64_t)v1 << 5);
            a1->f0x8_64 = v4;
            if (v4 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v5 = a2->f0x4_32;
            if (v5 == 0) goto L_b17;
            v2 = v5;
        }
        v6 = (struct s_143b78040_32 *)a2->f0x8_64;
        v7 = (v2 << 5) + (uint64_t)v6;
        v8 = (struct s_140c4eb90_0 *)(a1->f0x8_64 + 16);
        v9 = v6;
        do {
            v10 = (void *)v8 - 16;
            if ((uint64_t)v8 != 16) {
                *(uint128_u *)v10 = 0;
                sub_140c4eb90(v10, v9);
                *(uint128_u *)v8 = 0;
                sub_140c4eb90(v8, (void *)v9 + 16);
            }
            v9 = (void *)v9 + 32;
            v8 = (void *)v8 + 32;
        } while ((uint64_t)v9 != v7);
        do {
            v6->f0x14_32 = 0;
            v11 = v6->f0x18_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v6->f0x10_32 = 0;
            v6->f0x18_64 = 0;
            v6->f0x4_32 = 0;
            v12 = v6->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v6->f0x0_32 = 0;
            v6->f0x8_64 = 0;
            v6 = (void *)v6 + 32;
        } while ((uint64_t)v6 != v7);
    }
L_b17:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

void sub_143b781b0(struct s_143b781b0_0 *a1, struct s_143b781b0_1 *a2)
{
    uint32_t v1, v9, v10, v11, v15, v23, v33;
    void *v2, *v3, *v5, *v7, *v8, *v17, *v18, *v19, *v20, *v21, *v22, *v25, *v26, *v28, *v30, *v31, *v32,
        *v35, *v36, *v38;
    uint64_t v4, v6, v12, v13, v16, v24, v27, v29, v34, v37, v39;
    uint128_t v14;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = v2;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b28;
                v6 = (uint64_t)v3 + 16 + v4 * 56;
                v7 = (void *)(v6 + 8);
                v8 = (void *)(v6 + 24);
                v9 = *(uint64_u *)v6;
                v10 = a1->f0x0_32;
                v11 = (v10 - 1) & (v9 >> 7);
                v12 = v10;
                do {
                    v13 = a1->f0x8_64 + (uint64_t)v11 * 912;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                    if (v15 == 0) goto continue_b27;
                    v16 = ctz32(v15);
                    *(uint8_t *)(v13 + v16) = (uint8_t)v9 & 0x7f;
                    v17 = (void *)(v13 + v16 * 56);
                    v18 = v17 + 24;
                    *(uint64_u *)(v17 + 16) = *(uint64_u *)v6;
                    *(uint128_u *)v18 = 0;
                    sub_143b77eb0(v18, v7);
                    v19 = v17 + 40;
                    *(uint128_u *)v19 = 0;
                    sub_143b78040(v19, v8);
                    *(uint128_u *)(v17 + 56) = *(uint128_u *)(v6 + 40);
                    *(uint8_t *)v5 = 128;
                    v20 = (void *)(v6 + 32);
                    v21 = *(ptr_u *)v20;
                    v22 = (void *)(v6 + 28);
                    v23 = *(uint32_u *)v22;
                    if (v23 != 0) {
                        v24 = 0;
                        do {
                            v25 = v21 + v24;
                            *(uint32_u *)(v25 + 20) = 0;
                            v26 = v25 + 24;
                            v27 = *(uint64_u *)v26;
                            if (v27 != 0) {
                                sub_144d9c130(v27);
                            }
                            *(uint32_u *)(v25 + 16) = 0;
                            *(uint64_u *)v26 = 0;
                            *(uint32_u *)(v25 + 4) = 0;
                            v28 = v25 + 8;
                            v29 = *(uint64_u *)v28;
                            if (v29 != 0) {
                                sub_144d9c130(v29);
                            }
                            *(uint32_u *)v25 = 0;
                            *(uint64_u *)v28 = 0;
                            v24 = v24 + 32;
                        } while ((uint64_t)v23 << 5 != v24);
                        v21 = *(ptr_u *)v20;
                    }
                    *(uint32_u *)v22 = 0;
                    if (v21 != NULL) {
                        sub_144d9c130(v21);
                    }
                    *(uint32_u *)v8 = 0;
                    *(uint64_u *)v20 = 0;
                    v30 = (void *)(v6 + 16);
                    v31 = *(ptr_u *)v30;
                    v32 = (void *)(v6 + 12);
                    v33 = *(uint32_u *)v32;
                    if (v33 != 0) {
                        v34 = 0;
                        do {
                            v35 = v31 + v34;
                            *(uint32_u *)(v35 + 20) = 0;
                            v36 = v35 + 24;
                            v37 = *(uint64_u *)v36;
                            if (v37 != 0) {
                                sub_144d9c130(v37);
                            }
                            *(uint32_u *)(v35 + 16) = 0;
                            *(uint64_u *)v36 = 0;
                            *(uint32_u *)(v35 + 4) = 0;
                            v38 = v35 + 8;
                            v39 = *(uint64_u *)v38;
                            if (v39 != 0) {
                                sub_144d9c130(v39);
                            }
                            *(uint32_u *)v35 = 0;
                            *(uint64_u *)v38 = 0;
                            v34 = v34 + 40;
                        } while (((uint64_t)v33 << 3) + ((uint64_t)v33 << 5) != v34);
                        v31 = *(ptr_u *)v30;
                    }
                    *(uint32_u *)v32 = 0;
                    if (v31 != NULL) {
                        sub_144d9c130(v31);
                    }
                    *(uint32_u *)v7 = 0;
                    *(uint64_u *)v30 = 0;
                    v12 = a1->f0x0_32;
                continue_b27:
                    v11 = (v11 + 1) & (uint32_t)(v12 - 1);
                } while ((uint16_t)v15 == 0);
            continue_b28:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 912;
        } while ((uint64_t)v3 != (uint64_t)v1 * 912 + (uint64_t)v2);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}
