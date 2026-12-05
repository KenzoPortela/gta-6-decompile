#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141985040.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001c6c0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/140140130.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/14027f120.h"
#include "unsorted/140323580.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140457040.h"
#include "unsorted/140466780.h"
#include "unsorted/140466a70.h"
#include "unsorted/140655950.h"
#include "unsorted/14095c500.h"
#include "unsorted/140b947a0.h"
#include "unsorted/140f9a040.h"
#include "unsorted/14173ee40.h"
#include "unsorted/141f6c570.h"
#include "unsorted/142366140.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/145647140.h"

void class_1463257b0::vf1(struct s_141985040_1 *a2)
{
    struct s_141985040_32 *v1;
    struct s_1450a0e20_0 *v2;
    uint8_t v3;
    void *v4, *v6, *v8, *v15, *v24, *v29;
    uint128_t v5, v7, v16, v17;
    uint32_t v9, v10, v18, v30, v32;
    uint64_t v11, v12, v14, v22, v23, v25, v27;
    int32_t v13, v20, v28;
    struct s_14173ee40_0 *v19;
    struct s_141985040_33 *v21;
    struct s_14004d4a0_0 *v26;
    struct s_141985040_35 *v31;
    uint8_t local_21d8[40];
    uint8_t local_21a6;
    uint8_t local_21a5[5];
    uint32_t local_21a0;
    uint8_t local_219c[12];
    uint32_t local_2190;
    uint8_t local_218c[28];
    uint8_t local_216c[4];
    uint8_t local_2168[32];
    uint128_t local_2148;
    uint128_t local_2138;
    uint128_t local_2128;
    uint128_t local_2118;
    uint128_t local_2108;
    uint128_t local_20f8;
    uint128_t local_20e8;
    uint128_t local_20d8;
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint128_t local_2098;
    uint128_t local_2088;
    uint8_t local_2078[16];
    uint8_t local_2068[8196];

    __chkstk();
    v1 = (struct s_141985040_32 *)sub_140655950(a2->f0x38_32);
    if (v1 == NULL) {
        sub_140466780(((struct s_140466780_0 *)(a2)));
        return;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        local_2088 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_2088, local_2168);
        v4 = ((char *)((void *)v1)) + 144;
        v5 = *(uint128_t *)v4;
        v6 = ((char *)((void *)v1)) + 160;
        v7 = *(uint128_t *)local_2168;
        local_20a8 = *(uint128_t *)v6;
        local_2098 = v5;
        local_20b8 = v7;
        local_20c8 = v7;
        if ((uint8_t)sub_144ea88c0(&local_2098, &local_20a8, &local_20b8, &local_20c8) != 0) {
            local_20d8 = *(uint128_t *)local_2168;
            v8 = (void *)v1->f0x18_64;
            if (v8 == NULL) {
                v3 = 0;
            } else if ((uint8_t)VCALL(v8, 8)(v8, &local_20d8, &local_20b8, &local_20c8)   == 0) {
                v3 = 0;
            } else {
                if ((uint8_t)sub_141985510() != 0) {
                    *(uint32_u *)local_2068 = 0xc26052a2;
                    v9 = this->f0x28_32;
                    if (v9 != 0) {
                        v10 = v9;
                    } else {
                        v10 = a2->f0x4_32;
                    }
                    *(uint8_t *)&local_21d8[32] = 0;
                    v11 = (uint64_t)&local_21a0;
                    v12 = (uint64_t)local_2068;
                    goto L_b29;
                }
                *(uint32_u *)&local_2068[8192] = 0;
                if ((uint8_t)sub_141985590(v2, ((struct s_140f9a040_0 *)(local_2068))) != 0) {
                    v13 = *(uint32_u *)&local_2068[8192];
                    if (v13 != 0) {
                        v14 = 0;
                        do {
                            local_20f8 = *(uint128_t *)(*(uint64_u *)(local_21d8 + v14 + 368) + 112);
                            sub_144dc3790(&local_20f8, &local_20e8);
                            v15 = (void *)v1->f0x18_64;
                            if (v15 == NULL) goto continue_b43;
                            v16 = *(uint128_t *)v4;
                            v17 = local_20e8;
                            local_2118 = *(uint128_t *)v6;
                            local_2108 = v16;
                            local_2128 = v17;
                            local_2138 = v17;
                            if ((uint8_t)sub_144ea88c0(&local_2108, &local_2118, &local_2128, &local_2138) == 0) goto continue_b43;
                            if ((uint8_t)VCALL(v15, 8)(v15, &local_20e8, &local_2128, &local_2138)   == 0) goto continue_b43;
                            local_21a0 = 0xc26052a2;
                            v18 = this->f0x28_32;
                            if (v18 != 0) {
                                v10 = v18;
                            } else {
                                v10 = a2->f0x4_32;
                            }
                            *(uint8_t *)&local_21d8[32] = 0;
                            v11 = (uint64_t)local_218c;
                            v12 = (uint64_t)&local_21a0;
                            goto L_b29;
                        continue_b43:
                            v14 = v14 + 8;
                        } while ((uint64_t)((int64_t)v13 << 3) != v14);
                    }
                }
                v3 = (uint8_t)sub_1450a0e20(v2, 0);
                sub_1450a0e20(v2, 0);
            }
        } else {
            v3 = 0;
        }
    }
    if (v3 == 0 && *(uint32_u *)&g_14875f7cc + *(uint32_u *)&g_14875f7d0 + *(uint32_u *)&g_14875f828 < this->f0x2c_32) {
        sub_140466780(((struct s_140466780_0 *)(a2)));
        return;
    }
    v19 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    *(ptr_u *)&local_219c[4] = this;
    local_21a0 = 528;
    *(uint32_u *)local_218c = 16;
    *(v256_u *)local_2168 = *(v256_u *)(((char *)((void *)v1)) + 144);
    v20 = (uint32_t)sub_14173ee40(v19, local_2168, local_2068, 1024, ((uint64_t)(&local_21a0)), ((uint64_t)(local_218c)));
    if (v20 < 1) {
        sub_140466780(((struct s_140466780_0 *)(a2)));
        return;
    }
    v21 = ((struct s_14001c6c0_32 *)(*(ptr_u *)&local_219c[4]));
    *(uint32_u *)&local_21a5[1] = 0;
    *(uint64_u *)&local_218c[12] = (uint32_t)v20;
    *(uint64_u *)&local_218c[4] = f32_to_i64_trunc(f32_round_ceil((float)v20 * v21->f0x30_f32));
    *(uint64_u *)&local_218c[20] = 0xe3b102ab;
    v22 = 0;
    do {
        v23 = *(uint64_u *)(*(uint64_u *)(local_21d8 + (v22 << 3) + 368) - 32) & 0xfffffffffffffff0;
        if (v23 == 0) goto continue_b19;
        v24 = (void *)(v23 + 156);
        v25 = sub_144e6ea40(*(uint32_u *)v24);
        if (v25 == 0) goto continue_b19;
        v26 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v25)));
        v27 = *(uint64_u *)&local_218c[20];
        *(uint32_u *)local_219c = 0;
        sub_140140130(v26, v27, local_219c);
        *(uint32_u *)local_2168 = 0;
        sub_14027f120(v26, 0xe582010e, local_2168);
        *(uint8_t *)local_21a5 = 0;
        sub_14004d4a0(v26, 0x5b5deaed, local_21a5);
        local_21a6 = 0;
        sub_14004d4a0(v26, 0x8b377db9, &local_21a6);
        if (*(uint8_t *)local_21a5 == 0) {
            if (!(*(float_u *)local_2168 > 0.9f)) {
                v28 = *(uint32_u *)local_219c;
                if (v28 > 1467455270) {
                    if (v28 != 2052267057) {
                        if (v28 == 1467455271) goto L_1419852dd;
                        goto continue_b19;
                    }
                } else if (v28 != 234256247) {
                    if (v28 != 746977844) goto continue_b19;
                    goto L_1419852dd;
                }
                if ((uint8_t)sub_14501ce60(*(uint32_u *)v24) == 0) goto continue_b19;
            }
        }
    L_1419852dd:
        local_2148 = *(uint128_t *)(v23 + 112);
        sub_144dc3790(&local_2148, local_2078);
        v29 = (void *)v1->f0x18_64;
        if (v29 == NULL) goto continue_b19;
        if ((uint8_t)VCALL(v29, 8)(v29, local_2078)   == 0) goto continue_b19;
        v30 = *(uint32_u *)&local_21a5[1] + 1;
        *(uint32_u *)&local_21a5[1] = v30;
        if ((v30 < *(uint32_u *)&local_218c[4] || *(uint32_u *)&local_21a5[1] < *(uint32_u *)(*(uint64_u *)&local_219c[4] + 44)) && local_21a6 != 1) goto continue_b19;
        v31 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_219c[4]));
        local_2190 = 0xc26052a2;
        v32 = v31->f0x28_32;
        if (v32 == 0) {
            v10 = a2->f0x4_32;
        } else {
            v10 = v32;
        }
        *(uint8_t *)&local_21d8[32] = 0;
        v11 = (uint64_t)local_216c;
        v12 = (uint64_t)&local_2190;
        goto L_b29;
    continue_b19:
        v22 = v22 + 1;
    } while (*(uint64_u *)&local_218c[12] != v22);
    sub_140466780(((struct s_140466780_0 *)(a2)));
    return;
L_b29:
    *(uint32_u *)v11 = v10;
    sub_140466a70(((struct s_140466780_0 *)(a2)), ((void *)(v11)), ((void *)(v12)), 0, *(uint64_u *)&local_21d8[32]);
    return;
}

int8_t sub_141985510(void)
{
    struct s_141985510_32 *v1;
    struct s_141985510_33 *v2;
    struct s_141985510_34 *v3;
    uint8_t v4;
    struct s_141985510_35 *v5;
    struct s_141985510_36 *v6;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141985510_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141985510_34 *)v2->f0x898_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xfa_8;
    if (v4 > 6 || !(((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1)) {
        return 0;
    }
    v5 = (struct s_141985510_35 *)sub_144fe39f0(v3->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_141985510_36 *)sub_144eb7510(((struct s_14019bd30_0 *)(v5->f0x78_64)), 551);
        if (v6 != NULL) {
            return v6->f0x300_8;
        }
    }
    return 0;
}

int32_t sub_141985590(void *a1, struct s_141f6c570_1 *a2)
{
    uint32_t v1, v2, v7, v9, v11;
    bool v3, v8, v13, v17;
    void *v4;
    uint64_t v5, v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14751ad38;
            v3 = v1 == v2;
            *(uint32_u *)&g_14751ad38 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)sub_142367fd0(a1);
            if (v4 == NULL) {
                v5 = (uint64_t)v4;
            } else {
                v5 = sub_141f6c570(((struct s_1423668a0_0 *)(((char *)(v4)) + 8)), a2);
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
            return ((uint64_t)&g_14751ad40 & 0xffffffffffffff00) | ((v4 != NULL) & (uint8_t)v5);
        }
        v6 = v1;
        v7 = *(uint32_u *)&g_14751ad38;
        v8 = v1 == v7;
        *(uint32_u *)&g_14751ad38 = v8 ? v1 + 256 : v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
        v10 = *(uint64_u *)&g_14751ad40;
        v11 = v9;
        while (v11 != 0) {
            if (v10 < 4294967296) {
                pause();
                v10 = *(uint64_u *)&g_14751ad40;
            } else {
                v12 = *(uint64_u *)&g_14751ad40;
                v13 = v10 == v12;
                *(uint64_u *)&g_14751ad40 = v13 ? v10 + -4294967296 : v12;
                v14 = v13 ? v10 : v12;
                if (v10 == v14) goto L_b16;
                v10 = v14;
            }
            v11 = v11 - 1;
        }
        v15 = *(uint64_u *)&g_14751ad40;
        do {
            local_40 = v15;
            for (; v15 <= 4294967295; v15 = local_40) {
                if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_40) != 0) goto L_b16;
            }
            v16 = *(uint64_u *)&g_14751ad40;
            v17 = v15 == v16;
            *(uint64_u *)&g_14751ad40 = v17 ? v15 + -4294967296 : v16;
            v15 = v17 ? v15 : v16;
        } while (local_40 != (uint64_t)v15);
    L_b16:
        v1 = v6;
    }
}
