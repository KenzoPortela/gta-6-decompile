#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/140488420.h"
#include "unsorted/14049fe10.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1407a4c20.h"
#include "unsorted/1407e6c60.h"
#include "unsorted/14175ffc0.h"

int8_t sub_144f1b6c0(struct s_144f1b6c0_0 *a1, struct s_144f1b6c0_1 *a2)
{
    struct s_144f1b6c0_32 *v1;
    uint16_t v2, v25;
    uint32_t v3, v5, v7, v11, v19, v26, v27, v32, v33, v36, v37, v38, v39, v41, v44;
    uint8_t v4, v20, v24, v45, v46;
    int32_t v6;
    uint64_t v8, v9, v12, v15, v16, v17, v21, v29, v30, v34, v40, v43;
    struct s_144f1b6c0_36 *v10;
    struct s_144f1b6c0_37 *v13;
    struct s_144f1b6c0_38 *v14;
    struct s_144f1b6c0_33 *v18;
    struct s_144f1b6c0_34 *v22;
    struct s_144f1b6c0_35 *v23;
    void *v28, *v42;
    uint128_t v31, v35;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = a2->f0x4c_16;
    v3 = v1->f0xc_32;
    if (v2 >= v3) {
        v4 = v1->f0x9c_32 + v3 > v2;
    } else {
        v4 = 0;
    }
    v5 = a1->f0x58_32;
    if (v4 != 0) {
        v6 = *(uint32_u *)(*(uint64_u *)(v1->f0xa0_64 + ((uint64_t)(v2 - v3) << 3)) + 12);
        if (v6 <= 0) {
            return 0 & 1;
        }
        v7 = v6;
    } else {
        v7 = 1;
    }
    v8 = v7;
    if (v5 == 0xf6a70676) {
        v9 = 12;
        do {
            v10 = *(ptr_u *)&g_14ab83d78;
            v11 = v10->f0xc_32;
            if (v2 < v11 || v11 + v10->f0x9c_32 <= v2) {
                v12 = v2;
            } else {
                v12 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v10->f0xa0_64 + ((uint64_t)(v2 - v11) << 3)) + 16) + v9);
            }
            v13 = (struct s_144f1b6c0_37 *)sub_144f1b9b0(v12);
            v14 = (struct s_144f1b6c0_38 *)sub_144f1ba40(a2, v13);
            if (v14 == NULL) {
                if ((v13->f0x28_8 & 0x40) != 0) {
                    return 1 & 1;
                }
            } else {
                v15 = sub_144f1bad0(a1, v14->f0x10_64, v14->f0x18_16);
                if ((uint8_t)v15 != 0) {
                    return 1 & 1;
                }
            }
            v9 = v9 + 24;
            v8 = v8 - 1;
        } while (v8 != 0);
        return 0 & 1;
    }
    v16 = 12;
    v17 = v8 - 1;
    do {
        v18 = *(ptr_u *)&g_14ab83d78;
        v19 = v18->f0xc_32;
        if (v2 >= v19) {
            v20 = v18->f0x9c_32 + v19 > v2;
        } else {
            v20 = 0;
        }
        if (v20 != 0) {
            v21 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v18->f0xa0_64 + ((uint64_t)(v2 - v19) << 3)) + 16) + v16);
        } else {
            v21 = v2;
        }
        v22 = (struct s_144f1b6c0_34 *)sub_144f1b9b0(v21);
        v23 = (struct s_144f1b6c0_35 *)sub_144f1ba40(a2, v22);
        if (v23 != NULL) {
            if ((v23->f0x49_8 & 8) != 0) {
                v24 = a1->f0x61_8;
            } else {
                v24 = 1;
            }
            if ((v24 & 1) == 0) {
                return 0 & 1;
            }
            v25 = v23->f0x18_16;
            if (v25 == 0) {
                return 0 & 1;
            }
            v26 = *(uint32_u *)g_149277590;
            v27 = a1->f0x44_32;
            v28 = (void *)v23->f0x10_64;
            v29 = 0;
            for (;;) {
                sub_1400bf7d0(v28 + v29 * 72, &local_48);
                if (v26 != 0) {
                    v30 = local_48;
                    v31 = (uint8_t)v30 & 0x7f;
                    v32 = (uint32_t)v30 >> 7;
                    for (;;) {
                        v33 = v32 & (v26 - 1);
                        v34 = (uint64_t)v33 * 1040;
                        v35 = *(uint128_t *)(g_1492775a0 + v34);
                        v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v36 != 0) {
                            v37 = (uint16_t)v36;
                            for (;;) {
                                v38 = ctz32(v37);
                                if (*(uint64_u *)((void *)&g_1492775b0 + v34 + (v38 << 6)) == v30) {
                                    v39 = (v33 << 4) | v38;
                                    if (v39 == -1) goto break_b20;
                                    v40 = ((v38 & 0xf) << 6) + ((uint64_t)(v39 >> 4) * 1040 + (uint64_t)g_149277590);
                                    v41 = *(uint32_u *)(v40 + 44);
                                    if (v41 == 0) goto break_b20;
                                    v42 = *(ptr_u *)(v40 + 48);
                                    v15 = (uint64_t)v41 << 2;
                                    v43 = 0;
                                    do {
                                        if (*(uint32_u *)(v42 + v43) == v27) {
                                            return 1 & 1;
                                        }
                                        v43 = v43 + 4;
                                    } while (v15 != v43);
                                    goto break_b20;
                                }
                                v44 = (v37 - 1) & v37;
                                if (v44 == 0) break;
                                v37 = v44;
                            }
                        }
                        if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                        v32 = v33 + 1;
                    }
                }
            break_b20:
                v29 = v29 + 1;
                if (v29 == v25) {
                    return 0 & 1;
                }
            }
        }
        v45 = v22->f0x28_8;
        v46 = v45;
        if ((v45 & 1) != 0) {
            return v46 & 1;
        }
        v4 = __clobbered_r8;
        v16 = v16 + 24;
        v17 = v17 - 1;
    } while (v17 != -1);
    return v46 & 1;
}

uint64_t sub_144f1b9b0(uint16_t a1)
{
    struct s_144f1b9b0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = v1->f0xc_32;
    if ((uint8_t)sub_144f1ba10(v2, v1->f0x9c_32, a1, 0, 0) == 0) {
        return 0;
    }
    return sub_144f1ba00(v2, v1->f0x10_64, a1);
}

void *sub_144f1ba00(uint32_t a1, void *a2, uint16_t a3)
{
    if (a3 >= a1) {
        return NULL;
    }
    return *(ptr_u *)(a2 + ((uint64_t)a3 << 3));
}

uint64_t sub_144f1ba10(uint32_t a1, uint32_t a2, uint16_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1;
    int32_t v2;

    if (((a3 == 0) & (a5 ^ 1)) != 0) {
        v1 = 0;
    } else {
        v2 = (a4 != 0 ? a2 : 0) + a1;
        v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 > a3);
    }
    return v1;
}

void *sub_144f1ba40(struct s_140091080_0 *a1, struct s_144f1ba40_1 *a2)
{
    void *v1;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        if (a2 != NULL) {
            if ((uint8_t)VCALL(a2, 1)(a2, 0xfb9ad9d7)   != 0) {
                v1 = NULL;
                if (((a2 == NULL) | (v1 != NULL)) == 0) {
                    v1 = (void *)a2->f0x10_64;
                }
                return v1;
            }
        }
        v1 = (void *)sub_144f1baa0(a1);
    }
    if (((a2 == NULL) | (v1 != NULL)) == 0) {
        v1 = (void *)a2->f0x10_64;
    }
    return v1;
}

uint64_t sub_144f1baa0(struct s_140091080_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_140091080(a1);
    if (v1 == 1023) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 32) + ((uint64_t)v1 << 3));
    }
    return v2;
}

int32_t sub_144f1bad0(struct s_1400910d0_0 *a1, struct s_1400bf7d0_0 *a2, uint16_t a3)
{
    uint64_t rbx;
    uint64_t v1, v2, v3;
    uint64_t local_40;

    if (a3 != 0) {
        v1 = a3;
        v2 = 1;
        v3 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            sub_1400bf7d0(a2, &local_40);
            if ((uint8_t)sub_1400910d0(a1, local_40) != 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v2 < v1);
            if (v2 == v1) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            a2 = (void *)a2 + 72;
            v2 = v2 + 1;
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
