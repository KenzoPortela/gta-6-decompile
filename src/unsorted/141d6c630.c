#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6c630.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140113960.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1412d1ed0.h"
#include "unsorted/14133e150.h"
#include "unsorted/143c60840.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a4e030.h"

void sub_141d6c630(void)
{
    struct s_141d6c630_32 *v1;
    uint32_t v2, v10, v14, v25, v27, v40, v42;
    uint64_t v3, v6, v8, v12, v23, v37, v41, v45, v46;
    struct s_141d6c630_33 *v4;
    void *v5, *v11, *v22, *v30, *v35;
    struct s_144079490_0 *v7;
    int32_t v9, v21, v28, v29, v33, v34;
    struct s_141d6c630_34 *v13;
    struct s_141d6c630_35 *v15;
    uint8_t v16, v17, v18, v19, v20, v32;
    struct s_141d6c630_36 *v24;
    int64_t v26, v31, v36;
    struct s_141d6c630_37 *v38, *v39;
    struct s_141d6c630_38 *v43, *v44;
    uint8_t local_f8[128];
    uint8_t local_78[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff000000c4;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 196) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_78);
    if (v4->f0x94_32 == -1) {
        return;
    }
    v7 = *(ptr_u *)&g_14abcd240;
    *(uint8_t *)&local_f8[23] = 0;
    *(uint128_t *)local_f8 = 0;
    *(uint32_u *)&local_f8[16] = 0;
    v8 = sub_145a4e030(v7, v4, local_f8);
    v9 = *(uint32_u *)&local_f8[8];
    if (((v9 > 0) & (uint8_t)v8) != 1) {
        v10 = v9;
    } else {
        v11 = *(ptr_u *)local_f8;
        v12 = 0;
        for (;;) {
            v13 = *(ptr_u *)(v11 + (v12 << 3));
            if (v13 != NULL) break;
            v12 = v12 + 1;
            if ((uint32_t)v9 == v12) {
                v10 = v9;
                goto L_b44;
            }
        }
        do {
            v14 = v13->f0x0_32;
            v15 = (struct s_141d6c630_35 *)sub_140113960(v14);
            if (v15 == NULL) {
                v15 = (struct s_141d6c630_35 *)sub_143c60d80(v14);
                if (v15 == NULL) goto L_b37;
            }
            v16 = (v15->f0x148_8 & 0xef) | ((v13->f0x8_8 << 3) & 0x10);
            v15->f0x148_8 = v16;
            v17 = v13->f0x8_8;
            v18 = ((v16 & 0xfb) | ((v17 >> 1) & 4)) ^ 4;
            v15->f0x149_8 = (v17 >> 2) & 1;
            v15->f0x148_8 = v18;
            v19 = (v18 & 0xfe) | ((v13->f0x8_8 >> 4) & 1);
            v20 = v19;
            v15->f0x148_8 = v19;
            v21 = v13->f0x18_32;
            if (v21 < 1) {
                v15->f0x148_8 = v20 | 0x40;
            } else {
                v22 = (void *)v13->f0x10_64;
                v23 = 0;
                for (;;) {
                    v24 = *(ptr_u *)(v22 + (v23 << 3));
                    if (v24 != NULL) break;
                    v23 = v23 + 1;
                    if ((uint64_t)v21 == v23) {
                        v15->f0x148_8 = v20 | 0x40;
                        goto L_b37;
                    }
                }
                do {
                    v25 = v24->f0x0_32;
                    v26 = sub_140113960(v25);
                    if (v26 == 0) {
                        v27 = *(uint32_u *)&local_f8[8];
                        if (v27 != 0) {
                            v26 = *(uint64_u *)(*(uint64_u *)local_f8 + ((uint64_t)(v25 % v27) << 3));
                            for (; v26 != 0; v26 = *(uint64_u *)(v26 + 40)) {
                                if (v25 != *(uint32_u *)v26) continue;
                                v26 = sub_143c60d80(v25);
                                if (v26 != 0) {
                                    ((void (*)(FD_ANYARGS))sub_14133e150)(v15, v24->f0x4_32, *(uint16_u *)(v26 + 326),   &v26);
                                    break;
                                }
                                break;
                            }
                        }
                    } else {
                        ((void (*)(FD_ANYARGS))sub_14133e150)(v15, v24->f0x4_32, *(uint16_u *)(v26 + 326),   &v26);
                    }
                    v24 = (struct s_141d6c630_36 *)v24->f0x8_64;
                    if (v24 != NULL) continue;
                    v28 = v13->f0x18_32;
                    v29 = v23 + 1;
                    if (v29 >= v28) {
                        v26 = (uint32_t)v28;
                        continue;
                    }
                    v30 = (void *)v13->f0x10_64;
                    v31 = (int64_t)v29 + 1;
                    for (;;) {
                        v24 = *(ptr_u *)(v30 + (v31 << 3) - 8);
                        if (v24 != NULL) break;
                        if (v31 < v28) {
                            v31 = v31 + 1;
                        } else {
                            break;
                        }
                    }
                    v23 = v31 - 1;
                    v26 = v28;
                } while (v24 != NULL);
                v32 = v15->f0x148_8;
                v15->f0x148_8 = v32 | 0x40;
            }
        L_b37:
            v33 = *(uint32_u *)&local_f8[8];
            v13 = (struct s_141d6c630_34 *)v13->f0x28_64;
            if (v13 != NULL) continue;
            v34 = v12 + 1;
            if (v34 >= v33) continue;
            v35 = *(ptr_u *)local_f8;
            v36 = (int64_t)v34 + 1;
            for (;;) {
                v13 = *(ptr_u *)(v35 + (v36 << 3) - 8);
                if (v13 != NULL) break;
                if (v36 < v33) {
                    v36 = v36 + 1;
                } else {
                    break;
                }
            }
            v12 = v36 - 1;
        } while (v13 != NULL);
        v10 = v33;
    }
L_b44:
    if (v10 != 0) {
        v37 = 0;
        do {
            v38 = *(ptr_u *)(*(uint64_u *)local_f8 + (v37 << 3));
            if (v38 == NULL) goto continue_b57;
            do {
                v39 = (struct s_141d6c630_37 *)v38->f0x28_64;
                v40 = v38->f0x18_32;
                if (v40 != 0) {
                    v41 = 0;
                    v42 = v40;
                    do {
                        v43 = *(ptr_u *)(v38->f0x10_64 + (v41 << 3));
                        if (v43 == NULL) goto continue_b52;
                        do {
                            v44 = (struct s_141d6c630_38 *)v43->f0x8_64;
                            sub_144d9c130(v43);
                            v43 = v44;
                        } while (v43 != NULL);
                        v42 = v38->f0x18_32;
                    continue_b52:
                        v41 = v41 + 1;
                    } while (v41 < v42);
                }
                v45 = v38->f0x10_64;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                sub_144d9c130(v38);
                v38 = v39;
            } while (v38 != NULL);
            v10 = *(uint32_u *)&local_f8[8];
        continue_b57:
            v37 = v37 + 1;
        } while (v37 < v10);
    }
    v46 = *(uint64_u *)local_f8;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    return;
}
