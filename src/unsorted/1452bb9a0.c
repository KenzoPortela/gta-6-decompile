#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452bb9a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400fba90.h"
#include "unsorted/140253860.h"
#include "unsorted/1404b1ec0.h"
#include "unsorted/1404b1f10.h"
#include "unsorted/140a76730.h"
#include "unsorted/14102a1d0.h"
#include "unsorted/1426ef8c0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f1fc60.h"
#include "unsorted/144f97bf0.h"
#include "unsorted/144f98280.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1452bbdc0.h"

void *sub_1452bb9a0(struct s_1452bb9a0_0 *a1, uint64_t a2)
{
    void *v1, *v2;
    int32_t v3, v8, v12;
    int64_t v4, v16;
    uint32_t v5, v7;
    struct s_1452bb9a0_33 *v6;
    struct s_1452bb9a0_32 *v9;
    uint64_t v10, v11, v13, v14, v15, v17, v18, v19;
    uint8_t local_118[44];
    uint8_t local_ec[12];
    uint8_t local_dc[4];
    uint128_t local_d8;
    uint8_t local_c8[132];

    v1 = (void *)a1 + 336;
    sub_140004b40(v1);
    sub_144e089a0(local_ec);
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)(a1->f0x170_64 + 156)) == 0) {
        v2 = NULL;
        sub_144d9dab0(v1);
        return v2;
    }
    *(uint64_u *)&local_ec[4] = a2;
    sub_140004b40(v1);
    v3 = a1->f0x14c_32;
    sub_144d9dab0(v1);
    if (v3 < 1) {
        v2 = NULL;
        sub_144d9dab0(v1);
        return v2;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)((void *)a1 + 8 + ((uint32_t)*(uint16_u *)((void *)a1 + (v4 << 1) + 300) << 4) + 8);
        if (v6 == NULL) goto continue_b18;
        v6->f0x20_8 = v6->f0x20_8 | 2;
        v7 = v6->f0x44_32;
        if ((uint16_t)v7 != 0xffff && v7 <= 0xfffeffff) {
            v8 = (int32_t)v7 >> 16;
            if (*(int16_u *)&local_ec[2] <= v8) {
                v9 = (struct s_1452bb9a0_32 *)a1->f0x170_64;
                v10 = *(uint64_u *)(v6->f0x0_64 + 176);
                if (v10 != (uint64_t)sub_144f98280) {
                    if (v10 != (uint64_t)class_146209ce0__vf22) {
                        v11 = ((fn_t)v10)(v6, v9);
                    } else {
                        v11 = class_146209ce0__vf22((struct class_146209ce0 *)v6, v9);
                    }
                } else {
                    v11 = sub_144f98280(v6);
                }
                if ((uint8_t)v11 != 0 && (v6->f0x29_8 & 1) != 0 && (v6->f0x1c_8 & 0x1f) == 0) {
                    if ((uint8_t)sub_1404b1ec0(v6, a1->f0x170_64, local_dc) != 0) {
                        v12 = *(uint32_u *)local_ec;
                        if (v12 >> 16 < v8) {
                            if ((int32_t)v5 > 0) {
                                v13 = 0;
                                for (;;) {
                                    v14 = v13 + 1;
                                    v15 = *(uint64_u *)(local_118 + (v13 << 3) + 80) + 32;
                                    *(uint8_t *)v15 = *(uint8_t *)v15 & 0xfd;
                                    if (v5 == v14) break;
                                    v13 = v14;
                                }
                            }
                            sub_1452bbbd0(v7, local_ec, (uint32_t)v12);
                            v5 = 0;
                        }
                        *(ptr_u *)(local_118 + ((int64_t)(int32_t)v5 << 3) + 80) = v6;
                        v5 = v5 + 1;
                        goto continue_b18;
                    }
                }
            }
        }
        v6->f0x20_8 = v6->f0x20_8 & 0xfd;
    continue_b18:
        v4 = v4 + 1;
        sub_140004b40(v1);
        v16 = (int32_t)a1->f0x14c_32;
        sub_144d9dab0(v1);
    } while (v4 < v16);
    *(uint32_u *)&local_c8[128] = v5;
    if ((int32_t)v5 >= 1) {
        v17 = 0;
        do {
            v18 = v17 + 1;
            v19 = *(uint64_u *)(local_118 + (v17 << 3) + 80) + 32;
            *(uint8_t *)v19 = *(uint8_t *)v19 & 0xfd;
            v17 = v18;
        } while (v5 != v17);
    }
    if (v5 != 0) {
        *(uint32_u *)*(uint64_u *)&local_ec[4] = *(uint32_u *)local_ec;
        local_d8 = *(uint128_t *)(a1->f0x170_64 + 112);
        v2 = (void *)sub_1452bbc70(&local_d8, local_c8);
        sub_144d9dab0(v1);
        return v2;
    }
    v2 = NULL;
    sub_144d9dab0(v1);
    return v2;
}

uint64_t sub_1452bbbd0(uint32_t a1, struct s_1452bbbd0_1 *a2, uint32_t a3)
{
    uint64_t rax;
    uint32_t v1;
    int32_t v2, v3;

    a2->f0x0_32 = a1;
    if ((uint16_t)a1 == 0xffff) {
        return   rax;
    }
    v1 = a1 >> 16;
    if (v1 == 0xffff) {
        rax = v1;
        return   rax;
    }
    if (((a3 >> 16 == 0xffff) | ((uint16_t)a3 == 0xffff)) != 0) {
        rax = v1;
        return   rax;
    }
    v2 = (int32_t)a3 >> 16;
    v3 = (int32_t)a1 >> 16;
    if (((v3 <= v2) & ((int16_t)a1 >= (int16_t)a3)) == 1) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144f1fc60)(a2);
    }
    if (((v3 >= (int16_t)a3) & ((int16_t)a1 <= (int16_t)a3)) != 0 || v3 == v2) {
        if ((int16_t)(uint16_t)(a1 >> 16) <= (int16_t)(uint16_t)(a3 >> 16)) {
            a2->f0x2_16 = a3;
            rax = v1;
        } else {
            a2->f0x0_16 = (uint16_t)(a3 >> 16);
            rax = v1;
        }
    } else {
        rax = v1;
    }
    return   rax;
}

uint64_t sub_1452bbc70(void *a1, struct s_1452bbc70_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7, v10, v11, v12, v13;
    uint64_t v6, v9;
    struct s_1452bbc70_32 *v8;
    bool v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_78 = *(uint128_t *)a1;
    sub_144dc3790(&local_78, &local_88);
    v1 = (void *)a2->f0x0_64;
    VCALL(v1, 72)(v1, &local_98);
    if (a2->f0x80_32 < 2) {
        return (uint64_t)v1;
    }
    v2 = local_88;
    v3 = v_fsub32x4(v2, local_98);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = 1;
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    do {
        v8 = *(ptr_u *)((void *)a2 + (v6 << 3));
        v9 = *(uint64_u *)(v8->f0x0_64 + 576);
        if (v9 != (uint64_t)sub_1452bbdc0) {
            if (v9 != (uint64_t)sub_1404b1f10) {
                ((fn_t)v9)(v8, &local_a8);
            } else {
                sub_1404b1f10(v8, &local_a8);
            }
        } else {
            sub_1452bbdc0(v8, &local_a8);
        }
        v10 = v_fsub32x4(v2, local_a8);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = (v_fcmp_uge32x4(v13, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (v14) {
            v7 = v13;
        }
        v1 = v14 ? (void *)v8 : v1;
        v6 = v6 + 1;
    } while (v6 < a2->f0x80_32);
    return (uint64_t)v1;
}
