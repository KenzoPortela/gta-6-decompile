#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451a3bf0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1402e3f20.h"
#include "unsorted/1402e4480.h"
#include "unsorted/1402e4850.h"
#include "unsorted/1402e4dc0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"
#include "unsorted/1451a42b0.h"
#include "unsorted/145376d50.h"

void sub_1451a3bf0(struct s_1451a3c80_0 *a1, struct s_144e6e530_1 *a2, struct s_1451a3bf0_2 *a3)
{
    uint16_t v1, v4;
    struct s_1451a3e30_1 *v2;
    uint64_t v3, v5, v6;

    if ((uint8_t)sub_1451a3c80(a1, a2, a3->f0x8_64, a3->f0x10_16) == 0) {
        return;
    }
    v1 = a3->f0x20_16;
    if (v1 != 0) {
        v2 = (struct s_1451a3e30_1 *)a3->f0x18_64;
        v3 = (uint32_t)v1 << 4;
        for (;;) {
            sub_1451a3e30(a1, v2, __noarg, __noarg);
            if (v3 == 16) break;
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        }
    }
    v4 = a3->f0x30_16;
    if (v4 != 0) {
        v5 = a3->f0x28_64;
        v6 = (uint64_t)v4 * 56;
        do {
            sub_1451a3bf0(a1, a2, v5);
            v5 = v5 + 56;
            v6 = v6 - 56;
        } while (v6 != 0);
    }
    return;
}

uint64_t sub_1451a3c80(struct s_1451a3c80_0 *a1, struct s_144e6e530_1 *a2, void *a3, uint16_t a4)
{
    uint64_t rax;
    uint64_t v1, v2;

    if ((a1->f0x28d_8 & 1) != 0) {
        v1 = 0;
    } else {
        if (a4 != 0) {
            v2 = 0;
            for (;;) {
                v1 = sub_1451a3cf0(a1->f0xc0_32, a1->f0xd0_64, a2, *(uint64_u *)(a3 + v2));
                if ((uint8_t)v1 == 0) {
                    return v1;
                }
                if (((uint64_t)a4 << 3) - 8 == v2) {
                    return v1;
                }
                v2 = v2 + 8;
            }
        }
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return v1;
}

uint64_t sub_1451a3cf0(uint32_t a1, void *a2, struct s_144e6e530_1 *a3, struct class_146600350 *a4)
{
    uint64_t v1, v2;
    uint8_t local_11;

    if (a4 == NULL) {
        v1 = 0;
    } else {
        local_11 = 0;
        v2 = sub_1451a3d40(a1, a2, a4, &local_11);
        if ((uint8_t)v2 != 0) {
            v1 = (v2 & 0xffffffffffffff00) | local_11;
        } else {
            v1 = sub_14519fae0(a4, a3);
        }
    }
    return v1;
}

int8_t sub_1451a3d40(uint32_t a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v13;
    uint32_t v3, v5, v6, v9, v10, v11, v12, v14;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (v2 >> 33) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (v11 << 4)) == a3) {
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        return 0;
                    }
                    v13 = (uint64_t)(v12 >> 4) * 272;
                    *(uint8_t *)a4 = *(uint8_t *)(a2 + v13 + ((v11 & 0xf) << 4) + 24);
                    return 1;
                }
                v14 = (v10 - 1) & v10;
                if (v14 == 0) break;
                v10 = v14;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_1451a3e30(struct s_1451a3e30_0 *a1, struct s_1451a3e30_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v2, v6, v7, v10, v11, v12, v13, v17, v18, v19, v25, v28, v33, v39, v43, v45, v46, v49,
        v50, v51, v52, v54;
    uint64_t v3, v14, v15, v16, v20, v21, v23, v24, v26, v27, v29, v30, v32, v34, v35, v37, v40, v42,
        v55;
    void *v4, *v8, *v22, *v31, *v36, *v41, *v47, *v53;
    uint128_t v5, v9, v44, v48;
    struct s_1402e4850_1 *v38;
    uint8_t local_48[17];
    uint8_t local_30[8];

    v1 = a1->f0x1f0_32;
    v2 = a2->f0x4_32;
    if (v1 == 0) {
        v3 = v2;
    } else {
        v4 = (void *)a1->f0x1f8_64;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = v2 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v4 + (uint64_t)v7 * 208;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                a4 = v8 + 16;
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(a4 + (uint64_t)v12 * 12) != v2) goto continue_1451a3eb2;
                    if ((v12 | (v7 << 4)) == -1) {
                        v3 = v2;
                        goto break_b7;
                    }
                    sub_1402e4030((void *)a1 + 496, local_48, (void *)a2 + 4);
                    v13 = *(uint32_u *)&local_48[12];
                    v14 = v13 & 0xf;
                    v15 = v13 >> 4;
                    if (*(uint8_t *)&local_48[16] == 0) {
                        if (*(uint32_u *)(v15 * 208 + *(uint64_u *)local_48 + v14 * 12 + 20) != 0) goto L_b11;
                    } else {
                        v16 = v15 * 208 + *(uint64_u *)local_48 + v14 * 12;
                        *(uint32_u *)(v16 + 16) = a2->f0x4_32;
                        *(uint32_u *)(v16 + 20) = 0;
                        *(uint8_t *)(v16 + 24) = 0;
                    }
                    a4 = (void *)__clobbered_r9;
                    v3 = a2->f0x4_32;
                    goto break_b7;
                continue_1451a3eb2:
                    v17 = (v11 - 1) & v11;
                    v11 = v17;
                } while (v11 != 0);
            }
            v18 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
            if (v18 != 0) {
                a4 = (void *)(uint64_t)v18;
                v3 = v2;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b7:
    *(uint32_u *)local_30 = 0;
    *(uint8_t *)&local_30[4] = 0;
    sub_1402e3f60(local_30, v3, 1, ((uint64_t)a4 & 0xffffffffffff0000) | 0xffff);
    sub_1402e4030((void *)a1 + 496, local_48, (void *)a2 + 4);
    v19 = *(uint32_u *)&local_48[12];
    v20 = v19 & 0xf;
    v21 = v19 >> 4;
    if (*(uint8_t *)&local_48[16] == 0) {
        v22 = *(ptr_u *)local_48;
        v23 = __clobbered_r9;
    } else {
        v22 = *(ptr_u *)local_48;
        v24 = v21 * 208 + (uint64_t)v22 + v20 * 12;
        *(uint32_u *)(v24 + 16) = a2->f0x4_32;
        *(uint32_u *)(v24 + 20) = 0;
        *(uint8_t *)(v24 + 24) = 0;
        v23 = v20 * 3;
    }
    sub_1402e3f30(v22 + v21 * 208 + v20 * 12 + 20, *(uint32_u *)local_30, __noarg, v23);
    sub_145376d50(local_30);
L_b11:
    sub_1402e4030((void *)a1 + 496, local_48, (void *)a2 + 4);
    v25 = *(uint32_u *)&local_48[12];
    v26 = v25 & 0xf;
    v27 = v25 >> 4;
    if (*(uint8_t *)&local_48[16] == 0) {
        if (*(uint32_u *)(v27 * 208 + *(uint64_u *)local_48 + v26 * 12 + 20) == 0) {
            return;
        }
        sub_1402e4030((void *)a1 + 496, local_48, (void *)a2 + 4);
        v28 = *(uint32_u *)&local_48[12];
        v29 = v28 & 0xf;
        v30 = v28 >> 4;
        if (*(uint8_t *)&local_48[16] == 0) {
            v31 = *(ptr_u *)local_48;
        } else {
            v31 = *(ptr_u *)local_48;
            v32 = v30 * 208 + (uint64_t)v31 + v29 * 12;
            *(uint32_u *)(v32 + 16) = a2->f0x4_32;
            *(uint32_u *)(v32 + 20) = 0;
            *(uint8_t *)(v32 + 24) = 0;
        }
        if ((uint8_t)sub_1451a42b0(v31 + v30 * 208 + v29 * 12 + 20) == 0) {
            return;
        }
        sub_1402e4030((void *)a1 + 496, local_48, (void *)a2 + 4);
        v33 = *(uint32_u *)&local_48[12];
        v34 = v33 & 0xf;
        v35 = v33 >> 4;
        if (*(uint8_t *)&local_48[16] == 0) {
            v36 = *(ptr_u *)local_48;
        } else {
            v36 = *(ptr_u *)local_48;
            v37 = v35 * 208 + (uint64_t)v36 + v34 * 12;
            *(uint32_u *)(v37 + 16) = a2->f0x4_32;
            *(uint32_u *)(v37 + 20) = 0;
            *(uint8_t *)(v37 + 24) = 0;
        }
        v38 = (struct s_1402e4850_1 *)sub_140385180(v36 + v35 * 208 + v34 * 12 + 20, a2->f0x0_32);
        *(ptr_u *)local_30 = v38;
        if (v38 == NULL) {
            return;
        }
        v39 = a1->f0x200_32;
        if (v39 == 0) {
            sub_1402e4dc0(a1, v38, a2->f0x8_64);
        } else {
            v40 = (((uint64_t)v38 >> 33) ^ (uint64_t)v38) * 0xff51afd7ed558ccd;
            v41 = (void *)a1->f0x208_64;
            v42 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
            v43 = (v42 >> 33) ^ v42;
            v44 = (uint8_t)v43 & 0x7f;
            v45 = v43 >> 7;
            for (;;) {
                v46 = v45 & (v39 - 1);
                v47 = v41 + (uint64_t)v46 * 272;
                v48 = *(uint128_t *)v47;
                v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v49 != 0) {
                    v50 = (uint16_t)v49;
                    do {
                        v51 = ctz32(v50);
                        if (*(uint64_u *)(v47 + 16 + (v51 << 4)) != (uint64_t)v38) goto continue_1451a4278;
                        if ((v51 | (v46 << 4)) == -1) {
                            sub_1402e4dc0(a1, v38, a2->f0x8_64);
                            sub_1402e4850(a1, v38);
                            return;
                        }
                        sub_1402e4480((void *)a1 + 512, local_48, local_30);
                        v52 = *(uint32_u *)&local_48[12];
                        v53 = *(ptr_u *)(((v52 & 0xf) << 4) + ((uint64_t)(v52 >> 4) * 272 + *(uint64_u *)local_48) + 24);
                        VCALL(v53, 2)(v53, a1->f0x288_32, 1);
                        sub_1402e4850(a1, v38);
                        return;
                    continue_1451a4278:
                        v54 = (v50 - 1) & v50;
                        v50 = v54;
                    } while (v50 != 0);
                }
                if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) {
                    sub_1402e4dc0(a1, v38, a2->f0x8_64);
                    break;
                }
                v45 = v46 + 1;
            }
        }
        sub_1402e4850(a1, v38);
    } else {
        v55 = v27 * 208 + *(uint64_u *)local_48 + v26 * 12;
        *(uint32_u *)(v55 + 16) = a2->f0x4_32;
        *(uint32_u *)(v55 + 20) = 0;
        *(uint8_t *)(v55 + 24) = 0;
    }
    return;
}
