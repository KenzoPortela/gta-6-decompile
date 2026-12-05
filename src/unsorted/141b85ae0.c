#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b85ae0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1413b4610.h"
#include "unsorted/1433de3e0.h"
#include "unsorted/1433de4a0.h"
#include "unsorted/1433dec50.h"
#include "unsorted/144d9a260.h"

void sub_141b85ae0(void)
{
    struct s_141b85ae0_32 *v1, *v3;
    uint32_t v2, v5, v8, v14, v18, v22, v24, v29, v33, v41, v47, v49, v52, v53;
    struct s_1433de3e0_0 *v4;
    uint64_t v6, v9, v12, v15, v17, v20, v23, v26, v31, v35, v36, v37, v43, v45, v48;
    struct s_141b85ae0_33 *v7;
    struct s_141b85ae0_34 *v10, *v54;
    void *v11, *v13, *v30, *v32, *v34, *v38, *v39, *v40, *v42, *v44, *v50;
    struct s_141b85ae0_35 *v16;
    struct s_141b85ae0_36 *v19, *v21;
    struct s_141b85ae0_37 *v25, *v28, *v46;
    struct s_141b85ae0_38 *v27;
    struct s_141b85ae0_39 *v51;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[64];

    v1 = *(ptr_u *)&g_14875dca8;
    v2 = *(uint32_u *)&g_14875dca4;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (struct s_1433de3e0_0 *)v3->f0x10_64;
            v5 = v3->f0xc_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 * 56;
                do {
                    sub_1433de3e0(v4);
                    v4 = (void *)v4 + 56;
                    v6 = v6 - 56;
                } while (v6 != 0);
                v4 = (struct s_1433de3e0_0 *)v3->f0x10_64;
            }
            v3->f0xc_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v3->f0x8_32 = 0;
            v3->f0x10_64 = 0;
            v3 = (void *)v3 + 64;
        } while ((uint64_t)v3 != ((uint64_t)v2 << 6) + (uint64_t)v1);
        v1 = *(ptr_u *)&g_14875dca8;
    }
    *(uint32_u *)&g_14875dca4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    v7 = *(ptr_u *)&g_14abcd238;
    *(uint64_u *)&g_14875dca8 = 0;
    *(uint32_u *)&g_14875dca0 = 0;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000177;
    v8 = v7->f0x4_32 + 1;
    v9 = 0xffffffffffffff40;
    for (;;) {
        if (v8 == 1) {
            v10 = (void *)v7 + 96;
            break;
        }
        v11 = (void *)v7->f0x8_64;
        v12 = v9 + 192;
        if (*(uint32_u *)(v11 + v9 + 336) == 375) {
            v10 = v11 + v12;
            break;
        }
        v8 = v8 - 1;
        v9 = v12;
    }
    sub_1403c9020(local_b8);
    if (v10->f0x94_32 == -1) {
        return;
    }
    v13 = (void *)v10 + 148;
    for (;;) {
        v14 = *(uint32_u *)&g_14875dca4;
        local_180 = (uint64_t)v13;
        if (v14 != *(uint32_u *)&g_14875dca0) {
            v15 = v14;
            v16 = *(ptr_u *)&g_14875dca8;
        } else {
            v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
            local_188 = v17;
            v16 = (struct s_141b85ae0_35 *)sub_144d9c140(16, v17 << 6);
            v18 = *(uint32_u *)&g_14875dca4;
            v19 = *(ptr_u *)&g_14875dca8;
            local_1a0 = (uint64_t)v16;
            if (v18 != 0) {
                local_178 = (uint64_t)v10;
                local_170 = (uint64_t)v19;
                v20 = ((uint64_t)v18 << 6) + (uint64_t)v19;
                local_198 = v20;
                v21 = v19;
                do {
                    if (v16 == NULL) goto continue_b51;
                    v16->f0x0_32 = v19->f0x0_32;
                    *(uint128_u *)&v16->f0x8_32 = 0;
                    v22 = v19->f0xc_32;
                    if (v22 != 0 && v19->f0x8_32 == 0) {
                        v16->f0x10_64 = 0;
                        v16->f0x8_32 = 0;
                        v23 = sub_144d9c140(8, (uint64_t)v22 * 56);
                        v16->f0x10_64 = v23;
                        if (v23 == 0) {
                            __trap("bp");
                        }
                        v16->f0x8_32 = v22;
                        v24 = v19->f0xc_32;
                        if (v24 != 0) {
                            v25 = (struct s_141b85ae0_37 *)v19->f0x10_64;
                            v26 = (uint64_t)v24 * 56;
                            v27 = (struct s_141b85ae0_38 *)v16->f0x10_64;
                            local_160 = (uint64_t)v19;
                            local_168 = (uint64_t)v16;
                            local_190 = (uint64_t)v25;
                            local_158 = v26;
                            local_140 = (uint64_t)v25 + v26;
                            v28 = v25;
                            do {
                                if (v27 == NULL) goto continue_b43;
                                v27->f0x0_32 = v25->f0x0_32;
                                *(uint128_u *)&v27->f0x8_32 = 0;
                                v29 = v25->f0xc_32;
                                if (v29 != 0) {
                                    v30 = (void *)v25->f0x10_64;
                                    v31 = (uint64_t)v29 << 6;
                                    v32 = (void *)sub_144d9c140(16, v31);
                                    v27->f0x10_64 = (uint64_t)v32;
                                    if (v32 == NULL) {
                                        __trap("bp");
                                    }
                                    v27->f0x8_32 = v29;
                                    memcpy(v32, v30, v31);
                                    v28 = (struct s_141b85ae0_37 *)local_190;
                                    v27->f0xc_32 = v29;
                                }
                                *(uint128_u *)&v27->f0x18_32 = 0;
                                v33 = v25->f0x1c_32;
                                if (v33 != 0) {
                                    v34 = (void *)v25->f0x20_64;
                                    local_148 = (uint64_t)v25;
                                    v35 = ((uint64_t)v33 << 3) + ((uint64_t)v33 << 4);
                                    v36 = sub_144d9c140(8, v35);
                                    v27->f0x20_64 = v36;
                                    if (v36 == 0) {
                                        __trap("bp");
                                    }
                                    local_150 = v33;
                                    v27->f0x18_32 = v33;
                                    v37 = 0;
                                    do {
                                        v38 = (void *)(v36 + v37);
                                        if (v38 == NULL) goto continue_b39;
                                        v39 = v34 + v37;
                                        *(uint16_u *)v38 = *(uint16_u *)v39;
                                        v40 = v38 + 8;
                                        *(uint128_u *)v40 = 0;
                                        v41 = *(uint32_u *)(v39 + 12);
                                        if (v41 == 0) goto continue_b39;
                                        v42 = *(ptr_u *)(v39 + 16);
                                        v43 = ((uint64_t)v41 << 2) + ((uint64_t)v41 << 3);
                                        v44 = (void *)sub_144d9c140(4, v43);
                                        *(ptr_u *)(v38 + 16) = v44;
                                        if (v44 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v40 = v41;
                                        memcpy(v44, v42, v43);
                                        *(uint32_u *)(v38 + 12) = v41;
                                    continue_b39:
                                        v37 = v37 + 24;
                                    } while (v35 != v37);
                                    v19 = (struct s_141b85ae0_36 *)local_160;
                                    v16 = (struct s_141b85ae0_35 *)local_168;
                                    v28 = (struct s_141b85ae0_37 *)local_190;
                                    v25 = (struct s_141b85ae0_37 *)local_148;
                                    v27->f0x1c_32 = local_150;
                                }
                                v26 = local_158;
                                v27->f0x30_32 = v25->f0x30_32;
                                v27->f0x28_64 = v25->f0x28_64;
                            continue_b43:
                                v25 = (void *)v25 + 56;
                                v27 = (void *)v27 + 56;
                            } while ((uint64_t)v25 != local_140);
                            v10 = (struct s_141b85ae0_34 *)local_178;
                            do {
                                sub_1433de3e0(v28);
                                v28 = (void *)v28 + 56;
                                v26 = v26 - 56;
                            } while (v26 != 0);
                        }
                    }
                    v16->f0x8_64 = v19->f0x8_64;
                    v19->f0x8_64 = 0;
                    v45 = v16->f0x10_64;
                    if (v45 != 0) {
                        sub_144d9c130(v45);
                    }
                    v21 = (struct s_141b85ae0_36 *)local_170;
                    v16->f0x10_64 = 0;
                    v16->f0x10_64 = v19->f0x10_64;
                    v19->f0x10_64 = 0;
                    v19->f0x8_32 = 0;
                    v20 = local_198;
                    *(uint128_t *)((void *)v16 + 32) = *(uint128_t *)((void *)v19 + 32);
                    *(uint128_t *)((void *)v16 + 48) = *(uint128_t *)((void *)v19 + 48);
                continue_b51:
                    v19 = (void *)v19 + 64;
                    v16 = (void *)v16 + 64;
                } while ((uint64_t)v19 != v20);
                do {
                    v46 = (struct s_141b85ae0_37 *)v21->f0x10_64;
                    v47 = v21->f0xc_32;
                    if (v47 != 0) {
                        v48 = (uint64_t)v47 * 56;
                        do {
                            sub_1433de3e0(v46);
                            v46 = (void *)v46 + 56;
                            v48 = v48 - 56;
                        } while (v48 != 0);
                        v46 = (struct s_141b85ae0_37 *)v21->f0x10_64;
                    }
                    v21->f0xc_32 = 0;
                    if (v46 != NULL) {
                        sub_144d9c130(v46);
                    }
                    v21->f0x8_32 = 0;
                    v21->f0x10_64 = 0;
                    v21 = (void *)v21 + 64;
                } while ((uint64_t)v21 != local_198);
                v19 = *(ptr_u *)&g_14875dca8;
                v16 = (struct s_141b85ae0_35 *)local_1a0;
            }
            if (v19 != NULL) {
                sub_144d9c130(v19);
                v16 = (struct s_141b85ae0_35 *)local_1a0;
            }
            v49 = local_188;
            *(ptr_u *)&g_14875dca8 = v16;
            *(uint32_u *)&g_14875dca0 = v49;
            v15 = *(uint32_u *)&g_14875dca4;
        }
        *(uint32_u *)&g_14875dca4 = v15 + 1;
        v50 = (void *)v16 + ((uint64_t)(uint32_t)v15 << 6);
        if (v16 != NULL) {
            *(uint32_u *)v50 = 0;
            *(uint128_u *)(v50 + 8) = 0;
            *(uint64_u *)(v50 + 32) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v50 + 40) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v50 + 48) = 0xff7fffffff7fffff;
            *(uint64_u *)(v50 + 56) = 0xff7fffffff7fffff;
        }
        if ((uint8_t)sub_1433dec10(*(uint64_u *)&g_14abcd240, v10, v50) != 0) {
            sub_1433dec50(v50);
        }
        v51 = *(ptr_u *)&g_14abcd238;
        v52 = v51->f0x4_32;
        v53 = *(uint32_u *)local_180 + 1;
        for (;;) {
            if (v53 >= v52) {
                v10 = (void *)v51 + 96;
                break;
            }
            v54 = (struct s_141b85ae0_34 *)(v51->f0x8_64 + (uint64_t)v53 * 192);
            if (v54->f0x90_32 == v10->f0x90_32) {
                v10 = v54;
                break;
            }
            v53 = v53 + 1;
        }
        if (v10->f0x94_32 == -1) {
            return;
        }
        v13 = (void *)v10 + 148;
    }
}
