#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ede870.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004b660.h"
#include "unsorted/140051f40.h"
#include "unsorted/140067900.h"
#include "unsorted/140074780.h"
#include "unsorted/140074d70.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400f1480.h"
#include "unsorted/14010ae60.h"
#include "unsorted/14013f4b0.h"
#include "unsorted/1401516f0.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/1405274e0.h"
#include "unsorted/14143e1c0.h"
#include "unsorted/14202bf60.h"
#include "unsorted/142ba91a0.h"
#include "unsorted/142bb4f90.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e74890.h"
#include "unsorted/144f80e40.h"
#include "unsorted/1450bc930.h"
#include "unsorted/14556deb0.h"

uint64_t sub_144ede870(struct class_14633b850 *a1, void *a2)
{
    struct s_144ede870_32 *v1;
    uint64_t v2;

    *(v256_u *)((void *)a1 + 392) = *(v256_u *)a2;
    a1->f0x1c6_8 = 0;
    if ((uint8_t)sub_144ede8d0(a1, 0) == 0) {
        v1 = *(ptr_u *)&g_149975a40;
        sub_144edef10(v1, a1);
    } else {
        sub_144edeba0(a1);
        v1 = *(ptr_u *)&g_149975a40;
    }
    v2 = a1->f0x1b0_64;
    a1->f0x1b0_64 = v1->f0x8_64;
    return v2;
}

int32_t sub_144ede8d0(struct s_144ede8d0_0 *a1, uint64_t a2)
{
    struct s_144ede8d0_32 *rsi;
    void *v1, *v4, *v16;
    uint8_t v2, v5, v6, v7, v8, v9, v10, v11, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v3, v13, v15;
    struct s_144edea60_0 *v12;
    uint32_t v14;
    struct s_144edea80_0 *v24;
    uint8_t local_22[2];

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x10_8;
    if (v2 == 3) {
        if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1760) == 1) {
            v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_1492e3528 << 1) * 3;
            v4 = v1 + v3;
            v5 = *(uint8_t *)(v4 + 24);
            if (v5 == 30) {
                v6 = *(uint8_t *)(v4 + 25);
                if (v6 != 30) {
                    v7 = v6;
                } else {
                    v8 = *(uint8_t *)(v4 + 26);
                    if (v8 != 30) {
                        v7 = v8;
                    } else {
                        v9 = *(uint8_t *)(v4 + 27);
                        if (v9 != 30) {
                            v7 = v9;
                        } else {
                            v10 = *(uint8_t *)(v4 + 28);
                            if (v10 != 30) {
                                v7 = v10;
                            } else {
                                v11 = *(uint8_t *)(v4 + 29);
                                if (v11 == 30) goto L_b11;
                                v7 = v11;
                            }
                        }
                    }
                }
            } else {
                v7 = v5;
            }
            rsi = *(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 160);
            if (rsi != NULL) {
                v12 = (struct s_144edea60_0 *)rsi->f0xe8_64;
                a2 = (uint32_t)a2;
                if ((uint8_t)sub_144edea60(v12) != 0) {
                    sub_140074d70(rsi, a2);
                }
            }
        }
    L_b11:
        v13 = a1->f0x10_8;
    } else {
        v13 = v2;
    }
    v14 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v13 != 0 && (uint8_t)v13 != 3) {
        return v14;
    }
    v15 = (uint64_t)((uint32_t)*(uint8_t *)&g_1492e3528 << 1) * 3;
    v16 = v1 + v15;
    v17 = *(uint8_t *)(v16 + 24);
    if (v17 == 30) {
        v18 = *(uint8_t *)(v16 + 25);
        if (v18 != 30) {
            v19 = v18;
        } else {
            v20 = *(uint8_t *)(v16 + 26);
            if (v20 != 30) {
                v19 = v20;
            } else {
                v21 = *(uint8_t *)(v16 + 27);
                if (v21 != 30) {
                    v19 = v21;
                } else {
                    v22 = *(uint8_t *)(v16 + 28);
                    if (v22 != 30) {
                        v19 = v22;
                    } else {
                        v23 = *(uint8_t *)(v16 + 29);
                        if (v23 == 30) {
                            return v14;
                        }
                        v19 = v23;
                    }
                }
            }
        }
    } else {
        v19 = v17;
    }
    v24 = *(ptr_u *)(v1 + ((uint64_t)v19 << 3) + 160);
    if (v24 != NULL) {
        *(uint8_t *)local_22 = v13;
        *(uint8_t *)&local_22[1] = a2;
        if ((uint8_t)sub_144edea80(v24, local_22, v13) == 0) {
            v14 = 0;
        }
    }
    return v14;
}

int8_t sub_144edea60(struct s_144edea60_0 *a1)
{
    if (a1 != NULL) {
        return (a1->f0x41_8 ^ 1) & 1;
    }
    return 0;
}

int32_t sub_144edea80(struct s_144edea80_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t v1, v3;
    uint16_t v2, v4;
    struct s_144edea80_32 *v5;
    struct s_144edea80_33 *v6;
    void *v7;
    uint8_t v8;
    struct s_144edea80_34 *v9;

    v1 = (rbp & 0xffffffffffffff00) | 1;
    if (a1->f0x20_16 == 0) {
        return v1;
    }
    sub_140004b40(&g_147c17c70);
    v2 = a1->f0x20_16;
    if (v2 == 0) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_147c17c70);
        return v1;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)(a1->f0x18_64 + (v3 << 3));
        if (v5->f0x18_8 != a3) goto continue_b5;
        v6 = (struct s_144edea80_33 *)v5->f0x8_64;
        if (v6 == NULL) goto continue_b5;
        v7 = (void *)v6->f0x8_64;
        v8 = *(uint8_t *)(v7 + (*(int8_t *)a2 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6) + 25);
        if (v8 == 30) goto continue_b5;
        v9 = *(ptr_u *)(v7 + ((uint64_t)v8 << 3) + 160);
        if (v9 == NULL) goto continue_b5;
        if ((*(uint64_u *)(*(uint64_u *)&g_149975a40 + 8) != v9->f0x1b0_64 && *(uint8_t *)(a2 + 1) != 1) || (uint8_t)(v9->f0x1c6_8 - 1) < 3) {
            v1 = 0;
            sub_144d9dab0(&g_147c17c70);
            return v1;
        }
        if ((uint8_t)sub_144edeb80((void *)v9 + 56, 0) == 0) {
            v1 = 0;
            sub_144d9dab0(&g_147c17c70);
            return v1;
        }
        v4 = a1->f0x20_16;
    continue_b5:
        v3 = v3 + 1;
    } while (v3 < v4);
    v1 = 0;
    v1 = (v1 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_147c17c70);
    return v1;
}

int8_t sub_144edeb80(void *a1, uint8_t a2)
{
    return *(uint8_t *)(a1 + (a2 ^ 1) + 197) == 0;
}

void sub_144edeba0(struct s_144edeba0_0 *a1)
{
    uint32_t v1, v15;
    uint8_t v2, v4, v6, v7, v11, v12, v19, v20, v21, v22, v23, v24, v25;
    bool v3, v8;
    struct s_144edeba0_32 *v5;
    struct s_144edeba0_38 *v9;
    int8_t v10;
    uint64_t v13, v17, v28;
    struct s_144edeba0_34 *v14;
    struct s_144edeba0_33 *v16;
    void *v18;
    struct s_144edeba0_37 *v26;
    struct s_144edeba0_35 *v27;
    struct s_144edeba0_36 *v29;
    uint8_t local_b0[136];

    v1 = a1->f0x190_32;
    a1->f0x1c0_32 = v1;
    *(uint32_u *)&local_b0[97] = 257;
    *(uint128_u *)&local_b0[120] = 0;
    *(uint64_u *)local_b0 = a1->f0x194_64;
    *(uint32_u *)&local_b0[8] = a1->f0x19c_32;
    v2 = a1->f0x1a0_8;
    v3 = (v2 & 0x10) != 0;
    if (!v3) {
        v4 = v2 & 1;
        if (v4 != 0) {
            *(ptr_u *)&local_b0[16] = (void *)sub_144e74890;
            *(uint8_t *)&local_b0[24] = (v2 >> 5) & 1;
            *(ptr_u *)&local_b0[32] = (void *)sub_14556deb0;
            *(uint8_t *)&local_b0[40] = (v2 >> 6) & 1;
            *(ptr_u *)&local_b0[48] = (void *)sub_1450bc930;
            *(ptr_u *)&local_b0[56] = (void *)sub_142ba91a0;
            *(ptr_u *)&local_b0[64] = (void *)sub_144f80e40;
            v5 = *(ptr_u *)&g_149975a40;
            *(uint64_u *)&local_b0[72] = v5->f0x20_64;
            *(uint8_t *)&local_b0[80] = v5->f0x8060_8;
            *(uint32_u *)&local_b0[84] = 1;
            *(ptr_u *)&local_b0[88] = a1;
            v6 = v4;
            goto L_b3;
        }
    }
    v7 = v2 & 1;
    v8 = v7 == 0;
    *(uint64_u *)&local_b0[16] = v8 ? 0 : (uint64_t)sub_144e74890;
    *(uint8_t *)&local_b0[24] = (v2 >> 5) & 1;
    v9 = *(ptr_u *)&g_149975a40;
    *(uint64_u *)&local_b0[32] = v8 ? 0 : (uint64_t)sub_14556deb0;
    *(uint8_t *)&local_b0[40] = (v2 >> 6) & 1;
    *(ptr_u *)&local_b0[48] = (void *)sub_1450bc930;
    *(ptr_u *)&local_b0[56] = (void *)sub_142ba91a0;
    *(uint64_u *)&local_b0[64] = v3 ? 0 : (uint64_t)sub_144f80e40;
    *(uint64_u *)&local_b0[72] = v9->f0x20_64;
    *(uint8_t *)&local_b0[80] = v9->f0x8060_8;
    *(uint32_u *)&local_b0[84] = 1;
    *(ptr_u *)&local_b0[88] = a1;
    v6 = v7;
L_b3:
    *(uint8_t *)&local_b0[96] = v6;
    if ((v2 & 2) == 0) {
        v10 = a1->f0x10_8;
        v11 = 0;
    } else {
        v12 = a1->f0x10_8;
        v13 = sub_144edeef0(*(uint32_u *)(a1->f0x8_64 + 1040), v12);
        v10 = v12;
        v11 = (uint8_t)v13 ^ 1;
    }
    *(uint8_t *)&local_b0[97] = v11;
    *(uint8_t *)&local_b0[98] = (v2 >> 2) & 1;
    *(uint8_t *)&local_b0[99] = (v2 >> 3) & 1;
    *(uint32_u *)&local_b0[104] = v10;
    *(uint64_u *)&local_b0[112] = a1->f0x188_64;
    v14 = (struct s_144edeba0_34 *)a1->f0x1b8_64;
    if ((uint8_t)sub_144edeee0(v14) != 0) {
        v15 = *(uint8_t *)&g_14abc3ad8;
        *(uint64_u *)&local_b0[120] = v14->f0x0_64;
        v16 = (struct s_144edeba0_33 *)a1->f0x8_64;
        v17 = (uint64_t)(v15 << 1) * 3;
        v18 = (void *)v16 + v17;
        v19 = *(uint8_t *)(v18 + 24);
        if (v19 == 30) {
            v20 = *(uint8_t *)(v18 + 25);
            if (v20 != 30) {
                v21 = v20;
            } else {
                v22 = *(uint8_t *)(v18 + 26);
                if (v22 != 30) {
                    v21 = v22;
                } else {
                    v23 = *(uint8_t *)(v18 + 27);
                    if (v23 != 30) {
                        v21 = v23;
                    } else {
                        v24 = *(uint8_t *)(v18 + 28);
                        if (v24 != 30) {
                            v21 = v24;
                        } else {
                            v25 = *(uint8_t *)(v18 + 29);
                            if (v25 == 30) goto L_144eded0a;
                            v21 = v25;
                        }
                    }
                }
            }
        } else {
            v21 = v19;
        }
        v26 = *(ptr_u *)((void *)v16 + ((uint64_t)v21 << 3) + 160);
        if (v26 != NULL) {
            *(uint64_u *)&local_b0[128] = v26->f0x18_64;
            v14->f0x9_8 = 1;
        }
    }
L_144eded0a:
    v27 = (struct s_144edeba0_35 *)sub_144edeed0();
    v28 = a1->f0xfc_8;
    a1->f0x106_16 = *(uint16_u *)(v27->f0xa0_64 + ((v28 % v27->f0x9c_32) << 1));
    v29 = (struct s_144edeba0_36 *)sub_144edeed0();
    a1->f0x108_16 = *(uint16_u *)(v29->f0xb0_64 + ((v28 % v29->f0xac_32) << 1));
    sub_140074780(*(uint64_u *)&g_147c17a00, (void *)a1 + 56, v1, local_b0);
    return;
}

void *sub_144edeed0(void)
{
    return *(ptr_u *)&g_147c181f8;
}

int8_t sub_144edeee0(struct s_144edeee0_0 *a1)
{
    if (a1 != NULL) {
        return a1->f0x8_8;
    }
    return 0;
}

int8_t sub_144edeef0(uint32_t a1, uint8_t a2)
{
    return (a2 != 4) & (*(uint32_u *)&g_14abbef44 == a1);
}

int32_t sub_144edef10(struct s_144edef10_0 *a1, struct class_14633b850 *a2)
{
    uint64_t rax;
    uint8_t v1, v2, v6;
    bool v3, v15;
    uint32_t v4, v5, v8, v9, v11, v12, v13, v14, v18, v19;
    uint64_t v7, v10, v16, v17;

    v1 = a1->f0x11_8;
    if (v1 != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a2->f0x1c6_8;
    v3 = v2 == 0;
    a2->f0x1c6_8 = v3 ? 2 : v2;
    if ((uint8_t)-v2 != 0) {
        return v3 ? 0 : (uint64_t)v2;
    }
    v4 = a1->f0x30_32 - a1->f0x2c_32;
    v5 = a1->f0x28_32;
    if (v4 >= v5) {
        v6 = 0;
        v7 = v4;
    } else {
        v8 = v5;
        do {
            v9 = v8 - 1;
            v10 = a1->f0x30_32;
            for (;;) {
                v11 = *(uint32_u *)(a1->f0x38_64 + ((uint64_t)((uint32_t)v10 & v9) << 2));
                if (v11 != (uint32_t)v10) {
                    v12 = a1->f0x30_32;
                    if (v11 < (uint32_t)v10) break;
                    v10 = v12;
                } else {
                    v13 = v10 + 1;
                    v14 = a1->f0x30_32;
                    v15 = (uint32_t)v10 == v14;
                    a1->f0x30_32 = v15 ? v13 : v14;
                    v16 = v15 ? v10 : (uint64_t)v14;
                    if ((uint32_t)v10 == v14) {
                        v7 = (uint32_t)v16 & v9;
                        *(ptr_u *)(a1->f0x40_64 + (v7 << 3)) = a2;
                        v17 = a1->f0x38_64 + (v7 << 2);
                        *(uint32_u *)v17 = v13;
                        v6 = 1;
                        a2->f0x1c6_8 = v6;
                        return v7;
                    }
                    v10 = v16;
                }
            }
            v18 = v12 - a1->f0x2c_32;
            v19 = a1->f0x28_32;
            v8 = v19;
        } while (v18 < v8);
        v6 = 0;
        v7 = v18;
    }
    a2->f0x1c6_8 = v6;
    return v7;
}
