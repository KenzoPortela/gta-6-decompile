#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145122010.h"
#include "unsorted/140049600.h"
#include "unsorted/140062b50.h"
#include "unsorted/14025f330.h"
#include "unsorted/14025f510.h"
#include "unsorted/140471680.h"
#include "unsorted/145122560.h"

void sub_145122010(struct s_145122010_0 *a1, int32_t a2, uint64_t a3, void *a4)
{
    int32_t v1, v2, v3, v4, v8, v11, v15, v38, v44;
    uint16_t v5;
    uint64_t v6, v7, v10, v18, v19, v21, v22, v27, v29, v33, v39, v42, v43, v46, v50;
    struct s_145122010_32 *v9;
    uint128_t v12, v49;
    void *v13, *v14, *v41;
    uint32_t v16, v17, v20, v24, v25, v26, v31, v32, v35, v37, v47, v48, v51;
    float v23, v28, v30, v34, v36, v40;
    struct s_145122010_33 *v45;
    uint8_t local_ae8[64];
    uint8_t local_aa8[240];
    uint8_t local_9ac[2388];

    v1 = *(uint32_u *)a4;
    v2 = -a2;
    v3 = v2 < 0 ? a2 : v2;
    v4 = v3 >= v1 ? v1 : v3;
    if (v4 < 1) {
        return;
    }
    *(v256_u *)&local_aa8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_aa8 = v256(0, 0, 0, 0);
    v5 = a1->f0x8_16;
    if (v5 == 0) {
        return;
    }
    *(uint64_u *)&local_ae8[48] = a3;
    *(ptr_u *)&local_ae8[56] = a4;
    *(uint32_u *)&local_ae8[44] = 0;
    *(ptr_u *)&local_ae8[32] = a1;
    v6 = 0;
    v7 = (uint64_t)local_9ac;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(a1->f0x0_64 + (v6 << 3));
        v10 = v7 - 8;
        *(uint64_u *)v10 = 0xbf800000;
        if (v9->f0x5d_8 != 1 || (v9->f0x18_8 & 2) != 0) goto continue_b8;
        v11 = (uint32_t)sub_1451224f0(v9);
        *(uint32_u *)(v7 - 4) = v11;
        if (v11 >= 1) {
            *(uint32_u *)v7 = v6;
            *(uint32_u *)(v7 - 12) = (uint32_t)sub_145122430(v9->f0x8_64, v9->f0x10_16);
            v12 = sub_145122400(v9);
            *(uint32_u *)&local_ae8[44] = *(uint32_u *)&local_ae8[44] + 1;
            *(uint32_u *)v10 = v12;
            v8 = v8 + v11;
        }
        a1 = *(ptr_u *)&local_ae8[32];
    continue_b8:
        v6 = v6 + 1;
        v7 = v7 + 16;
    } while (v5 != v6);
    v13 = *(ptr_u *)&local_ae8[56];
    v14 = *(ptr_u *)&local_ae8[48];
    v15 = v8 < v4 ? v8 : v4;
    if (*(uint32_u *)&local_ae8[44] == 0) {
        return;
    }
    if ((a1->f0xbc_8 & 1) != 0) {
        sub_140471680(a1->f0x0_64, a1->f0x8_16, v14, local_aa8);
        a1 = *(ptr_u *)&local_ae8[32];
    }
    if (v8 < 1) {
        return;
    }
    v16 = 0;
    do {
        if ((a1->f0xbc_8 & 1) != 0) {
            v17 = (uint32_t)sub_14025f510(*(uint8_t *)(*(uint64_u *)&local_ae8[32] + 236), local_aa8);
        } else {
            v17 = 0xffffffff;
        }
        v18 = *(uint64_u *)&g_146df5b88;
        v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
        v20 = ((uint32_t)v19 & 0x7fff) % v5;
        v21 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
        *(uint64_u *)&g_146df5b88 = v21;
        if (((uint8_t)v21 & 0x10) != 0) {
            if (v17 == -1) {
                v22 = 0;
                v23 = 0.0f;
                v24 = v5;
                v25 = 0xffffffff;
                do {
                    v26 = (uint32_t)(v22 + v20) % v5;
                    v27 = (uint64_t)local_ae8 + (v26 << 4);
                    if (*(int32_u *)(v27 + 312) < 1) goto continue_b34;
                    v28 = *(float_u *)(v27 + 308);
                    if (v28 > v23) {
                        v23 = v28;
                        v25 = v26;
                    }
                continue_b34:
                    v22 = (uint32_t)v22 + 1;
                    v24 = v24 - 1;
                } while (v24 != 0);
            } else {
                v29 = 0;
                v30 = 0.0f;
                v31 = v5;
                v25 = 0xffffffff;
                do {
                    v32 = (uint32_t)(v29 + v20) % v5;
                    v33 = (uint64_t)local_ae8 + (v32 << 4);
                    if (*(int32_u *)(v33 + 312) < 1) goto continue_b27;
                    v34 = *(float_u *)(v33 + 308);
                    if (!(v34 > v30)) goto continue_b27;
                    if (v17 == *(uint32_u *)(v14 + ((int64_t)*(int32_u *)(v33 + 316) << 2))) {
                        v30 = v34;
                        v25 = v32;
                    }
                continue_b27:
                    v29 = (uint32_t)v29 + 1;
                    v31 = v31 - 1;
                } while (v31 != 0);
            }
        } else {
            v35 = 0;
            v36 = 0.0f;
            v37 = v5;
            v25 = 0xffffffff;
            do {
                v38 = (int32_t)(v20 + v5 - v35) % v5;
                v39 = (uint64_t)local_ae8 + ((int64_t)v38 << 4);
                if (*(int32_u *)(v39 + 312) < 1) goto continue_b18;
                v40 = *(float_u *)(v39 + 308);
                if (!(v40 > v36)) goto continue_b18;
                if (v17 != -1) {
                    if (v17 != *(uint32_u *)(v14 + ((int64_t)*(int32_u *)(v39 + 316) << 2))) goto continue_b18;
                }
                v36 = v40;
                v25 = v38;
            continue_b18:
                v35 = v35 + 1;
                v37 = v37 - 1;
            } while (v37 != 0);
        }
        v41 = *(ptr_u *)&local_ae8[32];
        if ((int32_t)v25 < 0) {
            return;
        }
        v42 = (uint64_t)local_ae8 + ((uint64_t)v25 << 4);
        v43 = v42 + 308;
        if (0.0f > *(float_u *)v43) {
            return;
        }
        v44 = *(uint32_u *)(v42 + 316);
        v45 = *(ptr_u *)(*(uint64_u *)v41 + ((uint64_t)(uint32_t)v44 << 3));
        if ((uint8_t)sub_14025f330(v45) == 0) {
            a1 = *(ptr_u *)&local_ae8[32];
        } else {
            *(uint32_u *)v13 = *(uint32_u *)v13 - 2;
            v46 = v42 + 312;
            v47 = *(uint32_u *)v46;
            *(uint32_u *)v46 = v47 - 1;
            *(uint32_u *)v43 = 0xbf800000;
            if (v47 == 1) {
                v48 = *(uint32_u *)&local_ae8[44];
                *(uint32_u *)&local_ae8[44] = v48 - 1;
                if (v48 == 1) {
                    return;
                }
                a1 = *(ptr_u *)&local_ae8[32];
            } else {
                *(uint32_u *)(v42 + 304) = (uint32_t)sub_145122430(v45->f0x8_64, v45->f0x10_16);
                v49 = sub_145122400(v45);
                a1 = *(ptr_u *)&local_ae8[32];
                *(uint32_u *)v43 = v49;
            }
            if ((a1->f0xbc_8 & 1) != 0) {
                v50 = (uint64_t)local_ae8 + (int64_t)*(int32_u *)(v14 + ((int64_t)v44 << 2)) * 12 + 64;
                *(uint32_u *)v50 = *(uint32_u *)v50 - 1;
            }
        }
        v51 = v16 + 1;
        v16 = v51;
    } while (v16 != (uint32_t)(v15 > 1 ? v15 : 1));
    return;
}

float sub_145122400(struct s_145122400_0 *a1)
{
    uint32_t v1;
    uint128_t v2;

    if (a1->f0x5d_8 != 1 || (a1->f0x18_8 & 2) != 0) {
        v1 = 0;
    } else {
        v2 = sub_145122430(a1->f0x8_64, a1->f0x10_16);
        v1 = as_u32(as_f32((uint32_t)v2) - a1->f0x38_f32);
    }
    return as_f32(v1);
}

float sub_145122430(void *a1, uint16_t a2)
{
    uint64_t v1;
    float v2;

    v1 = sub_145122470(a1, a2);
    v2 = (float)(int64_t)(uint64_t)((uint32_t)v1 - (uint32_t)sub_1451224b0(a1, a2)) / (float)(int32_t)(uint32_t)a2;
    return v2;
}

int32_t sub_145122470(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (a2 != 0) {
        v1 = a2;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v3 = v3 + 1 - (*(uint8_t *)(a1 + v2 + 24) == 0);
            v2 = v2 + 28;
            if (v1 * 9 + v1 * 18 + v1 == v2) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_1451224b0(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    if (a2 != 0) {
        v1 = a2;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = v2 + 28;
            v3 = v3 + ((uint32_t)*(uint8_t *)(a1 + v2 + 25) & 1);
            if (v1 * 9 + v1 * 18 + v1 == v4) {
                return v3;
            }
            v2 = v4;
        }
    }
    return 0;
}

int32_t sub_1451224f0(struct s_1451224f0_0 *a1)
{
    uint16_t v1, v5;
    uint32_t v2;
    uint64_t v3, v4;
    void *v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = 0;
        v5 = v1;
        do {
            v6 = (void *)(a1->f0x8_64 + v3);
            if ((*(uint8_t *)(v6 + 24) & 0xfe) == 2) {
                v2 = v2 + ((uint8_t)sub_145122560(v6) ^ 1);
                v5 = a1->f0x10_16;
            }
            v4 = v4 + 1;
            v3 = v3 + 28;
        } while (v4 < v5);
    }
    return v2;
}
