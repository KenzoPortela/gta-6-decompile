#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f75c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140fad9a0.h"
#include "unsorted/143d3bd00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1416f75c0(uint32_t a1, struct s_1416f75c0_1 *a2, struct s_1416f75c0_2 *a3, struct s_140fae400_2 *a4)
{
    struct s_1416f79d0_1 *v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18, v19, v23, v29, v31, v36;
    struct s_1416f75c0_35 *v3;
    void *v8, *v12, *v21, *v22, *v24, *v28, *v35;
    uint128_t v9, v13;
    struct s_1416f75c0_36 *v20;
    struct s_1416f75c0_37 *v25;
    struct s_1416f75c0_38 *v26;
    uint16_t v27;
    uint64_t v30, v33, v34;
    struct s_1416f75c0_39 *v32;
    v256_t v37;
    uint8_t v38;
    uint32_t local_11c;
    uint8_t local_118[48];
    uint8_t local_e8[56];
    uint128_t local_a8;
    uint8_t local_98[56];

    v1 = (struct s_1416f79d0_1 *)sub_140fae400(*(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104), a2, a4);
    v2 = a2->f0x20_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a2->f0x28_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v2 - 1);
            v12 = v8 + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1416f7682;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) {
                        v3 = NULL;
                        goto break_b10;
                    }
                    v3 = *(ptr_u *)(a2->f0x18_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                    goto break_b10;
                continue_1416f7682:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = NULL;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b10:
    local_11c = 0;
    v19 = a3->f0xc_32;
    if (v19 == 0) {
        return 1;
    }
    v20 = (struct s_1416f75c0_36 *)a3->f0x10_64;
    v21 = (void *)v20 + (uint64_t)v19 * 24;
    do {
        sub_1416f79d0(local_118, v1, v20, &local_11c);
        v22 = *(ptr_u *)&local_118[8];
        v23 = *(uint32_u *)&local_118[4];
        if (v23 != 0) {
            v24 = (void *)*(uint64_t __seg_gs *)0x58;
            *(ptr_u *)&local_118[16] = v21;
            *(ptr_u *)&local_118[24] = v1;
            *(ptr_u *)&local_118[32] = v22 + ((uint64_t)v23 << 3);
            v25 = *(ptr_u *)v24;
            *(ptr_u *)&local_118[40] = v3;
            do {
                v26 = *(ptr_u *)v22;
                v27 = v3->f0x10_16;
                if (v27 == 0) {
                    v28 = NULL;
                } else {
                    v29 = v26->f0xd8_32;
                    v28 = (void *)v3->f0x8_64;
                    v30 = (uint64_t)v27 * 240;
                    while (v29 != *(uint32_u *)(v28 + 216)) {
                        if (v30 == 240) {
                            v28 = NULL;
                            break;
                        }
                        v28 = v28 + 240;
                        v30 = v30 - 240;
                    }
                }
                v31 = v20->f0xc_32;
                if (v31 == 0) goto continue_b32;
                v32 = (struct s_1416f75c0_39 *)v20->f0x10_64;
                v33 = ((uint64_t)v31 << 4) + ((uint64_t)v31 << 6);
                do {
                    if (!((a1 >> (v32->f0x4_32 & 0x1f)) & 1)) goto continue_b31;
                    *(uint64_u *)&local_e8[32] = 0;
                    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v34 = v25->f0x1448_64;
                    if (v34 == 0) {
                        *(uint64_u *)&local_e8[40] = 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v34 = v25->f0x1448_64;
                    }
                    if (v34 == 0) {
                        *(uint64_u *)&local_e8[48] = 0;
                    }
                    v35 = *(ptr_u *)&g_146c3c4f8;
                    v36 = v32->f0x0_32;
                    local_a8 = 0;
                    if ((uint8_t)sub_140faebe0(&local_a8, v36, v28, v26, local_e8, v28 == NULL ? (uint64_t)v28 : (uint64_t)v35, v35) == 0) goto continue_b31;
                    v37 = *(v256_u *)local_e8;
                    *(uint64_u *)&local_98[32] = *(uint64_u *)&local_e8[32];
                    *(v256_u *)local_98 = v37;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v38 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_98[40] = *(uint64_u *)&local_e8[40];
                        if (v38 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint64_u *)&local_98[40] = *(uint64_u *)&local_e8[40];
                    }
                    *(uint64_u *)&local_98[48] = *(uint64_u *)&local_e8[48];
                    sub_140fae0d0(local_98, v32, __noarg);
                continue_b31:
                    v32 = (void *)v32 + 80;
                    v33 = v33 - 80;
                } while (v33 != 0);
            continue_b32:
                v3 = *(ptr_u *)&local_118[40];
                v22 = v22 + 8;
            } while ((uint64_t)v22 != *(uint64_u *)&local_118[32]);
            v22 = *(ptr_u *)&local_118[8];
            v21 = *(ptr_u *)&local_118[16];
            v1 = *(ptr_u *)&local_118[24];
        }
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
        v20 = (void *)v20 + 24;
    } while (v20 != v21);
    return 1;
}

void sub_1416f79d0(struct s_1416f79d0_0 *a1, struct s_1416f79d0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v7, v8, v9;
    uint8_t v3;
    void *v5, *v10;

    *(uint128_u *)a1 = 0;
    v1 = *(uint32_u *)a3;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = 0;
    } else if (((uint8_t)v1 & 2) != 0) {
        v2 = 1;
    } else if (((uint8_t)v1 & 4) != 0) {
        v2 = 2;
    } else {
        if (((uint8_t)v1 & 8) == 0) {
            v3 = v1;
            goto L_b8;
        }
        v2 = 3;
    }
    sub_1416f7b60(a2, a1, v2);
    if (a1->f0x4_32 != 0) {
        return;
    }
    v3 = *(uint32_u *)a3;
L_b8:
    if ((v3 & 8) == 0) {
        sub_143d3bd00(a2, a1, a3, a4); return;
    }
    v4 = a1->f0x0_32;
    v5 = (void *)a1->f0x8_64;
    if (a2->f0x10_16 == 0) {
        v6 = 0;
    } else {
        v7 = a2->f0x8_64;
        v6 = 0;
        v8 = v7;
        do {
            v9 = v6;
            if (v6 == (uint32_t)v4) {
                v4 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v10 = (void *)sub_144d9c140(8, v4 << 3);
                if (v6 != 0) {
                    if (v6 == 1) {
                        *(uint64_u *)v10 = *(uint64_u *)v5;
                        sub_144d9c130(v5);
                        v5 = v10;
                        goto continue_b18;
                    }
                    memcpy(v10, v5, v9 << 3);
                }
                if (v5 == NULL) {
                    v5 = v10;
                    goto continue_b18;
                }
                sub_144d9c130(v5);
                v5 = v10;
            }
        continue_b18:
            *(uint64_u *)(v5 + (v9 << 3)) = v7;
            v6 = v6 + 1;
            v8 = v8 + 240;
            v7 = v7 + 240;
        } while (v8 != (uint64_t)a2->f0x10_16 * 240 + a2->f0x8_64);
    }
    a1->f0x4_32 = v6;
    a1->f0x0_32 = v4;
    a1->f0x8_64 = (uint64_t)v5;
    return;
}

void sub_1416f7b60(struct s_1416f7b60_0 *a1, struct s_1416f7b60_1 *a2, uint8_t a3)
{
    uint16_t v1, v4;
    void *v2, *v3, *v5, *v8, *v11;
    uint32_t v6, v9, v10;
    uint64_t v7, v12;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    v4 = v1;
    v5 = v2;
    do {
        if ((*(uint32_u *)(v2 + 216) & ((uint32_t)1 << (a3 & 0x1f))) == 0) goto continue_b4;
        v6 = a2->f0x4_32;
        if (v6 != a2->f0x0_32) {
            v7 = v6;
            v8 = (void *)a2->f0x8_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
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
        *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v3;
        v4 = a1->f0x10_16;
        v5 = (void *)a1->f0x8_64;
    continue_b4:
        v2 = v2 + 240;
        v3 = v3 + 240;
    } while ((uint64_t)v2 != (uint64_t)v4 * 240 + (uint64_t)v5);
    return;
}
