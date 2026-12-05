#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145002820.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004b40.h"
#include "unsorted/14013ff60.h"
#include "unsorted/14013ff70.h"
#include "unsorted/140275110.h"
#include "unsorted/14037c520.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145002ca0.h"

int32_t sub_145002820(struct s_145002820_0 *a1)
{
    uint64_t rbp;
    uint64_t rbx;
    void *v1, *v4, *v12, *v14, *v16, *v19, *v24, *v30;
    uint64_t v2, v5, v6, v13, v15, v17, v20, v21, v23, v25, v26, v27;
    uint32_t v3, v18;
    struct s_145002820_42 *v7;
    uint8_t v8, v9, v10, v11, v22;
    uint128_t v28, v29;
    uint8_t local_49;
    uint64_t local_48;

    v1 = (void *)a1 + 152;
    local_48 = (uint64_t)v1;
    sub_140004b40(v1);
    v2 = sub_145002ca0(a1);
    v3 = a1->f0xc_32;
    local_49 = v2;
    if (v3 == 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v4 = (void *)a1->f0x10_64;
        v5 = 0;
        v6 = (rbx & 0xffffffffffffff00) | 1;
        do {
            v7 = *(ptr_u *)(v4 + v5);
            if (v7 != NULL) {
                if (v7->f0x96_8 == 5) {
                    v8 = v7->f0x2c_8;
                    v9 = v8 & 0xf;
                    if ((uint8_t)v2 == 0) {
                        rbp = (v7->f0x6c_8 & 0xf) == 2 ? 0 : ((v7->f0x4c_8 & 0xf) == 2 ? 0 : (v9 == 2 ? 0 : (uint32_t)(uint8_t)v6));
                        goto continue_b20;
                    }
                    if (v9 == 2) {
                        if (((uint8_t)v6 & 1) != 0) {
                            v7->f0x2c_8 = v8 | 3;
                            v6 = (v6 & 0xffffffffffffff00) | 1;
                        } else {
                            v6 = 0;
                        }
                    }
                    v10 = v7->f0x4c_8;
                    if ((v10 & 0xf) == 2) {
                        if (((uint8_t)v6 & 1) != 0) {
                            v7->f0x4c_8 = v10 | 3;
                            v6 = (v6 & 0xffffffffffffff00) | 1;
                        } else {
                            v6 = 0;
                        }
                    }
                    v11 = v7->f0x6c_8;
                    if ((v11 & 0xf) == 2) {
                        if (((uint8_t)v6 & 1) != 0) {
                            v7->f0x6c_8 = v11 | 3;
                            rbp = (rbp & 0xffffffffffffff00) | 1;
                            goto continue_b20;
                        }
                        rbp = 0;
                        goto continue_b20;
                    }
                } else {
                    if ((v7->f0x2c_8 & 0xf) == 2) {
                        v12 = (void *)v7 + 16;
                        if ((uint8_t)sub_145002c70(v12) != 0 && (v7->f0x2e_8 & 1) == 0) {
                            if (v7->f0x2d_8 >= 240) {
                                if ((uint8_t)sub_145002c40(v12) == 0 || ((uint8_t)v6 & 1) == 0) {
                                    rbp = 0;
                                    goto continue_b20;
                                }
                                v6 = (v6 & 0xffffffffffffff00) | 1;
                                v7->f0x2c_8 = (v7->f0x2c_8 & 0xf0) | 3;
                                v13 = a1->f0x58_64;
                                if (v13 != 0) {
                                    ((fn_t)v13)(a1->f0x80_64, v7->f0x84_32);
                                }
                            }
                        }
                    }
                    if ((v7->f0x4c_8 & 0xf) == 2) {
                        v14 = (void *)v7 + 48;
                        if ((uint8_t)sub_145002c70(v14) != 0 && (v7->f0x4e_8 & 1) == 0) {
                            if (v7->f0x4d_8 >= 240) {
                                if ((uint8_t)sub_145002c40(v14) == 0 || ((uint8_t)v6 & 1) == 0) {
                                    rbp = 0;
                                    goto continue_b20;
                                }
                                v6 = (v6 & 0xffffffffffffff00) | 1;
                                v7->f0x4c_8 = (v7->f0x4c_8 & 0xf0) | 3;
                                v15 = a1->f0x58_64;
                                if (v15 != 0) {
                                    ((fn_t)v15)(a1->f0x80_64, v7->f0x84_32);
                                }
                            }
                        }
                    }
                    if ((v7->f0x6c_8 & 0xf) == 2) {
                        v16 = (void *)v7 + 80;
                        if ((uint8_t)sub_145002c70(v16) != 0 && (v7->f0x6e_8 & 1) == 0) {
                            if (v7->f0x6d_8 >= 240) {
                                if ((uint8_t)sub_145002c40(v16) == 0 || ((uint8_t)v6 & 1) == 0) {
                                    rbp = 0;
                                    goto continue_b20;
                                }
                                v7->f0x6c_8 = (v7->f0x6c_8 & 0xf0) | 3;
                                a1->f0xe7_8 = 1;
                                v17 = a1->f0x58_64;
                                if (v17 == 0) {
                                    rbp = 1;
                                    goto continue_b20;
                                }
                                ((fn_t)v17)(a1->f0x80_64, v7->f0x84_32);
                                rbp = 1;
                                goto continue_b20;
                            }
                        }
                    }
                }
            }
            rbp = (uint32_t)v6;
        continue_b20:
            v5 = v5 + 8;
            v6 = (uint32_t)rbp;
        } while ((uint64_t)v3 << 3 != v5);
    }
    v18 = a1->f0x1c_32;
    if (v18 == 0) {
        sub_144d9dab0(v1);
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    v19 = (void *)a1->f0x20_64;
    if ((uint8_t)v2 != 0) {
        v20 = 0;
        for (;;) {
            v21 = *(uint64_u *)(v19 + v20) + 12;
            v22 = *(uint8_t *)v21;
            if ((v22 & 0xf0) == 32) {
                *(uint8_t *)v21 = v22 | 0x30;
            }
            v20 = v20 + 8;
            if ((uint64_t)v18 << 3 == v20) {
                sub_144d9dab0(v1);
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
        }
    }
    v23 = ((uint64_t)v18 - 1) & 0x1fffffffffffffff;
    if (v23 < 7) {
        v24 = v19;
    } else {
        v25 = v23 + 1;
        v26 = v25 & 0xfffffffffffffff8;
        v27 = 0;
        v28 = 0;
        v29 = 0;
        do {
            v30 = v19 + (v27 << 3);
            v27 = v27 + 8;
            v28 = v28 | v_sext8to32x4((uint32_t)v_eq8x16(insert128(insert128(insert128((uint128_t)*(uint32_u *)(*(uint64_u *)v30 + 12), *(uint8_t *)(*(uint64_u *)(v30 + 8) + 12), 8, 8), *(uint8_t *)(*(uint64_u *)(v30 + 16) + 12), 16, 8), *(uint8_t *)(*(uint64_u *)(v30 + 24) + 12), 24, 8) & u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0), u128(0x2020202020202020, 0x2020202020202020)));
            v29 = v29 | v_sext8to32x4((uint32_t)v_eq8x16(insert128(insert128(insert128((uint128_t)*(uint32_u *)(*(uint64_u *)(v30 + 32) + 12), *(uint8_t *)(*(uint64_u *)(v30 + 40) + 12), 8, 8), *(uint8_t *)(*(uint64_u *)(v30 + 48) + 12), 16, 8), *(uint8_t *)(*(uint64_u *)(v30 + 56) + 12), 24, 8) & u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0), u128(0x2020202020202020, 0x2020202020202020)));
        } while (v26 != v27);
        rbp = (v_shl32x4(v29 | v28, 31) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? 0 : (uint32_t)(uint8_t)rbp;
        if (v25 == v26) {
            sub_144d9dab0(v1);
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v24 = v19 + (v26 << 3);
    }
    for (;;) {
        rbp = (*(uint8_t *)(*(uint64_u *)v24 + 12) & 0xf0) == 32 ? 0 : (uint32_t)(uint8_t)rbp;
        v24 = v24 + 8;
        if ((uint64_t)v24 == (uint64_t)v19 + ((uint64_t)v18 << 3)) {
            sub_144d9dab0(v1);
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
    }
}

uint64_t sub_145002c40(struct s_145002c40_0 *a1)
{
    uint8_t local_9[1];

    return ((fn_t)sub_14013ff60(a1->f0x10_8))(local_9, a1);
}

uint64_t sub_145002c70(struct s_145002c70_0 *a1)
{
    uint8_t local_9[1];

    return ((fn_t)sub_14013ff70(a1->f0x10_8))(local_9, a1);
}
