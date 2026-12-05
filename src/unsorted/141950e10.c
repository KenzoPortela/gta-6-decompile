#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141950e10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140084350.h"
#include "unsorted/14025f410.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/14553a390.h"

void sub_141950e10(void)
{
    uint128_t v1, v4, v16, v17;
    int32_t v2;
    float v3, v18;
    uint64_t v5, v6;
    void *v7, *v8, *v13, *v14, *v24, *v25, *v26, *v29, *v30, *v31, *v34, *v37;
    uint32_t v9, v11, v12, v21, v22, v23, v27, v28, v32, v33, v35, v36;
    struct s_141950e10_32 *v10;
    struct s_141950e10_33 *v15;
    uint8_t v19;
    struct s_141950e10_34 *v20;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (*(uint8_t *)&g_14a210c78 == 1) {
        sub_1419511d0(); return;
    }
    sub_144f8c5c0(&local_88);
    ((void (*)(FD_ANYARGS))sub_141951100)(0, 1, 0,   &v1);
    v2 = *(uint32_u *)&g_148001e6c;
    if (v2 < 1) {
        return;
    }
    v3 = as_f32((uint32_t)v1) + 50.0f;
    v4 = local_88;
    v5 = (int64_t)v2 * 24 - 24;
    v6 = v2;
    for (;;) {
        v7 = *(ptr_u *)&g_148001e70;
        v8 = v7 + v5;
        v9 = *(uint32_u *)v8;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)&g_14abbe8c8;
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v13 = (void *)v10->f0x0_64;
                if (v13 != NULL) {
                    v14 = v13 + v11 * v10->f0x8_32;
                    v15 = (struct s_141950e10_33 *)sub_144f855e0(*(uint32_u *)(v14 + 156));
                    if (v15 == NULL || v15->f0x1e0_8 == 11) {
                        if ((uint8_t)sub_141951140(v14) == 0) {
                            local_a8 = *(uint128_t *)(v14 + 112);
                            sub_144dc3790(&local_a8, &local_98);
                            v16 = v_fsub32x4(local_98, v4);
                            v17 = v_fmul32x4(v16, v16);
                            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                            if (v3 * v3 > v18) goto continue_b11;
                            if (422500.0f > v18) {
                                v19 = *(uint8_t *)(v14 + 48);
                                v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
                                v21 = (uint32_t)(((uint64_t)v14 - v20->f0x0_64) / v20->f0x8_32) << 2;
                                if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v19 << 4)) + ((uint64_t)(v21 >> 5) << 2)) >> (v21 & 0x1f)) & 1) goto continue_b11;
                            }
                            sub_1409ea7e0(v14);
                            v22 = *(uint32_u *)&g_148001e6c;
                            if (v6 == v22) {
                                v23 = v22;
                                goto L_b15;
                            }
                            v24 = *(ptr_u *)&g_148001e70;
                            v25 = v24 + (uint64_t)(v22 - 1) * 24;
                            v26 = v24 + v5;
                            *(uint64_u *)(v26 + 16) = *(uint64_u *)(v25 + 16);
                            *(uint128_u *)v26 = *(uint128_u *)v25;
                            v23 = *(uint32_u *)&g_148001e6c;
                            goto L_b15;
                        }
                        v27 = *(uint32_u *)&g_148001e6c;
                        if (v6 == v27) {
                            v28 = v27;
                            *(uint32_u *)&g_148001e6c = v28 - 1;
                            goto continue_b11;
                        }
                        v29 = *(ptr_u *)&g_148001e70;
                        v30 = v29 + (uint64_t)(v27 - 1) * 24;
                        v31 = v29 + v5;
                        *(uint64_u *)(v31 + 16) = *(uint64_u *)(v30 + 16);
                        *(uint128_u *)v31 = *(uint128_u *)v30;
                        v32 = *(uint32_u *)&g_148001e6c;
                    } else {
                        v33 = *(uint32_u *)&g_148001e6c;
                        if (v6 != v33) {
                            v34 = v7 + (uint64_t)(v33 - 1) * 24;
                            *(uint64_u *)(v8 + 16) = *(uint64_u *)(v34 + 16);
                            *(uint128_u *)v8 = *(uint128_u *)v34;
                            v35 = *(uint32_u *)&g_148001e6c;
                            *(uint32_u *)&g_148001e6c = v35 - 1;
                            goto continue_b11;
                        }
                        v32 = v33;
                    }
                    *(uint32_u *)&g_148001e6c = v32 - 1;
                    goto continue_b11;
                }
            }
        }
        v36 = *(uint32_u *)&g_148001e6c;
        if (v6 != v36) {
            v37 = v7 + (uint64_t)(v36 - 1) * 24;
            *(uint64_u *)(v8 + 16) = *(uint64_u *)(v37 + 16);
            *(uint128_u *)v8 = *(uint128_u *)v37;
            v23 = *(uint32_u *)&g_148001e6c;
        } else {
            v23 = v36;
        }
    L_b15:
        *(uint32_u *)&g_148001e6c = v23 - 1;
        sub_14553a390(*(uint64_u *)(v8 + 8));
    continue_b11:
        if (v6 > 1) {
            v5 = v5 - 24;
            v6 = v6 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_141951100(uint8_t a1, uint8_t a2, uint8_t a3)
{
    return;
}

int8_t sub_141951140(struct s_141951140_0 *a1)
{
    struct s_141951140_32 *v1;
    struct s_141951140_33 *v2;
    uint32_t v3;
    uint8_t v4;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = (struct s_141951140_32 *)sub_144eb34d0(a1->f0x9c_32);
    if (v1 == NULL || (v1->f0x10_8 & 2) == 0) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        local_2c = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        *(ptr_u *)local_28 = &local_2c;
        *(ptr_u *)&local_28[8] = (void *)sub_14311b0b0;
        *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_28);
        v4 = 1;
    } else {
        v4 = 0;
    }
    return v4;
}

void sub_1419511d0(void)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v4, *v9, *v10;
    uint64_t v3;
    struct s_1419511d0_32 *v6;
    struct s_1419511d0_33 *v11;

    v1 = *(uint32_u *)&g_148001e6c;
    if (v1 == 0) {
        *(uint32_u *)&g_148001e6c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_148001e70;
    v3 = 0;
    for (;;) {
        v4 = v2 + v3;
        v5 = *(uint32_u *)v4;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    v10 = v9 + v7 * v6->f0x8_32;
                    v11 = (struct s_1419511d0_33 *)sub_144f855e0(*(uint32_u *)(v10 + 156));
                    if (v11 == NULL || v11->f0x1e0_8 == 11) {
                        if ((uint8_t)sub_141951140(v10) == 0) {
                            sub_1409ea7e0(v10);
                            sub_14553a390(*(uint64_u *)(v4 + 8));
                        }
                    }
                }
            }
        }
        v3 = v3 + 24;
        if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) == v3) break;
    }
    *(uint32_u *)&g_148001e6c = 0;
    return;
}
