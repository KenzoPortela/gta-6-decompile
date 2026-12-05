#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145298530.h"
#include "unsorted/140007340.h"
#include "unsorted/140049600.h"
#include "unsorted/140062b50.h"
#include "unsorted/14025f330.h"
#include "unsorted/1404712d0.h"
#include "unsorted/140471570.h"
#include "unsorted/140471680.h"
#include "unsorted/145122010.h"

uint64_t sub_145298530(struct s_145298530_0 *a1, int32_t a2, uint64_t a3, void *a4)
{
    int32_t v1, v2, v16, v17, v21, v47, v51;
    uint16_t v3, v10, v13;
    uint64_t v4, v5, v6, v9, v12, v14, v26, v27, v29, v30, v35, v36, v38, v42, v48, v50, v53, v55, v57,
        v58;
    uint32_t v7, v23, v24, v25, v28, v32, v33, v34, v40, v41, v44, v46, v54, v59;
    struct s_145298530_32 *v8;
    struct s_145298950_0 *v11;
    uint128_t v15, v56;
    void *v18, *v19;
    struct s_145298530_33 *v20;
    uint8_t v22;
    float v31, v37, v39, v43, v45, v49;
    struct s_145298530_34 *v52;
    uint8_t local_af8[80];
    uint8_t local_aa8[240];
    uint8_t local_9ac[2388];

    v1 = *(uint32_u *)a4;
    v2 = a2 < v1 ? a2 : v1;
    if (v2 < 1) {
        return (uint32_t)v2;
    }
    *(v256_u *)&local_aa8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_aa8 = v256(0, 0, 0, 0);
    v3 = a1->f0x8_16;
    if (v3 == 0) {
        return (uint32_t)v2;
    }
    *(ptr_u *)&local_af8[40] = a1;
    v4 = a1->f0x0_64;
    *(uint32_u *)&local_af8[60] = v2;
    *(uint64_u *)&local_af8[48] = a3;
    *(ptr_u *)&local_af8[72] = a4;
    *(uint32_u *)&local_af8[36] = 0;
    *(uint64_u *)&local_af8[64] = v4;
    v5 = 0;
    v6 = (uint64_t)local_9ac;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(*(uint64_u *)&local_af8[64] + (v5 << 3));
        v9 = v6 - 8;
        *(uint64_u *)v9 = 0x7f7fffff;
        v10 = v8->f0x10_16;
        v11 = (struct s_145298950_0 *)v8->f0x8_64;
        v12 = sub_145298950(v11, v10);
        if ((uint8_t)v12 != 0 || v8->f0x5d_8 != 1) goto continue_b8;
        v13 = v8->f0x18_16;
        if (((uint32_t)v13 & 0x802) != 0) {
            v12 = v13;
            goto continue_b8;
        }
        v14 = sub_145298990(v11, v10);
        *(uint32_u *)(v6 - 4) = v14;
        if ((int32_t)v14 < 1) {
            v7 = v7;
            v12 = v14;
        } else {
            *(uint32_u *)v6 = v5;
            *(uint32_u *)(v6 - 12) = (uint32_t)sub_145122430(v11, v10);
            v15 = ((float (*)(FD_ANYARGS))sub_145122400)(v8,   &v12);
            *(uint32_u *)&local_af8[36] = *(uint32_u *)&local_af8[36] + (uint32_t)v14;
            *(uint32_u *)v9 = v15;
            v7 = v7 + 1;
        }
    continue_b8:
        v5 = v5 + 1;
        v6 = v6 + 16;
    } while (v3 != v5);
    v16 = *(uint32_u *)&local_af8[60];
    v17 = *(uint32_u *)&local_af8[36];
    v18 = *(ptr_u *)&local_af8[72];
    v19 = *(ptr_u *)&local_af8[48];
    v20 = *(ptr_u *)&local_af8[40];
    v21 = v17 < v16 ? v17 : v16;
    v22 = v7 == 0;
    if (((v17 == 0) | v22) != 0) {
        return (v12 & 0xffffffffffffff00) | v22;
    }
    if ((v20->f0xbc_8 & 1) != 0) {
        sub_140471680(*(uint64_u *)&local_af8[64], v3, v19, local_aa8);
    }
    v23 = 0;
    v24 = v7;
    do {
        if ((v20->f0xbc_8 & 1) != 0) {
            v25 = (uint32_t)sub_140471570(v20->f0xec_8, local_aa8);
        } else {
            v25 = 0xffffffff;
        }
        v26 = *(uint64_u *)&g_146df5b88;
        v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
        v28 = ((uint32_t)v27 & 0x7fff) % v3;
        v29 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
        *(uint64_u *)&g_146df5b88 = v29;
        if (((uint8_t)v29 & 0x10) != 0) {
            if (v25 == -1) {
                v30 = 0;
                v31 = 3.4028235e38f;
                v32 = v3;
                v33 = 0xffffffff;
                do {
                    v34 = (uint32_t)(v30 + v28) % v3;
                    v35 = v34 << 4;
                    v36 = (uint64_t)local_af8 + v35;
                    if (*(int32_u *)(v36 + 328) < 1) goto continue_b35;
                    v35 = v36 + 320;
                    v37 = *(float_u *)(v36 + 324);
                    if (v31 > v37) {
                        v31 = v37;
                        v33 = v34;
                    }
                continue_b35:
                    v30 = (uint32_t)v30 + 1;
                    v32 = v32 - 1;
                } while (v32 != 0);
            } else {
                v38 = 0;
                v39 = 3.4028235e38f;
                v40 = v3;
                v33 = 0xffffffff;
                do {
                    v41 = (uint32_t)(v38 + v28) % v3;
                    v35 = v41 << 4;
                    v42 = (uint64_t)local_af8 + v35;
                    if (*(int32_u *)(v42 + 328) < 1) goto continue_b27;
                    v43 = *(float_u *)(v42 + 324);
                    if (!(v39 > v43)) {
                        v35 = v42 + 320;
                        goto continue_b27;
                    }
                    v35 = *(int32_u *)(v42 + 332);
                    if (v25 == *(uint32_u *)(v19 + (v35 << 2))) {
                        v39 = v43;
                        v33 = v41;
                    }
                continue_b27:
                    v38 = (uint32_t)v38 + 1;
                    v40 = v40 - 1;
                } while (v40 != 0);
            }
        } else {
            v44 = 0;
            v45 = 3.4028235e38f;
            v46 = v3;
            v33 = 0xffffffff;
            do {
                v47 = (int32_t)(v28 + v3 - v44) % v3;
                v35 = (int64_t)v47 << 4;
                v48 = (uint64_t)local_af8 + v35;
                if (*(int32_u *)(v48 + 328) < 1) goto continue_b18;
                v35 = v48 + 320;
                v49 = *(float_u *)(v48 + 324);
                if (!(v45 > v49)) goto continue_b18;
                if (v25 != -1) {
                    v35 = *(int32_u *)(v48 + 332);
                    if (v25 != *(uint32_u *)(v19 + (v35 << 2))) goto continue_b18;
                }
                v45 = v49;
                v33 = v47;
            continue_b18:
                v44 = v44 + 1;
                v46 = v46 - 1;
            } while (v46 != 0);
        }
        if ((int32_t)v33 < 0) {
            return v35;
        }
        v50 = (uint64_t)local_af8 + ((uint64_t)v33 << 4);
        v51 = *(uint32_u *)(v50 + 332);
        v52 = *(ptr_u *)(v20->f0x0_64 + ((uint64_t)(uint32_t)v51 << 3));
        v35 = sub_1404712d0(v52);
        if ((uint32_t)v35 == 0) {
            v20 = *(ptr_u *)&local_af8[40];
            v19 = *(ptr_u *)&local_af8[48];
        } else {
            *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
            v53 = v50 + 328;
            v54 = *(uint32_u *)v53;
            *(uint32_u *)v53 = v54 - 1;
            v55 = v50 + 324;
            *(uint32_u *)v55 = 0x7f7fffff;
            if (v54 == 1) {
                if (v24 == 1) {
                    return v35;
                }
                v20 = *(ptr_u *)&local_af8[40];
                v19 = *(ptr_u *)&local_af8[48];
                v24 = v24 - 1;
            } else {
                *(uint32_u *)(v50 + 320) = (uint32_t)sub_145122430(v52->f0x8_64, v52->f0x10_16);
                v56 = ((float (*)(FD_ANYARGS))sub_145122400)(v52,   &v35);
                *(uint32_u *)v55 = v56;
                v20 = *(ptr_u *)&local_af8[40];
                v19 = *(ptr_u *)&local_af8[48];
            }
            if ((v20->f0xbc_8 & 1) != 0) {
                v57 = *(int32_u *)(v19 + ((int64_t)v51 << 2));
                v58 = (uint64_t)local_af8 + v57 * 12 + 80;
                *(uint32_u *)v58 = *(uint32_u *)v58 + 1;
                v35 = v57 * 3;
            }
        }
        v59 = v23 + 1;
        v23 = v59;
    } while (v23 != (uint32_t)(v21 > 1 ? v21 : 1));
    return v35;
}

int8_t sub_145298950(struct s_145298950_0 *a1, uint16_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4;

    if (a2 == 0) {
        v1 = 1;
    } else if (a1->f0x18_8 != 0) {
        v2 = a2;
        v3 = 0;
        v4 = (void *)a1 + 52;
        for (;;) {
            if (v2 - 1 == v3) {
                v3 = v2;
                break;
            }
            v3 = v3 + 1;
            if (*(uint8_t *)v4 != 0) {
                v4 = v4 + 28;
            } else {
                break;
            }
        }
        v1 = v3 >= v2;
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_145298990(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (a2 != 0) {
        v1 = a2;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v3 = v3 + (*(uint8_t *)(a1 + v2 + 24) == 0);
            v2 = v2 + 28;
            if (v1 * 9 + v1 * 18 + v1 == v2) {
                return v3;
            }
        }
    }
    return 0;
}
