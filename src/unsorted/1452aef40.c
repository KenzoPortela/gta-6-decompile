#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452aef40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140058f30.h"
#include "unsorted/140077e40.h"
#include "unsorted/1400919e0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140280040.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/140450d10.h"
#include "unsorted/1404a43e0.h"
#include "unsorted/140576f20.h"
#include "unsorted/14179c3c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e92980.h"
#include "unsorted/144e929d0.h"
#include "unsorted/145024890.h"
#include "unsorted/145256ba0.h"

void sub_1452aef40(struct s_1452aefc0_0 *a1, struct s_1452aef40_1 *a2)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3;
    uint32_t v4, v5;
    void *v6;

    a2->f0x8_64 = (uint64_t)a2 + 16;
    a2->f0x0_64 = 300;
    sub_1452578f0(a2, &g_14a1e9da8);
    v1 = a2->f0x4_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = v2 << 3;
        if ((uint8_t)sub_1452aefc0(a1, *(uint32_u *)(a2->f0x8_64 + v3 - 8)) != 0) goto continue_b3;
        v4 = a2->f0x4_32;
        if ((uint32_t)v2 == v4) {
            v5 = v2;
        } else {
            v6 = (void *)a2->f0x8_64;
            *(uint64_u *)(v6 + v3 - 8) = *(uint64_u *)(v6 + ((uint64_t)(v4 - 1) << 3));
            v5 = a2->f0x4_32;
        }
        a2->f0x4_32 = v5 - 1;
    continue_b3:
        if (v2 < 2) {
            break;
        } else {
            v2 = v2 - 1;
        }
    }
    return;
}

int32_t sub_1452aefc0(struct s_1452aefc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v9, v13, v20, v21, v25, v29, v36, v37, v41, v45, v52, v53, v56, v58, v60, v63;
    struct s_1452aefc0_32 *v2;
    struct s_1452aefc0_33 *v4;
    uint8_t v6;
    struct s_1452aefc0_41 *v7;
    uint64_t v8, v12, v18, v19, v24, v28, v34, v35, v40, v44, v50, v51, v54, v65, v66;
    void *v10, *v11, *v16, *v17, *v26, *v27, *v32, *v33, *v42, *v43, *v48, *v49, *v55, *v57, *v59, *v61,
        *v64;
    struct s_1452aefc0_42 *v14;
    int32_t v15, v31, v47;
    struct s_1452aefc0_43 *v22;
    struct s_1452aefc0_36 *v23;
    struct s_1452aefc0_37 *v30;
    struct s_1452aefc0_38 *v38;
    struct s_1452aefc0_34 *v39;
    struct s_1452aefc0_35 *v46;
    struct s_1452aefc0_40 *v62;
    uint64_t local_3a0;
    uint128_t local_398;
    uint8_t local_380[16];
    uint8_t local_370[400];
    uint8_t local_1e0[16];
    uint8_t local_1d0[400];

    v1 = a2 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return 0;
    }
    v2 = (struct s_1452aefc0_32 *)a1->f0x728_64;
    if ((uint8_t)sub_1452af4d0(v2) != 0) {
        v3 = v2->f0x30_32 & 0x3fffff;
        v2 = (struct s_1452aefc0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
        if (((v3 != 0x3fffff) & (v1 == v3)) != 0) {
            return (uint64_t)v2;
        }
    }
    if ((uint8_t)sub_1452af4f0(a2) != 0) {
        return 0;
    }
    v4 = (struct s_1452aefc0_33 *)sub_144e929d0(a2);
    if (v4 == NULL) {
        return 0;
    }
    if (a1->f0x20_32 == 0) {
        if ((v4->f0x409_8 & 2) != 0) {
            return 0;
        }
        v5 = v4->f0x1dc_32 - 5;
        if (v5 <= 6 && ((uint32_t)115 >> (v5 & 0x1f)) & 1) {
            return 0;
        }
        local_398 = a1->f0x5b0_64;
        if ((uint8_t)sub_1452af530(&local_398, v4) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1452af570(a1->f0x18_32, v4) == 0) {
        return 0;
    }
    v6 = a1->f0x144_8;
    if ((v6 & 1) != 0) {
        v7 = *(ptr_u *)&g_14a922f30;
        if (v7 != NULL) {
            v8 = v4->f0x60_64;
            if (v8 != 0) {
                if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
                    v9 = v7->f0x14_32;
                    if (v9 == 0) goto L_b11;
                    v10 = (void *)v7->f0x18_64;
                    v11 = *(ptr_u *)&g_14ab83ec0;
                    v12 = 0;
                    for (;;) {
                        v13 = *(uint32_u *)(v10 + v12);
                        v14 = v11 + v13;
                        if (*(uint64_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == v8) break;
                        v12 = v12 + 4;
                        if ((uint64_t)v9 << 2 == v12) goto L_b11;
                    }
                } else {
                    v15 = v7->f0x14_32 - 1;
                    if (v15 < 0) goto L_b11;
                    v16 = (void *)v7->f0x18_64;
                    v17 = *(ptr_u *)&g_14ab83ec0;
                    v18 = 0;
                    v19 = (uint32_t)v15;
                    for (;;) {
                        v20 = (uint32_t)(v18 + v19) >> 1;
                        v21 = *(uint32_u *)(v16 + ((uint64_t)v20 << 2));
                        v14 = v17 + v21;
                        v2 = *(ptr_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
                        if ((uint64_t)v2 == v8) break;
                        if ((uint64_t)v2 > v8) {
                            v19 = v20 - 1;
                        } else {
                            v18 = v20 + 1;
                        }
                        if ((int32_t)v18 > (int32_t)v19) goto L_b11;
                    }
                }
                if (v14 != NULL && v14->f0x19_8 == 1) {
                    v2 = (void *)a1 + 68;
                    v22 = (struct s_1452aefc0_43 *)sub_1401ec9a0(v14->f0x10_64);
                    if ((uint8_t)sub_140576f20(v2, v22->f0x4_32, v22->f0x8_64) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
L_b11:
    if ((v6 & 2) != 0) {
        v23 = *(ptr_u *)&g_14a922f30;
        if (v23 != NULL) {
            v24 = v4->f0x60_64;
            if (v24 != 0) {
                if (v23->f0x20_8 != 1 || v23->f0x21_8 == 1) {
                    v25 = v23->f0x14_32;
                    if (v25 == 0) goto L_b12;
                    v26 = (void *)v23->f0x18_64;
                    v27 = *(ptr_u *)&g_14ab83ec0;
                    v28 = 0;
                    for (;;) {
                        v29 = *(uint32_u *)(v26 + v28);
                        v30 = v27 + v29;
                        if (*(uint64_u *)((v29 != 0 ? (uint64_t)v30 : (uint64_t)v29) + 32) == v24) break;
                        v28 = v28 + 4;
                        if ((uint64_t)v25 << 2 == v28) goto L_b12;
                    }
                } else {
                    v31 = v23->f0x14_32 - 1;
                    if (v31 < 0) goto L_b12;
                    v32 = (void *)v23->f0x18_64;
                    v33 = *(ptr_u *)&g_14ab83ec0;
                    v34 = 0;
                    v35 = (uint32_t)v31;
                    for (;;) {
                        v36 = (uint32_t)(v34 + v35) >> 1;
                        v37 = *(uint32_u *)(v32 + ((uint64_t)v36 << 2));
                        v30 = v33 + v37;
                        v2 = *(ptr_u *)((v37 != 0 ? (uint64_t)v30 : (uint64_t)v37) + 32);
                        if ((uint64_t)v2 == v24) break;
                        if ((uint64_t)v2 > v24) {
                            v35 = v36 - 1;
                        } else {
                            v34 = v36 + 1;
                        }
                        if ((int32_t)v34 > (int32_t)v35) goto L_b12;
                    }
                }
                if (v30 != NULL && v30->f0x19_8 == 1) {
                    v2 = (void *)a1 + 88;
                    v38 = (struct s_1452aefc0_38 *)sub_1401ec9a0(v30->f0x10_64);
                    if ((uint8_t)sub_140576f20(v2, v38->f0x4_32, v38->f0x8_64) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
L_b12:
    if ((v6 & 0x1c) != 4) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v39 = *(ptr_u *)&g_14a922f30;
    if (v39 == NULL) {
        return 0;
    }
    v40 = v4->f0x60_64;
    if (v40 == 0) {
        return 0;
    }
    if (v39->f0x20_8 != 1 || v39->f0x21_8 == 1) {
        v41 = v39->f0x14_32;
        if (v41 == 0) {
            return 0;
        }
        v42 = (void *)v39->f0x18_64;
        v43 = *(ptr_u *)&g_14ab83ec0;
        v44 = 0;
        for (;;) {
            v45 = *(uint32_u *)(v42 + v44);
            v46 = v43 + v45;
            if (*(uint64_u *)((v45 != 0 ? (uint64_t)v46 : (uint64_t)v45) + 32) == v40) break;
            v44 = v44 + 4;
            if ((uint64_t)v41 << 2 == v44) {
                return 0;
            }
        }
    } else {
        v47 = v39->f0x14_32 - 1;
        if (v47 < 0) {
            return 0;
        }
        v48 = (void *)v39->f0x18_64;
        v49 = *(ptr_u *)&g_14ab83ec0;
        v50 = 0;
        v51 = (uint32_t)v47;
        for (;;) {
            v52 = (uint32_t)(v50 + v51) >> 1;
            v53 = *(uint32_u *)(v48 + ((uint64_t)v52 << 2));
            v46 = v49 + v53;
            v54 = *(uint64_u *)((v53 != 0 ? (uint64_t)v46 : (uint64_t)v53) + 32);
            if (v54 == v40) break;
            if (v54 > v40) {
                v51 = v52 - 1;
            } else {
                v50 = v52 + 1;
            }
            if ((int32_t)v50 > (int32_t)v51) {
                return 0;
            }
        }
    }
    if (v46 == NULL || v46->f0x19_8 != 1) {
        return 0;
    }
    *(ptr_u *)&local_380[8] = local_370;
    *(uint64_u *)local_380 = 100;
    *(ptr_u *)&local_1e0[8] = local_1d0;
    *(uint64_u *)local_1e0 = 100;
    sub_1404a43e0((void *)a1 + 108, local_380, local_1e0);
    v55 = *(ptr_u *)&local_380[8];
    v56 = *(uint32_u *)&local_380[4];
    if (v56 != 0) {
        v57 = (void *)v46->f0x38_64;
        v58 = v46->f0x34_32;
        local_3a0 = (uint64_t)v55 + ((uint64_t)v56 << 2);
        v59 = v55;
        do {
            if (v58 == 0) goto continue_1452af331;
            v60 = *(uint32_u *)v59;
            v61 = v57;
            do {
                v62 = (struct s_1452aefc0_40 *)sub_14036b6c0(*(uint64_u *)(*(uint64_u *)v61 + 16));
                v63 = v62->f0x4_32;
                if (v63 == 0) goto continue_1452af328;
                v64 = (void *)v62->f0x8_64;
                v65 = 0;
                do {
                    if (v60 == *(uint32_u *)(v64 + v65)) {
                        v2 = (struct s_1452aefc0_32 *)(((uint64_t)v61 & 0xffffffffffffff00) | 1);
                        goto L_b65;
                    }
                    v65 = v65 + 4;
                } while ((uint64_t)v63 << 2 != v65);
            continue_1452af328:
                v61 = v61 + 8;
            } while ((uint64_t)v61 != (uint64_t)v57 + ((uint64_t)v58 << 3));
        continue_1452af331:
            v59 = v59 + 4;
        } while ((uint64_t)v59 != local_3a0);
    }
    v2 = NULL;
L_b65:
    *(uint32_u *)&local_1e0[4] = 0;
    v66 = *(uint64_u *)&local_1e0[8];
    if (((v66 == 0) | ((uint64_t)local_1d0 == v66)) == 0) {
        sub_144d9c130(v66);
        v55 = *(ptr_u *)&local_380[8];
    }
    *(uint32_u *)&local_380[4] = 0;
    if (((v55 == NULL) | ((void *)local_370 == v55)) != 0) {
        return (uint64_t)v2;
    }
    sub_144d9c130(v55);
    return (uint64_t)v2;
}

int8_t sub_1452af4d0(struct s_1452af4d0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x1e_16 != 0xffff) & (a1->f0x1c_16 != 0xffff);
}

int8_t sub_1452af4f0(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144e92980(a1, 0);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_145024890(*(uint32_u *)&g_14a1ee92c, *(uint64_u *)&g_14a1ee930, a1);
        v2 = (uint32_t)v3 != -1;
    }
    return v2;
}

int8_t sub_1452af530(void *a1, struct s_1452af530_1 *a2)
{
    uint128_t v1, v2;

    if (a2->f0x1dc_32 - 7 < 2) {
        return 1;
    }
    v1 = v_fsub32x4(*(uint128_t *)((void *)a2 + 64), *(uint128_u *)((void *)a2 + 48));
    v2 = v_fcmp_uge32x4(*(uint128_t *)a1, v1);
    return (~v_shuffle32x4(v2, v2, 0, 0, 5, 5) & v_eq32x4(v1, v1) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
}

int8_t sub_1452af570(uint32_t a1, struct s_1452af570_1 *a2)
{
    uint32_t v1, v5, v7, v8;
    uint8_t v2, v4;
    bool v3, v6;

    if (a1 == 0) {
        return 1;
    }
    v1 = a1 - 1;
    if (v1 > 10) {
        v2 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            return (a2->f0x404_8 & 0x40) >> 6;
        case 1:
            v3 = (a2->f0x404_8 & 0x40) == 0;
            return v3;
        case 2:
            v4 = a2->f0x404_8;
            return (v4 & 2) >> 1;
        case 3:
            v3 = (a2->f0x404_8 & 2) == 0;
            return v3;
        case 4:
            v5 = a2->f0x1dc_32 - 7;
            v6 = v5 < 2;
            break;
        case 5:
            v7 = a2->f0x1dc_32 - 9;
            v6 = v7 < 0xfffffffe;
            break;
        case 6:
            return a2->f0x404_8 >> 7;
        case 7:
            v3 = (int8_t)a2->f0x404_8 > -1;
            return v3;
        case 8:
            v8 = a2->f0x1dc_32 - 9;
            v6 = v8 < 3;
            break;
        case 9:
            v4 = a2->f0x408_8;
            return (v4 & 2) >> 1;
        case 10:
            v3 = (a2->f0x408_8 & 2) == 0;
            return v3;
        default:
            __unreachable();
        }
        v2 = v6;
    }
    return v2;
}
