#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256fe80.h"
#include "unsorted/1400560b0.h"
#include "unsorted/14013fff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e547d0.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144ebb1d0.h"
#include "unsorted/144f47800.h"
#include "unsorted/145036370.h"

void sub_14256fe80(struct s_14256fe80_0 *a1, uint32_t a2, uint64_t a3)
{
    uint16_t v1, v28, v41, v42, v55;
    uint32_t v2, v3, v5, v6, v7, v8, v13, v15, v16, v17, v18, v19, v20, v23, v29, v30, v33, v34, v35,
        v43, v44, v46, v50, v56;
    uint64_t v4, v10, v22, v24, v31, v36, v37, v38, v39, v40, v48, v49, v51, v52, v53, v54;
    bool v9, v21;
    struct s_14256fe80_33 *v11;
    void *v12, *v25, *v32;
    int32_t v14, v45, v47;
    struct s_14256fe80_34 *v26;
    struct s_14256fe80_35 *v27;
    uint32_t local_b10;
    uint32_t local_b0c;
    uint64_t local_b08;
    uint64_t local_b00;
    uint64_t local_af8;
    uint64_t local_af0;
    uint64_t local_ae8;
    uint8_t local_ae0[16];
    uint8_t local_ad0[976];
    uint8_t local_700[136];
    uint8_t local_678[528];
    uint8_t local_468[528];
    uint8_t local_258[529];

    v1 = a1->f0x42_16;
    a1->f0x42_16 = v1 + 1;
    v2 = a1->f0x0_32;
    for (;;) {
        if (a1->f0x8_32 - a1->f0x4_32 >= v2) continue;
        do {
            v3 = v2 - 1;
            v4 = a1->f0x8_32;
            for (;;) {
                v5 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v4 & v3) << 2));
                if (v5 != (uint32_t)v4) {
                    v6 = a1->f0x8_32;
                    if (v5 < (uint32_t)v4) break;
                    v4 = v6;
                } else {
                    v7 = v4 + 1;
                    v8 = a1->f0x8_32;
                    v9 = (uint32_t)v4 == v8;
                    a1->f0x8_32 = v9 ? v7 : v8;
                    v4 = v9 ? v4 : (uint64_t)v8;
                    if (v9) {
                        v10 = (uint64_t)((uint32_t)v4 & v3) << 2;
                        *(uint32_u *)(a1->f0x18_64 + v10) = a2;
                        *(uint32_u *)(a1->f0x10_64 + v10) = v7;
                        if (v1 != 0) {
                            return;
                        }
                        v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        local_af0 = (uint64_t)local_700;
                        local_b00 = (uint64_t)local_678;
                        v12 = (void *)v11->f0xfe8_64;
                        v13 = *(uint8_t *)(v12 + 115);
                        local_b0c = *(uint8_t *)(v12 + 116);
                        local_b10 = v13;
                        local_af8 = (uint64_t)local_258;
                        local_b08 = (uint64_t)local_468;
                        v14 = 1;
                        for (;;) {
                        continue_b12:
                            if (a1->f0x4_32 != a1->f0x8_32) {
                                v15 = a1->f0x0_32;
                                v16 = v15 - 1;
                                for (;;) {
                                    v17 = a1->f0x4_32;
                                    v18 = v17 + 1;
                                    v19 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v17 & v16) << 2));
                                    if (v19 != v18) goto continue_14256ffb7;
                                    v20 = a1->f0x4_32;
                                    v21 = v17 == v20;
                                    a1->f0x4_32 = v21 ? v18 : v20;
                                    if (!v21) goto continue_14256ffb7;
                                    v22 = (uint64_t)((uint32_t)(v21 ? (uint64_t)v17 : (uint64_t)v20) & v16) << 2;
                                    v23 = *(uint32_u *)(a1->f0x18_64 + v22);
                                    *(uint32_u *)(a1->f0x10_64 + v22) = v17 + v15;
                                    v24 = a1->f0x28_64;
                                    v25 = (void *)(v24 + (uint64_t)v23 * 72);
                                    v26 = *(ptr_u *)v25;
                                    v27 = (struct s_14256fe80_35 *)v26->f0xf0_64;
                                    if ((uint8_t)sub_144f47800(a1, v23)   == 0) {
                                        v28 = a1->f0x42_16;
                                        a1->f0x42_16 = v28 - 1;
                                        v29 = (v24 & 0xffffffffffff0000) | v28;
                                    } else {
                                        *(uint32_u *)(v25 + 62) = 0x10001;
                                        v30 = a1->f0x34_32;
                                        *(uint16_u *)(v25 + 58) = v30;
                                        if (v30 != a1->f0x30_32) {
                                            v31 = v30;
                                            v32 = (void *)a1->f0x38_64;
                                            v33 = 0;
                                        } else {
                                            v34 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                                            v32 = (void *)sub_144d9c140(2, (uint64_t)v34 << 1);
                                            v35 = a1->f0x34_32;
                                            if (v35 != 0) {
                                                memcpy(v32, a1->f0x38_64, (uint64_t)v35 << 1);
                                            }
                                            v36 = a1->f0x38_64;
                                            if (v36 != 0) {
                                                sub_144d9c130(v36);
                                            }
                                            a1->f0x38_64 = (uint64_t)v32;
                                            a1->f0x30_32 = v34;
                                            v31 = a1->f0x34_32;
                                            v33 = 0;
                                        }
                                        a1->f0x34_32 = v31 + 1;
                                        *(uint16_u *)(v32 + ((uint64_t)(uint32_t)v31 << 1)) = v23;
                                        if ((v27->f0xd8_8 & 2) != 0) {
                                            v37 = local_af0;
                                            v38 = local_b08;
                                            v39 = *(uint64_u *)(v27->f0x80_64 + 184);
                                            *(ptr_u *)&local_ae0[8] = local_ad0;
                                            *(uint64_u *)local_ae0 = 0x100000078;
                                            *(uint64_u *)&local_ad0[968] = v37;
                                            *(uint64_u *)&local_ad0[960] = 0x100000078;
                                            v40 = local_af8;
                                            *(uint64_u *)&local_700[128] = local_b00;
                                            *(uint64_u *)&local_700[120] = 64;
                                            *(uint64_u *)&local_678[520] = v38;
                                            *(uint64_u *)&local_678[512] = 64;
                                            *(uint64_u *)&local_468[520] = v40;
                                            *(uint64_u *)&local_468[512] = 64;
                                            *(uint64_u *)&local_258[512] = 0;
                                            *(uint64_u *)&local_258[520] = v39;
                                            *(uint8_t *)&local_258[528] = v33;
                                            *(ptr_u *)local_ad0 = v27;
                                            *(uint8_t *)local_700 = v33;
                                            sub_1400560b0(local_ae0, 0, 7, 4);
                                            sub_144e547d0(local_ae0);
                                        }
                                        v41 = v26->f0x18c_16;
                                        v42 = v26->f0x20_16;
                                        local_ae8 = (uint64_t)v27;
                                        if (v41 != 0) {
                                            v43 = v26->f0x18a_16;
                                            v44 = 0;
                                            do {
                                                sub_145036370(a1, v23, v43, a3);
                                                v45 = v43 + 1;
                                                v46 = v44 + 1;
                                                v43 = v45 >= v42 ? v33 : (uint32_t)v45;
                                                v44 = v46;
                                            } while (v44 < v26->f0x18c_16);
                                        }
                                        v47 = v26->f0x2c_32;
                                        if (v47 < 1) {
                                            v48 = 0;
                                        } else {
                                            v49 = 0;
                                            v50 = v42;
                                            v48 = 0;
                                            do {
                                                if (*(uint16_u *)(v26->f0x30_64 + v49 + 8) != 0) {
                                                    sub_145036370(a1, v23, v50, a3);
                                                    v48 = (uint32_t)v48 + 1;
                                                }
                                                v49 = v49 + 32;
                                                v50 = v50 + 1;
                                            } while ((uint64_t)((int64_t)v47 << 5) != v49);
                                        }
                                        v51 = local_af0;
                                        v52 = local_b08;
                                        v53 = *(uint64_u *)(*(uint64_u *)(local_ae8 + 128) + 184);
                                        *(ptr_u *)&local_ae0[8] = local_ad0;
                                        *(uint64_u *)local_ae0 = 120;
                                        *(uint64_u *)&local_ad0[968] = v51;
                                        *(uint64_u *)&local_ad0[960] = 120;
                                        v54 = local_af8;
                                        *(uint64_u *)&local_700[128] = local_b00;
                                        *(uint64_u *)&local_700[120] = 64;
                                        *(uint64_u *)&local_678[520] = v52;
                                        *(uint64_u *)&local_678[512] = 64;
                                        *(uint64_u *)&local_468[520] = v54;
                                        *(uint64_u *)&local_468[512] = 64;
                                        *(uint64_u *)&local_258[512] = 0;
                                        *(uint64_u *)&local_258[520] = v53;
                                        *(uint8_t *)&local_258[528] = 0;
                                        if ((uint8_t)sub_144e6a3a0(v26, local_ae0, (uint32_t)v48) != 0) {
                                            sub_144ebb1d0(v26->f0xe0_64, local_b0c, local_b10, 0);
                                        }
                                        sub_1400560b0(local_ae0, 0, 7, 4);
                                        v55 = a1->f0x42_16;
                                        a1->f0x42_16 = v55 - 1;
                                        sub_144e547d0(local_ae0);
                                        v29 = (v48 & 0xffffffffffff0000) | v55;
                                    }
                                    v14 = (uint16_t)(v29 - 1);
                                    break;
                                continue_14256ffb7:
                                    if (v18 > v19) goto continue_b12;
                                }
                            }
                            if (v14 <= 0) break;
                        }
                        return;
                    }
                }
            }
            v56 = a1->f0x0_32;
            v2 = v56;
        } while (v6 - a1->f0x4_32 < v2);
        v2 = v56;
    }
}
