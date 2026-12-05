#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f9a40.h"
#include "unsorted/140005570.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1404e2cb0.h"
#include "unsorted/14114cf50.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144e3f360.h"
#include "unsorted/144f955c0.h"
#include "unsorted/145121fa0.h"
#include "unsorted/14521d2a0.h"
#include "unsorted/14521d420.h"

void sub_1454f9a40(struct s_1454f9a40_0 *a1, struct s_1454f9a40_1 *a2)
{
    uint32_t v1, v2, v7, v14, v17, v20, v21, v25, v27, v28, v31, v32, v33, v34, v43;
    void *v3, *v8, *v15, *v18, *v29;
    uint64_t v4, v5, v6, v9, v10, v11, v16, v19, v22, v23, v24, v36;
    uint128_t v12, v13, v26, v30, v37, v38, v39, v40, v41, v42;
    bool v35;
    uint64_t local_88;
    uint8_t local_80[17];

    if (a1->f0xe9_8 == 1) {
        v1 = a1->f0x50_32;
        v2 = a1->f0xac_32 + v1;
        if (a1->f0xa8_32 * 1392 / 100 < v2) {
            sub_144f955c0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 168)), v2);
        }
        if (v1 != 0) {
            v3 = (void *)a1->f0x68_64;
            v4 = 0;
            do {
                v5 = a1->f0x20_64 + v4;
                v6 = *(uint64_u *)v5;
                local_88 = v6;
                sub_14114cf50(((struct s_140005570_0 *)(((char *)((void *)a1)) + 168)), ((struct s_1400155c0_1 *)(local_80)), &local_88);
                v7 = *(uint32_u *)&local_80[12];
                v8 = *(ptr_u *)local_80;
                v9 = v7 & 0xf;
                v10 = v7 >> 4;
                if (*(uint8_t *)&local_80[16] == 1) {
                    *(uint64_u *)(((char *)(v8)) + v10 * 400 + v9 * 24 + 16) = v6;
                }
                v11 = *(uint16_u *)(v5 + 10);
                if (*(uint32_u *)(v5 + 4) != 0x2deefadd) {
                    v12 = *(uint128_t *)(((char *)(v3)) + (v11 << 2));
                } else {
                    v13 = *(uint32_u *)(((char *)(v3)) + (v11 << 2));
                    v12 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                }
                v4 = v4 + 12;
                *(uint128_u *)(((char *)(v8)) + v10 * 400 + v9 * 24 + 24) = v12;
            } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) != v4);
        }
    }
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 104)));
    v14 = a2->f0x8_32;
    if (v14 == 0) {
        sub_14521d2a0(((struct s_140b0ad20_0 *)(((char *)((void *)a1)) + 32)));
        sub_14521d420(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 104)), ((struct s_140075a70_38 *)(((char *)((void *)a1)) + 32)), 0, 0, 1);
    } else {
        ((struct class_146727740 *)((struct class_146727740 *)local_80))->ctor_2(v14, ((void *)(a2->f0x0_64)), 1);
        sub_144db8f30(((struct class_14667a880 *)(local_80)), ((struct s_140075a70_38 *)(((char *)((void *)a1)) + 32)));
        sub_14521d420(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 104)), ((struct s_140075a70_38 *)(((char *)((void *)a1)) + 32)), 0, 0, 1);
        if (a1->f0x50_32 != 0) {
            v15 = (void *)a1->f0x68_64;
            v16 = 0;
            for (;;) {
                v17 = a1->f0xa8_32;
                v18 = (void *)a1->f0xb0_64;
                v19 = a1->f0x20_64 + v16 * 12;
                v20 = *(uint32_u *)(v19 + 4);
                if (v17 == 0) {
                    v21 = 0xffffffff;
                } else {
                    v22 = ((uint64_t)v20 << 32) | *(uint32_u *)v19;
                    v23 = ((v20 >> 1) ^ v22) * 0xff51afd7ed558ccd;
                    v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                    v25 = (v24 >> 33) ^ v24;
                    v26 = (uint8_t)v25 & 0x7f;
                    v27 = v25 >> 7;
                    for (;;) {
                        v28 = v27 & (v17 - 1);
                        v29 = ((char *)(v18)) + (uint64_t)v28 * 400;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v31 != 0) {
                            v32 = (uint16_t)v31;
                            for (;;) {
                                v33 = ctz32(v32);
                                if (*(uint64_u *)(((char *)(v29)) + 16 + (uint64_t)v33 * 24) == v22) {
                                    v21 = v33 | (v28 << 4);
                                    goto break_b14;
                                }
                                v34 = (v32 - 1) & v32;
                                if (v34 == 0) break;
                                v32 = v34;
                            }
                        }
                        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                            v21 = 0xffffffff;
                            break;
                        }
                        v27 = v28 + 1;
                    }
                }
            break_b14:
                v35 = v21 != -1;
                v36 = v35 ? (uint64_t)v18 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v21 & 0xf) * 24 + 16 : 0;
                if (v20 != 0x2deefadd) {
                    if ((int32_t)v20 > -141448866) {
                        if (v20 != 0xf791a95f) {
                            if (v20 == 0) {
                                if (v21 == -1) {
                                    v37 = u128(0x3f80000000000000, 0x0);
                                    *(uint128_t *)(((char *)(v15)) + ((uint64_t)*(uint16_u *)(v19 + 10) << 2)) = v37;
                                    goto continue_b17;
                                }
                                v38 = *(uint128_u *)(v36 + 8);
                                *(uint128_t *)(((char *)(v15)) + ((uint64_t)*(uint16_u *)(v19 + 10) << 2)) = v38;
                                goto continue_b17;
                            }
                            if (v20 != 0x7aaa9f60) break;
                            if (v35) {
                                v39 = *(uint128_u *)(v36 + 8);
                                *(uint128_t *)(((char *)(v15)) + ((uint64_t)*(uint16_u *)(v19 + 10) << 2)) = v39;
                                goto continue_b17;
                            }
                            v40 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            *(uint128_t *)(((char *)(v15)) + ((uint64_t)*(uint16_u *)(v19 + 10) << 2)) = v40;
                            goto continue_b17;
                        }
                        v41 = 0;
                    } else {
                        if (v20 != 0x98e1750c) break;
                        v41 = u128(0x3f80000000000000, 0x0);
                    }
                    if (v35) {
                        v42 = *(uint128_u *)(v36 + 8);
                        *(uint128_t *)(((char *)(v15)) + ((uint64_t)*(uint16_u *)(v19 + 10) << 2)) = v42;
                    } else {
                        *(uint128_t *)(((char *)(v15)) + ((uint64_t)*(uint16_u *)(v19 + 10) << 2)) = v41;
                    }
                } else {
                    if (v35) {
                        v43 = *(uint32_u *)(v36 + 8);
                    } else {
                        v43 = 0;
                    }
                    *(uint32_u *)(((char *)(v15)) + ((uint64_t)*(uint16_u *)(v19 + 10) << 2)) = v43;
                }
            continue_b17:
                v16 = v16 + 1;
                if (v16 >= a1->f0x50_32) goto L_b27;
            }
            __trap("bp");
        }
    L_b27:
        a1->f0xe9_8 = 1;
        sub_140005570(((struct s_140005570_0 *)(((char *)((void *)a1)) + 168)));
    }
    return;
}
