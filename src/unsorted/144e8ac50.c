#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e8ac50.h"
#include "unsorted/140006000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140095400.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/142680800.h"
#include "unsorted/144daa4c0.h"
#include "unsorted/144daa580.h"
#include "unsorted/144daa640.h"
#include "unsorted/144e8b220.h"
#include "unsorted/144ee3000.h"
#include "unsorted/144efd710.h"

int8_t sub_144e8ac50(struct s_144e8ac50_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t r13;
    uint64_t v1, v2, v8, v9, v10, v12, v13, v14, v15, v18, v22, v23, v29, v30, v32, v36, v37, v39, v40,
        v42, v43, v44, v45, v46, v47, v49, v50, v52, v53;
    uint32_t v3, v5, v6, v56;
    uint8_t v4, v16, v17, v20, v24, v27, v31, v34, v38, v48, v51, v54, v55;
    struct s_144daa4c0_0 *v7;
    struct s_144e8ac50_34 *v11;
    struct s_144e8ac50_41 *v19;
    void *v21, *v28, *v35;
    bool v25;
    struct s_144e8ac50_39 *v26;
    struct s_144e8ac50_37 *v33;
    struct s_144e8ac50_32 *v41;
    uint8_t local_11b;
    uint8_t local_11a;
    uint8_t local_119;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint32_t local_fc;
    uint8_t local_f8[80];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    v3 = a1->f0x30_32;
    local_108 = v2;
    *(uint32_u *)local_110 = v3;
    v4 = (v3 != 0) & (v1 != 0);
    v5 = a1->f0x40_32;
    *(uint64_u *)&local_f8[40] = v5;
    if (v2 == 0) {
        v6 = 0;
    } else {
        v6 = (r13 & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
    }
    v7 = (struct s_144daa4c0_0 *)a1->f0x0_64;
    local_88 = u128(0x3400000034000000, 0x3400000034000000);
    v8 = sub_144daa640(v7, a2, a3, &local_88);
    if ((v4 | (uint8_t)v6) == 0) {
        if ((uint8_t)v8 == 0) {
            local_68 = u128(0x3400000034000000, 0x3400000034000000);
            v9 = sub_144daa4c0(v7, a2, a3, &local_68);
            if ((uint8_t)v9 != 0) {
                return (v9 & 0xffffffffffffff00) | 1;
            }
            local_78 = u128(0x3400000034000000, 0x3400000034000000);
            v10 = sub_144daa580(v7, a2, a3, &local_78);
            return v10;
        }
    } else {
        *(uint32_u *)&local_f8[28] = v6;
        local_118 = v1;
        local_119 = v8;
        local_98 = u128(0x3400000034000000, 0x3400000034000000);
        local_11a = (uint8_t)sub_144daa4c0(v7, a2, a3, &local_98);
        local_a8 = u128(0x3400000034000000, 0x3400000034000000);
        *(ptr_u *)&local_f8[32] = v7;
        local_fc = a2;
        local_11b = (uint8_t)sub_144daa580(v7, a2, a3, &local_a8);
        if (v4 != 0) {
            v11 = *(ptr_u *)&local_f8[32];
            v12 = *(uint32_u *)local_110;
            v13 = *(uint32_u *)(sub_144e8b220(v11->f0x0_64, v11->f0x8_64, local_fc) + 28);
            *(uint64_u *)&local_f8[64] = v12 << 4;
            *(uint64_u *)&local_f8[48] = v13 | 0x7aaa9f6000000000;
            *(uint64_u *)&local_f8[72] = v13 | 0x98e1750c00000000;
            v14 = a1->f0x28_64;
            *(uint64_u *)&local_f8[56] = v13 | 0xf791a95f00000000;
            *(uint64_u *)local_110 = v14;
            v15 = 0;
            v16 = 0;
            v17 = 0;
            do {
                v18 = *(uint64_u *)(*(uint64_u *)local_110 + v15 + 8);
                if (v18 != *(uint64_u *)&local_f8[72]) {
                    if (v18 != *(uint64_u *)&local_f8[56]) {
                        if (v18 != *(uint64_u *)&local_f8[48]) goto continue_b61;
                        v19 = *(ptr_u *)(local_118 + 8);
                        if (v19 == NULL) {
                            v20 = 0;
                            v17 = v20 | 1;
                        } else {
                            v21 = (void *)v19->f0x0_64;
                            v22 = *(uint64_u *)(*(uint64_u *)local_110 + v15);
                            v23 = sub_1401cfe60(v21, v19->f0x30_32, v22 >> 32, v22);
                            if (v23 == 0) {
                                v24 = 0;
                            } else {
                                v25 = *(uint32_u *)(*(uint64_u *)local_118 + ((uint64_t)*(uint16_u *)(v21 + (uint64_t)((uint32_t)((v23 - (uint64_t)v21) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) != -1;
                                v24 = v25 << 1;
                            }
                            v17 = v24 | 1;
                        }
                    } else {
                        v26 = *(ptr_u *)(local_118 + 8);
                        if (v26 == NULL) {
                            v27 = 0;
                            v16 = (v16 & 0xcf) | v27 | 0x10;
                        } else {
                            v28 = (void *)v26->f0x0_64;
                            v29 = *(uint64_u *)(*(uint64_u *)local_110 + v15);
                            v30 = sub_1401cfe60(v28, v26->f0x30_32, v29 >> 32, v29);
                            if (v30 == 0) {
                                v31 = 0;
                            } else {
                                v32 = *(uint16_u *)(v28 + (uint64_t)((uint32_t)((v30 - (uint64_t)v28) >> 2) * 0xaaaaaaab) * 12 + 10);
                                v31 = (*(uint32_u *)(*(uint64_u *)local_118 + (v32 << 2)) != -1) << 5;
                            }
                            v16 = (v16 & 0xcf) | v31 | 0x10;
                        }
                    }
                } else {
                    v33 = *(ptr_u *)(local_118 + 8);
                    if (v33 == NULL) {
                        v34 = 0;
                        v16 = (v16 & 0xfc) | v34 | 1;
                    } else {
                        v35 = (void *)v33->f0x0_64;
                        v36 = *(uint64_u *)(*(uint64_u *)local_110 + v15);
                        v37 = sub_1401cfe60(v35, v33->f0x30_32, v36 >> 32, v36);
                        if (v37 == 0) {
                            v38 = 0;
                        } else {
                            v39 = *(uint16_u *)(v35 + (uint64_t)((uint32_t)((v37 - (uint64_t)v35) >> 2) * 0xaaaaaaab) * 12 + 10);
                            v38 = (*(uint32_u *)(*(uint64_u *)local_118 + (v39 << 2)) != -1) << 1;
                        }
                        v16 = (v16 & 0xfc) | v38 | 1;
                    }
                }
            continue_b61:
                v40 = *(uint64_u *)&local_f8[40];
                v15 = v15 + 16;
            } while (*(uint64_u *)&local_f8[64] != v15);
        } else {
            v40 = *(uint64_u *)&local_f8[40];
            v17 = 0;
            v16 = 0;
        }
        if (*(uint8_t *)&local_f8[28] != 0) {
            v41 = *(ptr_u *)&local_f8[32];
            v42 = *(uint32_u *)(sub_144e8b220(v41->f0x0_64, v41->f0x8_64, local_fc) + 28);
            v43 = 0;
            do {
                v44 = a1->f0x38_64 + v43;
                v45 = *(uint64_u *)(v44 + 8);
                if (v45 == (v42 | 0x98e1750c00000000)) {
                    v46 = *(uint64_u *)v44;
                    if (v46 >> 32 != 0xd76d5429) {
                        if ((uint32_t)(v46 >> 32) != 0xc92cdeca) {
                            v47 = 0;
                        } else {
                            v47 = sub_144ee3e10(local_108, (uint64_t)(uint32_t)v46 | 0x2deefadd00000000, local_f8);
                        }
                    } else {
                        v47 = sub_144efd710(local_108, (uint64_t)(uint32_t)v46 | 0x2deefadd00000000, local_f8);
                    }
                    if ((uint8_t)v47 != 0) {
                        v48 = 8;
                    } else {
                        v48 = 0;
                    }
                    v16 = (v16 & 0xf3) | v48 | 4;
                } else if (v45 == (v42 | 0xf791a95f00000000)) {
                    v49 = *(uint64_u *)v44;
                    if (v49 >> 32 != 0xd76d5429) {
                        if ((uint32_t)(v49 >> 32) != 0xc92cdeca) {
                            v50 = 0;
                        } else {
                            v50 = sub_144ee3e10(local_108, (uint64_t)(uint32_t)v49 | 0x2deefadd00000000, local_f8);
                        }
                    } else {
                        v50 = sub_144efd710(local_108, (uint64_t)(uint32_t)v49 | 0x2deefadd00000000, local_f8);
                    }
                    if ((uint8_t)v50 == 0) {
                        v51 = 0;
                    } else {
                        v51 = 128;
                    }
                    v16 = (v16 & 0x3f) | v51 | 0x40;
                } else {
                    if (v45 != (v42 | 0x7aaa9f6000000000)) goto continue_b9;
                    v52 = *(uint64_u *)v44;
                    if (v52 >> 32 == 0xc92cdeca) {
                        v53 = sub_144ee3e10(local_108, (uint64_t)(uint32_t)v52 | 0x2deefadd00000000, local_f8);
                    } else if ((uint32_t)(v52 >> 32) != 0xd76d5429) {
                        v53 = 0;
                    } else {
                        v53 = sub_144efd710(local_108, (uint64_t)(uint32_t)v52 | 0x2deefadd00000000, local_f8);
                    }
                    if ((uint8_t)v53 == 0) {
                        v54 = 0;
                    } else {
                        v54 = 8;
                    }
                    v17 = (v17 & 0xf3) | v54 | 4;
                }
            continue_b9:
                v43 = v43 + 16;
            } while (v40 << 4 != v43);
        }
        v55 = local_119;
        if ((v16 & 4) != 0 || (v16 & 1) != 0) {
            v55 = (v16 & 0xa) != 0;
        }
        v56 = (v16 & 0x50) == 0 ? (uint32_t)local_11a : (uint32_t)((v16 & 0xa0) != 0);
        if ((v17 & 4) != 0 || (v17 & 1) != 0) {
            local_11b = (v17 & 0xa) != 0;
        }
        if (v55 == 0 && (uint8_t)v56 == 0) {
            return (uint64_t)local_11b;
        }
        v8 = v56;
    }
    return (v8 & 0xffffffffffffff00) | 1;
}
